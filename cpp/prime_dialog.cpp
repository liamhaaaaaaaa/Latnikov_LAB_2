#include "prime_dialog.h"
#include "ui_prime_dialog.h"
#include "prime_numbers.h"

#include <QMessageBox>

PrimeDialog::PrimeDialog(QWidget *parent)
    : QDialog(parent),
    ui(new Ui::PrimeDialog)
{
    ui->setupUi(this);
    connect(ui->pushButton, &QPushButton::clicked,
            this, &PrimeDialog::calculate);
}

PrimeDialog::~PrimeDialog()
{
    delete ui;
}

void PrimeDialog::calculate()
{
    bool isAOK = false;
    bool isBOK = false;

    const long long a =
        ui->lineEditA->text().trimmed().toLongLong(&isAOK, 10);
    const long long b =
        ui->lineEditB->text().trimmed().toLongLong(&isBOK, 10);

    if (!isAOK) {
        QMessageBox::critical(
            this, "Ошибка", "Параметр A должен быть целым числом."
            );
        return;
    }
    if (!isBOK) {
        QMessageBox::critical(
            this, "Ошибка", "Параметр B должен быть целым числом."
            );
        return;
    }
    if (a < 1) {
        QMessageBox::critical(
            this, "Ошибка", "Параметр A должен быть натуральным числом."
            );
        return;
    }
    if (b < 1) {
        QMessageBox::critical(
            this, "Ошибка", "Параметр B должен быть натуральным числом."
            );
        return;
    }

    ui->listWidget->clear();

    const long long lower = qMin(a, b);
    const long long upper = qMax(a, b);
    if (upper - lower <= 1) {
        return;
    }

    for (long long prime : getPrimesBetween(a, b)) {
        ui->listWidget->addItem(QString::number(prime));
    }
}