#include<iostream>
#include<string>
using std::string;

class Person{
	
	public:
		string first;
		string last;
		
		
		void printfullname(){
		
			std::cout<< first << "  "<< last <<std::endl;
			
		}
		
		
		
};

int main(){
	
	Person p;
	p.first="caleb";
	p.last="Curry";
	p.printfullname();
	
	Person p2;
	p2.first="James";
	p2.last="Witty";
	p2.printfullname();
	
}
