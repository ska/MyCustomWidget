#include "wcollection.h"
#include "wClockWidgetPlugin.h"
#include "wClickableLabelPlugin.h"

wCollection::wCollection(QObject *parent)
    : QObject(parent)
{
    m_widgets.append(new wClickableLabelPlugin(this));
    m_widgets.append(new wClockWidgetPlugin(this));
}

QList<QDesignerCustomWidgetInterface *> wCollection::customWidgets() const
{
    return m_widgets;
}
