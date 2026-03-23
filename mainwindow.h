#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "lexical.h"
QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE
class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;


private:
    Ui::MainWindow *ui;
    Lexical lexical = Lexical("E:\\Programming Folder\\Qt Designs\\CompilerGUI\\sourceCode.c");
    SymbolTable symTable;
};
#endif // MAINWINDOW_H
