/*
Jasmine Beale
3/10/26
Chapter 3 Workbench-Question 2
*/

#include <iostream>

using namespace std;
int main()
{
	double sale_Amount, tax_Rate, sales_Tax, total_Sale;
	cout << "Please enter the amount of the sale: $";
	cin >> sale_Amount;
	cout << "Please enter the sales tax rate (ex. 0.06 for 6%):";
	cin >> tax_Rate;
	sales_Tax = sale_Amount * tax_Rate;
	total_Sale = sale_Amount + sales_Tax;
	cout << "The sales tax amount is: $" << sales_Tax << endl;
	cout << "The total sale amount is: $" << total_Sale << endl;
	return 0;

}