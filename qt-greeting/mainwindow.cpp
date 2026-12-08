#include "mainwindow.h"
#include <QVBoxLayout>
#include <QPushButton>

GreetingWindow::GreetingWindow(QWidget *parent) : QMainWindow{parent} {
    auto *central_widget = new QWidget(this);
    setCentralWidget(central_widget);

    m_label = new QLabel("", this);
    m_input = new QLineEdit(this);
    auto *submit_btn = new QPushButton("Submit", this);

    auto *layout = new QVBoxLayout(
        central_widget); // use QVBoxLayout because this looks clearer
    layout->addWidget(m_input);
    layout->addWidget(submit_btn);
    layout->addWidget(m_label);

    connect(submit_btn, &QPushButton::clicked, this, [this]() {
        QString text = m_input->text().trimmed();
        if (!text.isEmpty()) {
            m_label->setText(QString("Hello, %1").arg(text));
        } else {
            m_label->setText(
                "Nothing has been entered! Please enter your name.");
        }
    });

    setWindowTitle("Greeting window");
    resize(800, 600);
}
