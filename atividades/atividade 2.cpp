#include <iostream>

using namespace std;

int main(){
	double numero;
	
	cout << "\n digite um numero: ";
	cin >> numero;
	
	if(numero > 0){
		cout << "\n O numero é positivo" << endl;
	} else if(numero < 0){
		cout << "\n O numero é negativo" << endl;
	} else{
		cout << "\nO numero é 0" << endl;
	}
		
	return 0;
}
