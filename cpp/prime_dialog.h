#ifndef PRIME_DIALOG_H
#define PRIME_DIALOG_H

#include <QDialog>

namespace Ui {
class PrimeDialog;
}

class PrimeDialog : public QDialog
{
    Q_OBJECT

public:
    explicit PrimeDialog(QWidget *parent = nullptr);
    ~PrimeDialog();

private slots:
    void calculate();

private:
    Ui::PrimeDialog *ui;
};

#endif