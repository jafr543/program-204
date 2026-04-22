#include <iostream>
#include <string>

using namespace std;

short EnterNumber(string massage)
{
short Number;
cout << massage;
cin >> Number;
return Number;
}

bool IsLeapyear(short Year)
{
    return(Year%400==0) || (Year%4==0 && Year%100!=0);
}

short daysinMonth(short month,short year)
{
    if(month<1 || month>12)
    return 0;

    short arr31[12]={31,28,31,30,31,30,31,31,30,31,30,31};

    return (month==2)? (IsLeapyear(year)? 29 : 28) : (month=arr31[month-1]);

}

short dayorderinweek(short Day,short Month,short Year)
{
    short a,y,m;
    a = (14-Month/12);
    y = Year-a;
    m = Month+12*a-2;


  return (Day+y+(y/4)-(y/100)+(y/400)+((31*m)/12))%7;
}

string MonthShortName(short MonthNumber)
{
string Months[12] = { "Jan", "Feb", "Mar",
"Apr", "May", "Jun",
"Jul", "Aug", "Sep",
"Oct", "Nov", "Dec"
};
return Months[MonthNumber-1];
}

void PrintMonthCalendar(short Month, short Year)
{
int NumberOfDays;

// Index of the day from 0 to 6
int current = dayorderinweek(1, Month, Year);
NumberOfDays = daysinMonth(Month, Year);

// Print the current month name
printf("\n _______________%s_______________\n\n",
MonthShortName(Month).c_str());

// Print the columns
printf(" Sun Mon Tue Wed Thu Fri Sat\n");

// Print appropriate spaces
int i;
for (i = 0; i < current; i++)
printf(" ");

for (int j = 1; j <= NumberOfDays; j++)
{
printf("%5d", j);
if (++i == 7)
{
i = 0;
printf("\n");
}
}
printf("\n _________________________________\n");
}

void PrintyearCalendar(short Month,short Year)
{
    cout << "\n ______________________________\n\n\tCalendar-" << Year << "\n ______________________________\n";


    for(short i=1;i<=12;i++)
        PrintMonthCalendar(i,Year);
}

int main()
{
short Year=EnterNumber("Enter Number of Year to check: ");





PrintyearCalendar(12,Year);
}
