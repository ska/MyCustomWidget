HEADERS += wClickableLCDNumber.h
SOURCES += wClickableLCDNumber.cpp


QMAKE_POST_LINK += $$quote($(COPY_FILE) $${PWD}/wClickableLCDNumber.h $$DESTDIR ;)
