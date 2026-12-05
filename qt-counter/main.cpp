#include <QApplication>
#include <QMainWindow>
#include <QPushButton>
#include <QObject>
#include <QLabel>
#include <QString>

void update_counter(QLabel *label, int counter) {
    label->setText(QString::number(counter));
}

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    QMainWindow window;
    window.setWindowTitle("My window");
    window.resize(800, 600);

    int counter{0};
    QPushButton *counter_btn{new QPushButton("Increase", &window)};
    QPushButton *reset_btn{new QPushButton("Reset", &window)};
    counter_btn->move(0, 40);
    reset_btn->move(0, 80);
    QLabel *counter_label{new QLabel(QString::number(counter), &window)};
    QObject::connect(counter_btn, &QPushButton::clicked, &window,
                     [&counter, counter_label]() {
                         ++counter;
                         update_counter(counter_label, counter);
                     });
    QObject::connect(reset_btn, &QPushButton::clicked, &window,
                     [&counter, counter_label] {
                         counter = 0;
                         update_counter(counter_label, counter);
                     });
    window.show();
    return app.exec();
}
