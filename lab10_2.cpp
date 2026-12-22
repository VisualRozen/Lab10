#include<iostream>
using namespace std;

//Write the function printO() here
int printO(int row, int cal){
	if(row <=0 || cal <=0){
		cout << "Invalid input";
	}
	for(int i =0 , j =0; i < row; i++){
		for(j=0 ;j< cal; j++){
			cout << "O";
		}
		cout << "\n";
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
