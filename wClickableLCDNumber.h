#ifndef WCLICKABLELCDNUMBER_H
#define WCLICKABLELCDNUMBER_H

#include <QWidget>
#include <QLCDNumber>

class wClickableLCDNumber : public QLCDNumber
{
    Q_OBJECT

public:
    wClickableLCDNumber(QWidget *parent = nullptr);
    ~wClickableLCDNumber();

signals:
    void clicked();

protected:
    void mousePressEvent(QMouseEvent* event);

private:
};

#endif // WCLICKABLELCDNUMBER_H
