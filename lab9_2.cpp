#include<iostream>
using namespace std;

//Write the function printO() here
int printO(int N, int M){
	if ( M > 0 and N > 0){
		for (int i = 1; N >= i; i++ ){
			for (int j = 1; M >= j; j++){
				cout << "O";
			}
			cout << endl;
		}
	}
	else{
		cout << "Invalid input";
	}
	return 0;
}

int main(){
	
	printO(2,2);
	cout << "\n";
	
	printO(3,5);
	cout << "\n";	
	
	printO(5,3);
	cout << "\n";	
	
	printO(0,3);
	cout << "\n";	
	
	printO(7,-1);
	cout << "\n";	
	
	return 0;
}
