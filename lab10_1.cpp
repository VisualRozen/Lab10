#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){		double initialLoan, interestRate, annualPayment;
	cout << "Enter initial loan: ";
		cin >> initialLoan;
	cout << "Enter interest rate per year (%): ";
	cin >> interestRate;
	cout << "Enter amount you can pay per year: ";
	cin >> annualPayment;

	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	int year;
	year = 1;
	while(initialLoan > 0){

		if(initialLoan * interestRate / 100 + initialLoan - annualPayment < 0){
			annualPayment = initialLoan * interestRate / 100 + initialLoan;
		}else{	cout << fixed << setprecision(2); 
	cout << setw(13) << left << year; 
	cout << setw(13) << left << initialLoan;
	cout << setw(13) << left << (initialLoan * interestRate / 100);
	cout << setw(13) << left << (initialLoan * interestRate / 100 + initialLoan);
	cout << setw(13) << left << annualPayment;
	cout << setw(13) << left << (initialLoan * interestRate / 100 + initialLoan - annualPayment);
	cout << "\n";	
		year++;
		initialLoan = initialLoan * interestRate / 100 + initialLoan - annualPayment;
	}
}
	return 0;
}
