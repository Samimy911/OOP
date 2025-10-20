#include<iostream>
using std::string;

class AbstractEmployee{
	virtual void AskForPromotion()=0;
	
};

class Employee:AbstractEmployee{
	private:
		string Name;
		string Company;
		int Age;
		
		
		
	public:
		void setname(string name){
			Name=name;
		}
		
		string getname(){
			return Name;
		}
		
		void setcompany(string company){
			Company=company;
			
		}
		
		string getcompany(){
			return Company;
		}
	   
	    void setage(int Age){
	    	      if(age>=18)
	    	         Age=age++;
		}
		int getage(){
			return Age;
		}
	
	    void IntroduceYourself(){
	   	std::cout<<"Name"<<Name<<std::endl;
	   	std::cout<<"Company"<<Company<<std::endl;
	   	std::cout<<"Age"<<Age<<std::endl;
	   	std::cout<<
		   
		}
		
	    Employee(string name,string company,int age){
	    	Name=name;
	    	Company=company;
	    	Age=age;
		}
		
		void AskForpromotion() {
			if(Age>30)
			   std::cout<<Name<<"got promoted"<<std::endl;
			   
			   else
			       std::cout<<Name<<"sorry No promotion for you "<<std::endl;
		}
		
};


int main(){
	
	Employee employee1=Empoyee("sapimi","YT Codebeauty",25);
	Employee employee2=Employee("john","Amazon",35);
	
	employee1.AskForpromotion
	
	
	
	
	
	
	
	
	
	
	
	
}
