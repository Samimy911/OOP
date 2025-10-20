#include <iostream>
using namespace std;

class Add{
	public:
	int x,y;
	string first;
	string last;
	string fullname;
	
	
	int summation(int a, int b){
		return a+b;
		
		
	}
    
    string summation(string first, string last){
    	
    	return first+" "+last;
	}
	
	
	
	
	
};

int main(){
	
	 int x,y;
	 cout<<"Enter the number to sum up";
	 cin>>x>>y;
	 cin.ignore();
	 Add ad;
	 ad.summation(x,y);
	 cout<<"The summation of the two numbers are:"<<ad.summation(x,y)<<endl;
	 
	 string first, last;
	 cout<<"Enter the first_name:";
	 getline(cin,first);
	 cout<<"Enter the last_name:";
	 getline(cin, last);
	 
	 
	 ad.summation(first, last);
	 cout<<"The full_name is:"<<ad.summation(first, last)<<endl;
	 
	 
}
	 
	 
	 
	 
	 
	 
	 
	
	
	

