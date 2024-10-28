HEADERS += wClockWidget.h
SOURCES += wClockWidget.cpp

FORMS += \
   $$PWD/wClickableLabel.ui


QMAKE_POST_LINK += $$quote($(COPY_FILE) $${PWD}/wClockWidget.h $$DESTDIR ;)
