#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;
#define ll long long
int main(){	
	double q,w,e;
	cout << "Enter initial loan: ";
	cin >> q;
	cout << "Enter interest rate per year (%): ";
	cin >> w;
	cout << "Enter amount you can pay per year: ";
	cin >> e;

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
	//you can change input argument of 'setprecision()' to see the effect
	
	for(int i=1;q>0;i++){
		cout << fixed << setprecision(2);
		cout << setw(13) << left << i; 
		cout << setw(13) << left << q;
		cout << setw(13) << left << q*(w/100);
		q+=q*(w/100);
		cout << setw(13) << left << q;
		if(q-e<0){
			cout << setw(13) << left << q;
			q=0;
			cout << setw(13) << left << q;
		} else {
			cout << setw(13) << left << e;
			q-=e;
			cout << setw(13) << left << q;
		}
		cout << "\n";	
	}
	
	
	return 0;
}
