#include "msg.h"

msg::msg(QMessageBox *parent) : QMessageBox(parent) {
    this->showdialog();
}

void msg::showdialog() {
    this->setWindowTitle(QSysInfo::prettyProductName());
    this->setText("Task failed successfully.");
    this->setIcon(QMessageBox::Information);
    this->setFixedWidth(128);

    QDialogButtonBox *buttonBox = this->findChild<QDialogButtonBox *>();
    if (buttonBox) {
        buttonBox->setCenterButtons(true);
    }
}