#ifndef DISCS_H
#define DISCS_H

#include <QWidget>
#include <QColor>

#include "model/grid.h"

class Discs : public QWidget
{
    Q_OBJECT
private:
    QColor occupiedColor;
    QColor freeColor;
    Grid* grid;

public:
    Discs(QWidget *parent = nullptr);
    void setoccupiedColor(const QColor &color);
    void setfreeColor(const QColor &color);
    void setGrid(Grid* grid);
protected:
    void paintEvent(QPaintEvent *event) override;
    void mousePressEvent(QMouseEvent *event) override;
};

#endif
