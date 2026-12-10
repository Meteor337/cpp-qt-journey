#include <QApplication>
#include "mainwindow.h"

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    CalculatorWindow calc_window;

    calc_window.show();
    return app.exec();
}
