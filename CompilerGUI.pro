QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    lexical.cpp \
    main.cpp \
    mainwindow.cpp \
    scanner.cpp \
    sourceCode.c \
    symbol_table.cpp \
    token.cpp

HEADERS += \
    lexical.h \
    mainwindow.h \
    scanner.h \
    symbol_table.h \
    token.h

FORMS += \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
