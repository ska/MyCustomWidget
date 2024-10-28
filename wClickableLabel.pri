HEADERS += wClickableLabel.h
SOURCES += wClickableLabel.cpp

QMAKE_POST_LINK += $$quote($(COPY_FILE) $${PWD}/wClickableLabel.h $$DESTDIR ;)
