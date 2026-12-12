#include "myclass.h"

MyClass::MyClass(QObject *parent) : QObject(parent) {
    // vanha syntaksi:
    // connect(this, SIGNAL(mySignal()), this, SLOT(mySlot()));
    // uusi tyyppiturvallinen syntaksi:
    connect(this, &MyClass::mySignal, this, &MyClass::mySlot);
}

void MyClass::raiseMySignal()
{
    emit mySignal();
}

void MyClass::mySlot()
{
    qDebug() << "mySlot:ia kutsuttiin";
}