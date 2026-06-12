// Programa principal
#include <iostream>
#include "MiLibreria.h"

using namespace std;
int main (){
	int nume1,nume2,resultadoS,resultadoM;
	cout<<"Ingrese Numero: ";
	cin>>nume1;
	cout<<"Ingrese otro Numero: ";
	cin>>nume2;	
	
	resultadoS = funcionSumNumeros(nume1,nume2);
	resultadoM = funcionMultiNumeros(nume1,nume2);
	
	cout<<"La suma de los numeros ingresados es:"<<resultadoS<<endl;
	cout<<"La MULTI de los numeros ingresados es:"<<resultadoM;
	return 0;
}
