HEADERS += wTimePicker.h
SOURCES += wTimePicker.cpp

FORMS += \
    $$PWD/wTimePicker.ui

QMAKE_POST_LINK += $$quote($(COPY_FILE) $${PWD}/wTimePicker.h $$DESTDIR ;)
