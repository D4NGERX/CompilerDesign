// #include "scanner.h"
// #include "symbol_table.h"
// #include <iostream>
// #include <vector>
#include <direct.h>
#include "mainwindow.h"
#include <QApplication>
using namespace std;

SymbolTable symTable;
int main(int argc, char* argv[]) {
    QApplication a(argc, argv);
    MainWindow w;
    w.show();
    return QCoreApplication::exec();


}