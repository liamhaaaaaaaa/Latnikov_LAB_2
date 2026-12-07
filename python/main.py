import sys
from pathlib import Path

from PyQt5 import uic
from PyQt5.QtWidgets import QApplication, QDialog, QMessageBox

from prime_numbers import get_primes_between


class PrimeDialog(QDialog):
    def __init__(self):
        super().__init__()
        uic.loadUi(str(Path(__file__).with_name("dialog.ui")), self)
        self.pushButton.clicked.connect(self.calculate)

    def calculate(self):
        try:
            first = int(self.lineEditA.text().strip())
            second = int(self.lineEditB.text().strip())
            if first < 1 or second < 1:
                raise ValueError
        except ValueError:
            QMessageBox.warning(
                self, "Ошибка ввода", "Введите два натуральных числа."
            )
            return

        self.listWidget.clear()
        for prime in get_primes_between(first, second):
            self.listWidget.addItem(str(prime))


app = QApplication(sys.argv)
dialog = PrimeDialog()
dialog.show()
sys.exit(app.exec_())