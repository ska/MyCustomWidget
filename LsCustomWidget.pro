CONFIG      += plugin debug_and_release
TARGET      = $$qtLibraryTarget(wcollectionplugin)
TEMPLATE    = lib

HEADERS     =   wClickableLabelPlugin.h \
                wClockWidgetPlugin.h \
                wTimePickerPlugin.h \
                wClickableLCDNumberPlugin.h \
                wcollection.h

SOURCES     =   wClickableLabelPlugin.cpp \
                wClockWidgetPlugin.cpp \
                wTimePickerPlugin.cpp \
                wClickableLCDNumberPlugin.cpp \
                wcollection.cpp

RESOURCES   = icons.qrc
LIBS        += -L. 

QT += designer

#DESTDIR += lib_$$QT_ARCH
DESTDIR += lib

target.path = $$[QT_INSTALL_PLUGINS]/designer
INSTALLS    += target

include(wClickableLabel.pri)
include(wClockWidget.pri)
include(wTimePicker.pri)
include(wClickableLCDNumber.pri)
