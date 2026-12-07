#include "prime_dialog.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    PrimeDialog dialog;
    dialog.show();
    return app.exec();
}