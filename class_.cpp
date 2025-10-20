#include<iostream>

using std::string;
class Employee{
	public:
	
	string Name;
	string Company;
	int age;
	
	
	void introduceyourself(){
		std::cout<<"Name: " << Name<<std::endl;
		std::cout<<"Company: "<< Company <<std::endl;
		std::cout<<"Age- :"<<age<<std::endl;
	}
	
	
};


int main(){
	
	Employee employee1;
	employee1.Name="Samson";
	employee1.Company="Codex";
	employee1.age=15;
	
	employee1.introduceyourself();
	
	Employee employee2;
	employee2.Name="James";
	employee2.Company="Faximist";
	employee2.age=20;
	
	employee2.introduceyourself();
}
