#include <iostream>
using namespace std;

void Recorrido(string arreglo[5],int tamano){ 
cout << "Listado de provincias:\n";
	for(int i=0;i<tamano;i++){
		cout<<arreglo[i]<<" ";
	}
	cout<<endl;
}

void Agregarprovincia(string arreglo[5],int tamano){
	cout << "\nNueva Provincia:\n";
	
    for(int i=0;i<tamano;i++){
	    if(arreglo[i]==""){
		    arreglo[i]="Azuay";
		    break;
	    }	
    }
    for(int i=0;i<tamano;i++){
	    cout<<arreglo[i]<<" ";
    }
    cout<<endl;
}
void Cambiarnombre(string arreglo[5],int tamano){
	cout <<"\nArreglo sin modificar\n";
	for(int i=0;i<tamano;i++){
		cout<<arreglo[i]<<" ";
	}
	cout<<endl;
	
	cout <<"\nArreglo modificado\n";
	
	arreglo[0]="Loja";

	for(int i=0;i<tamano;i++){
		cout<<arreglo[i]<<" ";
	}
	cout << endl;
}
void Eliminarelemento(string arreglo[5],int tamano){
	cout <<"\nElemento eliminado del arreglo\n";
	arreglo[1]="";
	for(int i=0;i<tamano;i++){
		cout<<arreglo[i]<<" ";
	}
	cout << endl;
}

int main() {
	string provincias[5]={"Pichincha"};
	Recorrido(provincias,5);
	Agregarprovincia(provincias,5);
	Cambiarnombre(provincias,5);
	Eliminarelemento(provincias,5);
	return 0;
}
