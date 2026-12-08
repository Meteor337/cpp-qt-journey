#pragma once
#include <QMainWindow>
#include <QLabel>
#include <QLineEdit>

class GreetingWindow : public QMainWindow {
public:
    explicit GreetingWindow(QWidget *parent = nullptr);

private:
    QLabel *m_label{nullptr};
    QLineEdit *m_input{nullptr};
};
