// CppOopDateClass.cpp 

#include <iostream>
#include "Date.h"

int main()
{
    try
    {
        Date dateOne(11, 1, 2000);
        Date dateTwo(29, 1, 2001);
        
        std::cout << Date::Compare(dateOne, dateTwo) << "\n";
    }
    catch (std::exception ex)
    {
        std::cout << ex.what() << "\n";
    }
    
}
