#pragma once
#include <QMainWindow>
#include <QLabel>
#include <QLineEdit>
#include <QString>

class TextLabel : public QMainWindow {
    Q_OBJECT
public:
    explicit TextLabel(QWidget *parent = nullptr);

private slots:
    void on_change_label(const QString &user_input);

private:
    QLabel *m_label{nullptr};
    QLineEdit *m_input{nullptr};
};
