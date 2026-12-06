#include "mainwindow.hpp"

TextLabel::TextLabel(QWidget *parent) : QMainWindow{parent} {
    m_label = new QLabel("", this);
    m_label->move(0, 40); // temporarily, then layouts
    m_input = new QLineEdit(this);

    connect(m_input, &QLineEdit::textChanged, this,
            &TextLabel::on_change_label);
    setWindowTitle("My window");
    resize(800, 600);
}

void TextLabel::on_change_label(const QString &user_input) {
    m_label->setText(user_input);
}
