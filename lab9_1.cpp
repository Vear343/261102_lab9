#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){	
	double loan, per_interest, payment, total, new_balance, prev_balance, interest;
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> per_interest;
	cout << "Enter amount you can pay per year: ";
	cin >> payment;

	int i = 1;
	per_interest = per_interest/100;
	new_balance = loan;
	prev_balance = loan;

	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	//use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
	while ( new_balance > 0){
		interest = prev_balance * per_interest;
		total = prev_balance + interest;

		cout << fixed << setprecision(2); 
		cout << setw(13) << left << i;
		cout << setw(13) << left << prev_balance;
		cout << setw(13) << left << interest;
		cout << setw(13) << left << total;
		
		new_balance = total - payment;
		
		if (new_balance < 0){
			new_balance = 0;
			payment = total;
		}
		
		cout << setw(13) << left << payment;
		cout << setw(13) << left << new_balance;
		cout << "\n";
		
		i++;
		prev_balance = new_balance;
	}
	return 0;
}
