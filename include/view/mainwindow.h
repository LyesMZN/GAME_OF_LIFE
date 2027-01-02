#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPushButton>
#include <QTimer>

#include "model/grid.h"
#include "model/game.h"
#include "view/discs.h"


QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT
private:
    Ui::MainWindow *ui;
    Game* game;
    Grid* grid;
    Discs* discs;
    QTimer* timer;
    QPushButton* start;
    QPushButton* stop;
    QPushButton* clear;
    QAction* galaxie;
    QAction* canon;
public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void OnStart();
    void OnStop();
    void OnTimer();
    void OnClear();
    void OnGalaxie();
    void OnCanon();
};
#endif // MAINWINDOW_H
