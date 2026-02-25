#include <iostream>

using namespace std;

int main(){
	int dia;
	
	cout << "\n digite o numero do dia da semana (1 a 7): ";
	cin >> dia;
	
	if(dia >= 1 && dia <=7 ){
		if (dia == 1){
		cout << "Domingo" << endl;
	} else if(dia == 2) {
		cout << "Segunda-Feira" << endl;
	} else if(dia == 3){
		cout << "Terça-Feira" << endl;
	} else if(dia == 4){
		cout << "Quarta-Feira" << endl;
	} else if(dia == 5){
		cout << "Quinta-Feira" << endl;
	} else if(dia == 6){
		cout << "Sexta-Feira" << endl;
	} else if(dia == 7){
		cout << "Sábado" << endl;
	}
		
	return 0;
}
