#include "persona.cpp"
#include <iostream>
using namespace std;
class cliente : persona {
	//atributos 
	private : string nit;
	
	//constructor
	public :
	cliente (){
	}
	
	cliente(string nom,string ape,string dir,int tel,string fn,string n) : persona (nom, ape, dir,tel,fn){
	nit = n;
	}
	//metodos
	//set (modificar)
	void setnit (string n){nit = n;}
	void setnombres (string nom){nombres = nom;}
	void setapellidos (string ape){apellidos = ape;}
	void setdireccion (string dir){direccion = dir;}
	void settelefono (int tel){tel = telefono;}
	void setfecha_nacimiento (string fn){fecha_nacimiento = fn;}
	//get (mostrar)
	string getnit (){return nit;}
	string getnombres (){return nombres;}
	string getapellidos (){return apellidos;}
	string direcion (){return direccion;}
	int gettelefono (){return telefono;}
	string getfecha_nacimiento (){return fecha_nacimiento;}
	
	void mostrar (){
		cout<<"_______________________________"<<endl;
		cout<<nit<<","<<nombres<<","<<apellidos<<","<<direccion<<","<<telefono<<","<<fecha_nacimiento<<endl;
	}
};
