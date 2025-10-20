#include<iostream>
using std::string;


class Employee{
	public:
	
	string Name;
	string Company;
	int age;
	
	
	void introduceyourself(){
	 std::cout<<"Name -"<<Name<<std::endl;
	 std::cout<<"Company -"<<Company<<std::endl;
	 std::cout<<"Age -"<<age<<std::endl;
	 
	}
	Employee(string name, string company, int Age){
		Name=name;
		Company=company;
		age=Age;
	}
};


int main(){
	
	Employee employee1=Employee("saldima", "Yt-code ",25);
	employee1.introduceyourself();
}
