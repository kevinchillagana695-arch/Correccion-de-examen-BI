#include <iostream>
using namespace std;

void Datos(string nombres[],string cargos[],int ids[],double sueldosBase[]){
	cout<<"===Datos personales==="<<endl;
	for(int i=0;i<4;i++){
		cout<<"Nombre:"<<nombres[i]<<" su cargo es "<<cargos[i]<<" su ids es "<<ids[i]<<" su sueldo es "<<sueldosBase[i]<<endl;
	}
	cout<<endl;	
}

double PromedioSalarial(double sueldosBase[]){
	double suma=0;
	for(int i=0;i<4;i++){
		suma+=sueldosBase[i];
	}
	return suma/4;
}

double Sueldomayor(double sueldosBase[]){
	double mayor=sueldosBase[0];
	for(int i=1;i<4;i++){
		if(sueldosBase[i]>mayor){
			mayor=sueldosBase[i];
		}	
	}
	return mayor;
}
//d
void calcularSalarioNeto(double sueldosBase[],double salarioNeto[]){
	double Seguridadsocial=9.45;
	double Impuestos=7.65;
	double segsocial=Seguridadsocial/100;
	double imp =Impuestos/100;
	
	for(int i=0;i<4;i++){
		double descuento=sueldosBase[i]*(segsocial+imp);
		salarioNeto[i]=sueldosBase[i]-descuento;
	}	
}

int main() {
	string nombres[]={"Juan Garcia","Luis Coba","Ana Solis","Andy Salas"};
	string cargos[]={"director","subdirector","analista","analista"};
	int ids[]={104,103,102,101};
	double sueldosBase[]={2400,1560,1250,1250};
	double salarioNeto[4];
	Datos(nombres,cargos,ids,sueldosBase);
	
	double promedio=PromedioSalarial(sueldosBase);
	cout<<"El promedio es:"<<promedio<<endl;
	
	cout<<"El sueldo mas alto es:"<<Sueldomayor(sueldosBase)<<endl<<"\n";
	
	
	calcularSalarioNeto(sueldosBase,salarioNeto);
	cout<<"===Datos personales==="<<endl;
	for(int i=0;i<4;i++){
		cout<<"Nombre:"<<nombres[i]<<" su cargo es "<<cargos[i]<<" su ids es "<<ids[i]<<" su salario neto es "<<salarioNeto[i]<<endl;
	}
	cout<<endl;	
	return 0;
}
