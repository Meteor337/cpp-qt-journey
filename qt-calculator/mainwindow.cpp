#include "mainwindow.h"
#include <QGridLayout>
#include <QVBoxLayout>
#include <QPushButton>
#include <QString>
#include <QFont>

CalculatorWindow::CalculatorWindow(QWidget *parent) : QMainWindow{parent} {
    auto *central_widget = new QWidget(this);
    setCentralWidget(central_widget);

    auto *vlayout = new QVBoxLayout(central_widget);
    auto *buttons_grid = new QGridLayout;

    m_display = new QLineEdit("0");
    m_display->setReadOnly(true);
    m_display->setAlignment(Qt::AlignRight);
    QFont display_font = m_display->font();
    display_font.setPointSize(24);
    display_font.setBold(true);
    m_display->setFont(display_font);

    for (int i = 1; i <= 9; ++i) {
        QPushButton *btn = new QPushButton(QString::number(i));
        int row = (i - 1) / 3 + 1;
        int col = (i - 1) % 3;
        btn->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        btn->setFont(display_font);
        buttons_grid->addWidget(btn, row, col);
    }

    auto *btn_reset = new QPushButton("C");
    auto *btn_zero = new QPushButton("0");
    auto *btn_plus = new QPushButton("+");
    auto *btn_minus = new QPushButton("-");
    auto *btn_multiply = new QPushButton("*");
    auto *btn_divide = new QPushButton("/");
    auto *btn_equal = new QPushButton("=");

    btn_reset->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    btn_zero->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    btn_plus->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    btn_minus->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    btn_multiply->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    btn_divide->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    btn_equal->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);

    btn_reset->setFont(display_font);
    btn_zero->setFont(display_font);
    btn_plus->setFont(display_font);
    btn_minus->setFont(display_font);
    btn_multiply->setFont(display_font);
    btn_divide->setFont(display_font);
    btn_equal->setFont(display_font);

    buttons_grid->addWidget(btn_reset, 0, 0, 1, 3);
    buttons_grid->addWidget(btn_divide, 0, 3, 1, 1);
    buttons_grid->addWidget(btn_multiply, 1, 3, 1, 1);
    buttons_grid->addWidget(btn_minus, 2, 3, 1, 1);
    buttons_grid->addWidget(btn_plus, 3, 3, 1, 1);
    buttons_grid->addWidget(btn_zero, 4, 0, 1, 2);
    buttons_grid->addWidget(btn_equal, 4, 2, 1, 2);
    vlayout->addWidget(m_display, 0);
    vlayout->addLayout(buttons_grid, 1);

    setWindowTitle("Calculator");
    resize(800, 600);
}
