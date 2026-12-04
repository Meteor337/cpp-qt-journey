#include <QApplication>
#include <QMainWindow>
#include <QPushButton>
#include <QMessageBox>
#include <QObject>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    QMainWindow window;
    window.setWindowTitle("My window");
    window.resize(800, 600);

    QPushButton *button_information = new QPushButton("Information", &window);
    QPushButton *button_warning = new QPushButton("Warning", &window);
    button_warning->move(0, 40);
    QPushButton *button_question = new QPushButton("Question", &window);
    button_question->move(0, 80);
    // add the button_information on window
    QObject::connect(
        button_information, &QPushButton::clicked, &window, [&window]() {
            QMessageBox::information(&window, "Information",
                                     "This is an inforamtion button");
        });
    // add the button_warning on window
    QObject::connect(button_warning, &QPushButton::clicked, &window,
                     [&window]() {
                         QMessageBox::warning(&window, "Warning",
                                              "This is a warning button");
                     });
    // add the button_question on window
    QObject::connect(button_question, &QPushButton::clicked, &window,
                     [&window]() {
                         QMessageBox::question(&window, "Question",
                                               "This is a question button");
                     });

    window.show();
    return app.exec();
}
