#include "view/mainwindow.h"
#include "view/discs.h"
#include "ui_mainwindow.h"

#include <QMenuBar>
#include <QMenu>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QFrame>
#include <QPushButton>
#include <QColor>

MainWindow::MainWindow(QWidget *parent): QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    QMenuBar* menuBar = this->menuBar();

    QMenu* configuration = new QMenu("Configuation",menuBar);
    configuration->addAction("Galaxie");
    configuration->addAction("Canon");

    menuBar->addMenu(configuration);

    QWidget* central = new QWidget(this);
    QVBoxLayout* layout = new QVBoxLayout(central);
    this->setCentralWidget(central);

    QFrame* frame1 = new QFrame(central);
    QHBoxLayout* frame1_layout = new QHBoxLayout(frame1);
    Discs* d = new Discs(frame1);
    d->setColor(QColor::fromRgb(192,133,82));
    frame1_layout->addWidget(d);
    frame1_layout->setContentsMargins(20,30,20,30);

    QFrame* frame2 = new QFrame(central);
    QHBoxLayout* frame2_layout = new QHBoxLayout(frame2);
    QPushButton* start = new QPushButton("Start",frame2);
    QPushButton* stop = new QPushButton("Stop",frame2);
    QPushButton* clear = new QPushButton("Clear",frame2);
    frame2_layout->addWidget(start);
    frame2_layout->addWidget(stop);
    frame2_layout->addWidget(clear);

    layout->addWidget(frame1,4);
    layout->addWidget(frame2,1);

}

MainWindow::~MainWindow()
{
    delete ui;
}
