/*
Jasmine Beale
3/10/26
Chapter 3 Workbench
*/

#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double max_credit, used_credit, avaiable_credit;
    cout << "Please enter your maximum credit - ";
    cin >> max_credit;
    cout << "Please enter your amount of credit used - ";
    cin >> used_credit;
    avaiable_credit = max_credit - used_credit;
    cout << fixed << setprecision(2);
    cout << "Your avaiable credit is " << avaiable_credit << endl;
    return 0;

}