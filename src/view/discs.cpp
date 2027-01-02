#include "view/discs.h"

#include <QPainter>
#include <QMouseEvent>
#include <QDebug>

Discs::Discs(QWidget *parent): QWidget(parent) {}

void Discs::setoccupiedColor(const QColor &color)
{
    this->occupiedColor = color;
    update();
}

void Discs::setfreeColor(const QColor &color)
{
    this->freeColor = color;
    update();
}

void Discs::setGrid(Grid* grid)
{
    this->grid = grid;
    update();
}
void Discs::paintEvent(QPaintEvent *)
{
    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing);
    painter.setPen(Qt::NoPen);

    int columns = 40;
    int lines = 17;

    double tmp = qMin(double(width())/columns,double(height())/lines);
    double radius = tmp*0.47;

    double dx = (width()-columns*tmp)/2;
    double dy = (height()-lines*tmp)/2;

    for (int l=0; l<lines; ++l) {
        for (int c=0; c<columns; ++c) {
            QPointF center(dx+(c+0.5)*tmp, dy+(l+0.5)*tmp);
            if (this->grid->EstOccupe(l,c)){
                painter.setBrush(this->occupiedColor);
            }else{
                painter.setBrush(this->freeColor);
            }
            painter.drawEllipse(center, radius, radius);
        }
    }
}

void Discs::mousePressEvent(QMouseEvent *event)
{
    int columns = 40;
    int lines = 17;

    double tmp = qMin(double(width())/columns, double(height())/lines);
    double dx = (width()-columns*tmp)/2;
    double dy = (height()-lines*tmp)/2;

    double x = event->pos().x() - dx;
    double y = event->pos().y() - dy;
    if (x < 0 || y < 0) return;

    int c = int(x/tmp);
    int l = int(y/tmp);
    if (c >= columns || l >= lines) return;

    grid->AjouteCellule(l, c);
    update();
}
