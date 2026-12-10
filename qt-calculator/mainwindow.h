#pragma once
#include <QMainWindow>
#include <QLineEdit>

class CalculatorWindow : public QMainWindow {
public:
    explicit CalculatorWindow(QWidget *parent = nullptr);

private:
    QLineEdit *m_display{nullptr};
};
