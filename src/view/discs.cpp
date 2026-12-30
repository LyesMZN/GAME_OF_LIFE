#include "view/discs.h"
#include <QPainter>
#include <QDebug>

Discs::Discs(QWidget *parent): QWidget(parent) {}

void Discs::setColor(const QColor &color)
{
    this->color = color;
    update();
}

void Discs::paintEvent(QPaintEvent *)
{
    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing);
    painter.setPen(Qt::NoPen);
    painter.setBrush(this->color);

    int columns = 40;
    int lines = 17;

    double tmp = qMin(double(width())/columns,double(height())/lines);
    double radius = tmp*0.47;

    double dx = (width()-columns*tmp)/2;
    double dy = (height()-lines*tmp)/2;

    for (int l=0; l<lines; ++l) {
        for (int c=0; c<columns; ++c) {
            QPointF center(dx+(c+0.5)*tmp, dy+(l+0.5)*tmp);
            painter.drawEllipse(center, radius, radius);
        }
    }
}
