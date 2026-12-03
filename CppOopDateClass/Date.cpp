#include "Date.h"

Date::Date(int day, int month, int year)
{
	if (year < 0 || year > 9999)
		throw std::invalid_argument("invalid year argument");
	if(month < 0 || month > 12)
		throw std::invalid_argument("invalid month argument");
	if(day < 0)
		throw std::invalid_argument("invalid day argument");
	if(month != 2 && day > monthDays[month])
		throw std::invalid_argument("invalid day argument");
	if(month == 2 && day > (monthDays[month] + IsLeapYear(year)))
		throw std::invalid_argument("invalid day argument");

	this->day = day;
	this->month = month;
	this->year = year;
}

Date::Date() : Date(1, 1, 0){}
