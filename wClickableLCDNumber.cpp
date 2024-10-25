#include "wClickableLCDNumber.h"

wClickableLCDNumber::wClickableLCDNumber(QWidget *parent)
    : QLCDNumber(parent)
{
}

wClickableLCDNumber::~wClickableLCDNumber()
{
}


void wClickableLCDNumber::mousePressEvent(QMouseEvent *event)
{
    Q_UNUSED(event)
    emit clicked();
}

