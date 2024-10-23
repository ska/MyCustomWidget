#include "wClickableLabel.h"
#include "ui_wClickableLabel.h"

wClickableLabel::wClickableLabel(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ClickableLabel)
{
    ui->setupUi(this);
    setText("ClickableLabel");
}

wClickableLabel::~wClickableLabel()
{
    delete ui;
}

void wClickableLabel::mousePressEvent(QMouseEvent *event)
{
    Q_UNUSED(event)
    emit clicked();
}

void wClickableLabel::resizeEvent( QResizeEvent *event )
{
    Q_UNUSED(event)
    ui->label->setGeometry(0, 0, this->width(), this->height());
}

Qt::Alignment wClickableLabel::alignment() const
{
    return ui->label->alignment();
}

void wClickableLabel::setAlignment(const Qt::Alignment &newAlignment)
{
    ui->label->setAlignment(newAlignment);
    emit alignmentChanged(newAlignment);
}

QPixmap wClickableLabel::pixmap() const
{
    return _pixmap;
}

void wClickableLabel::setPixmap(const QPixmap &newPixmap)
{
    _pixmap = newPixmap;
    _pixmap = _pixmap.scaled(ui->label->size(),Qt::KeepAspectRatio);
    ui->label->setPixmap(_pixmap);
    emit pixmapChanged();
}

void wClickableLabel::setPixmap(const QString pixmapPath)
{
    QPixmap pm;
    if(pm.load(pixmapPath))
        this->setPixmap(pm);
}

QString wClickableLabel::text() const
{
    return ui->label->text();
}

void wClickableLabel::setText(const QString &newText)
{
    ui->label->setText(newText);
    emit textChanged(newText);
}
