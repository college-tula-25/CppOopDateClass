#pragma once
#include <iostream>
#include <stdexcept>

template <typename T>
class IComparable
{
public:
	virtual int Compare(const T& other) = 0;
};

class Date : public IComparable<Date>
{
	int day;
	int month;
	int year;

	const int monthDays[13]{ 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	const int totalDays{ 365 };

public:
	Date(int day, int month, int year);
	Date();

	Date operator=(const Date& other);
	Date operator=(Date&& other);

	bool IsLeapYear(int year) const;

	int Day() const;
	int Month() const;
	int Year() const;

	int operator[](std::string key);

	friend bool operator<(const Date& left, const Date& right);
	friend bool operator>=(const Date& left, const Date& right);
	friend bool operator>(const Date& left, const Date& right);
	friend bool operator<=(const Date& left, const Date& right);
	friend bool operator==(const Date& left, const Date& right);
	friend bool operator!=(const Date& left, const Date& right);

	int Compare(const Date& other) override;
	
	Date AddDays(int days);
	Date AddMonth(int month);
	Date AddYear(int year);

	friend Date operator+(const Date& date, int days);

	int DateSpan(const Date& other);

	static Date Now();

	friend std::ostream& operator<<(std::ostream& out, const Date& date);
};

