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

bool Date::IsLeapYear(int year)
{
	return !(year % 4) && year % 100 || !(year % 400);
}

int Date::Day() const { return day; }
int Date::Month() const { return month; }
int Date::Year() const { return year; }

int Date::operator[](std::string key) const
{
	if (key == "day")
		return day;
	else if (key == "month")
		return month;
	else if (key == "year")
		return year;
	else
		throw std::invalid_argument("invalid key argument");
}

int Date::CompareTo(const Date& other)
{
	if (this->year - other.year)
		return this->year - other.year;
	if (this->month - other.month)
		return this->month - other.month;
	return this->day - other.day;
}

int Date::Compare(Date& left, Date& right)
{
	return left.CompareTo(right);
}

int Date::TotalDays()
{
	int days{};
	for (int y{}; y < this->year; y++)
		days += totalDays + IsLeapYear(y);
	days += YearDays();

	return days;
}

int Date::YearDays()
{
	int days{};
	for (int m{ 1 }; m < this->month; m++)
	{
		days += monthDays[m];
		if (m == 2)
			days += IsLeapYear(this->year);
	}
	day += this->day;

	return days;
}

Date Date::AddMonth(int month)
{
	
}

Date Date::AddYear(int year)
{
	this->year += year;
	return *this;
}



bool operator<(const Date& left, const Date& right)
{
	if (left.year != right.year)
		return left.year < right.year;

	if (left.month != right.month)
		return left.year < right.year;

	return left.day < right.day;
}

bool operator>=(const Date& left, const Date& right)
{
	return !(left < right);
}

bool operator>(const Date& left, const Date& right)
{
	if (left.year != right.year)
		return left.year > right.year;

	if (left.month != right.month)
		return left.year > right.year;

	return left.day > right.day;
}

bool operator<=(const Date& left, const Date& right)
{
	return !(left > right);
}

bool operator==(const Date& left, const Date& right)
{
	return left.year == right.year
		&& left.month == right.month
		&& left.day == right.day;
}

bool operator!=(const Date& left, const Date& right)
{
	return !(left == right);
}

std::ostream& operator<<(std::ostream& out, const Date& date)
{
	out << date.day << "." << date.month << "." << date.year;
	return out;
}
