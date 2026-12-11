// CppOopDateClass.cpp 

#include <iostream>
#include "Date.h"

int main()
{
    try
    {
        Date dateOne(11, 1, 2000);
        std::cout << dateOne.AddDays(-145) << "\n";
    }
    catch (std::exception ex)
    {
        std::cout << ex.what() << "\n";
    }
    
}
