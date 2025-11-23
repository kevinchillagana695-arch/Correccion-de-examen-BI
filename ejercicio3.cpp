#include <iostream>
using namespace std;

int Funcionbasica(int numero ){
	int contador=0;
	for(int i=1;i<=numero;i++){
		contador+=i;
		cout<<contador<<" ";
	}
	return contador;
	
}

int main() {
	int numero;
	cout<<"Ingrese un numero:";
	cin>>numero;
	
    Funcionbasica(numero);
	return 0;
}
