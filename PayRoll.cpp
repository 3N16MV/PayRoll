/* ---------------------------------------------------------------------------
** Author: Alexis Lariviere
** Class: CSC 242
** Assignment: Assignment 4
** File: PayRoll.cpp
** Description: This program calculates the total pay for an employee based on hours worked, hourly rate, includes a 10% tax deduction, and calculates net pay.
** Date: 08/09/2026
** -------------------------------------------------------------------------*/

#include <iostream>

#include <iomanip>

using namespace std;

int main()

{

    // Declare variables for hours worked and hourly rate
    double hoursWorked;

    double hourlyRate;

    const double REGULAR_HOURS = 40.0;

    const double OVERTIME_RATE = 1.5;

    cout << "Enter hours worked: ";

    cin >> hoursWorked;

    cout << "Enter hourly rate: ";

    cin >> hourlyRate;

    double totalPay;

    if (hoursWorked > REGULAR_HOURS)

    {

        double regularPay = REGULAR_HOURS * hourlyRate;

        double overtimeHours = hoursWorked - REGULAR_HOURS;

        double overtimePay = overtimeHours * hourlyRate * OVERTIME_RATE;

        totalPay = regularPay + overtimePay;

    }

    else

    {

        totalPay = hoursWorked * hourlyRate;

    }

    cout << fixed << setprecision(2);

    cout << "Total pay: $" << totalPay << endl;

    //Deduct 10% for taxes

    double taxes = totalPay * 0.10;

    double netPay = totalPay - taxes;

    cout << "Taxes: $" << taxes << endl;

    cout << "Net pay: $" << netPay << endl;

    return 0;

}