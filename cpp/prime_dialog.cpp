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
    bool firstOk = false;
    bool secondOk = false;

    const long long first =
        ui->lineEditA->text().trimmed().toLongLong(&firstOk);
    const long long second =
        ui->lineEditB->text().trimmed().toLongLong(&secondOk);

    if (!firstOk || !secondOk || first < 1 || second < 1) {
        QMessageBox::warning(
            this, "Ошибка ввода", "Введите два натуральных числа."
            );
        return;
    }

    ui->listWidget->clear();

    const long long lower = qMin(first, second);
    const long long upper = qMax(first, second);
    if (upper - lower <= 1) {
        return;
    }

    for (long long prime : getPrimesBetween(first, second)) {
        ui->listWidget->addItem(QString::number(prime));
    }
}