#ifndef CLASSA2_H
#define CLASSA2_H
#include "ClassB.h"
#include <string>

class ClassA2
{
private:
    ClassB &refB;

public:
    ClassA2(ClassB &value);
    std::string getBinfo();
    void setBinfo(std::string value);
};

#endif // CLASSA2_H
