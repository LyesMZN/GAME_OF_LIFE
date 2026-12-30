#ifndef DISCS_H
#define DISCS_H

#include <QWidget>
#include <QColor>

class Discs : public QWidget
{
    Q_OBJECT
private:
    QColor color;
public:
    Discs(QWidget *parent = nullptr);
    void setColor(const QColor &color);
protected:
    void paintEvent(QPaintEvent *event) override;
};

#endif
