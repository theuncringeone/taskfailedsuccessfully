#include <QApplication>
#include "msg.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    msg *taskfailedSuccessfully = new msg(NULL);

    taskfailedSuccessfully->show();

    return app.exec();
}
