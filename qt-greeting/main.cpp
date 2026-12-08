#include <QApplication>
#include "mainwindow.h"

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    GreetingWindow greeting_window;

    greeting_window.show();
    return app.exec();
}
