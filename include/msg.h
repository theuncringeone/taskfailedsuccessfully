#ifndef MSG_H
#define MSG_H

#include <QMessageBox>
#include <QSysInfo>

class msg: public QMessageBox {
    Q_OBJECT

    public:
        explicit msg(QMessageBox *parent);

        void showdialog();
};

#endif