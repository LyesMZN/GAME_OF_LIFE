#include "view/mainwindow.h"
#include "view/discs.h"
#include "model/grid.h"
#include "ui_mainwindow.h"

#include <QObject>
#include <QMenuBar>
#include <QMenu>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QFrame>
#include <QPushButton>
#include <QColor>
#include <QAction>

MainWindow::MainWindow(QWidget *parent): QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    grid = new Grid(17,40);
    game = new Game(grid);
    timer = new QTimer(this);

    QMenuBar* menuBar = this->menuBar();

    QMenu* configuration = new QMenu("Configuation",menuBar);
    galaxie = new QAction("Galaxie");
    canon = new QAction("Canon");
    configuration->addAction(galaxie);
    configuration->addAction(canon);

    menuBar->addMenu(configuration);

    QWidget* central = new QWidget(this);
    QVBoxLayout* layout = new QVBoxLayout(central);
    setCentralWidget(central);

    QFrame* frame1 = new QFrame(central);
    QHBoxLayout* frame1_layout = new QHBoxLayout(frame1);
    discs = new Discs(frame1);
    discs->setfreeColor(QColor("#DDAEAD"));
    discs->setoccupiedColor(QColor("#713B4B"));
    discs->setGrid(this->grid);
    frame1_layout->addWidget(discs);
    frame1_layout->setContentsMargins(20,30,20,30);

    QFrame* frame2 = new QFrame(central);
    QHBoxLayout* frame2_layout = new QHBoxLayout(frame2);
    start = new QPushButton("Start",frame2);
    stop = new QPushButton("Stop",frame2);
    clear = new QPushButton("Clear",frame2);
    start->setStyleSheet("background-color: #713B4B; color: #F7EEE5;");
    stop->setStyleSheet("background-color: #713B4B; color: #F7EEE5;");
    clear->setStyleSheet("background-color: #713B4B; color: #F7EEE5;");


    frame2_layout->addWidget(start);
    frame2_layout->addWidget(stop);
    frame2_layout->addWidget(clear);

    layout->addWidget(frame1,4);
    layout->addWidget(frame2,1);

    connect(start,&QPushButton::clicked,this,&MainWindow::OnStart);
    connect(stop,&QPushButton::clicked,this,&MainWindow::OnStop);
    connect(clear,&QPushButton::clicked,this,&MainWindow::OnClear);
    connect(galaxie,&QAction::triggered,this,&MainWindow::OnGalaxie);
    connect(canon,&QAction::triggered,this,&MainWindow::OnCanon);
    connect(timer, &QTimer::timeout, this, &MainWindow::OnTimer);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::OnStart(){
    timer->start(500);
}

void MainWindow::OnStop(){
    timer->stop();
}

void MainWindow::OnTimer(){
    game->Avance();
    discs->update();
}

void MainWindow::OnClear(){
    int m = grid->getm();
    int n = grid->getn();
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            if (grid->EstOccupe(i, j)){
                grid->SupprimeCellule(i, j);
            }
        }
    }
    discs->update();
}

void MainWindow::OnGalaxie(){
    if (grid->getm() < 12 || grid->getn() < 12){
        return;
    }
    OnClear();
    for (int i = 3; i <= 8; i++) {
        grid->AjouteCellule(i, 3);
        grid->AjouteCellule(i, 4);
    }
    for (int j = 6; j <= 11; j++) {
        grid->AjouteCellule(3, j);
        grid->AjouteCellule(4, j);
    }
    for (int i = 6; i <= 11; i++) {
        grid->AjouteCellule(i, 10);
        grid->AjouteCellule(i, 11);
    }
    for (int j = 3; j <= 8; j++) {
        grid->AjouteCellule(10, j);
        grid->AjouteCellule(11, j);
    }
    discs->update();
}

void MainWindow::OnCanon(){
    if (grid->getm() < 10 || grid->getn() < 37){
        return;
    }
    OnClear();
    grid->AjouteCellule(5, 1);
    grid->AjouteCellule(5, 2);
    grid->AjouteCellule(6, 1);
    grid->AjouteCellule(6, 2);

    grid->AjouteCellule(5, 11);
    grid->AjouteCellule(6, 11);
    grid->AjouteCellule(7, 11);
    grid->AjouteCellule(4, 12);
    grid->AjouteCellule(8, 12);
    grid->AjouteCellule(3, 13);
    grid->AjouteCellule(9, 13);
    grid->AjouteCellule(3, 14);
    grid->AjouteCellule(9, 14);
    grid->AjouteCellule(6, 15);
    grid->AjouteCellule(4, 16);
    grid->AjouteCellule(8, 16);
    grid->AjouteCellule(5, 17);
    grid->AjouteCellule(6, 17);
    grid->AjouteCellule(7, 17);
    grid->AjouteCellule(6, 18);

    grid->AjouteCellule(3, 21);
    grid->AjouteCellule(4, 21);
    grid->AjouteCellule(5, 21);
    grid->AjouteCellule(3, 22);
    grid->AjouteCellule(4, 22);
    grid->AjouteCellule(5, 22);
    grid->AjouteCellule(2, 23);
    grid->AjouteCellule(6, 23);

    grid->AjouteCellule(1, 25);
    grid->AjouteCellule(2, 25);
    grid->AjouteCellule(6, 25);
    grid->AjouteCellule(7, 25);

    grid->AjouteCellule(3, 35);
    grid->AjouteCellule(4, 35);
    grid->AjouteCellule(3, 36);
    grid->AjouteCellule(4, 36);
    discs->update();
}
