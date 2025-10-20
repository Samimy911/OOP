#include<iostream>
using namespace std;

class Rectangle{
	private:
    double length;
    double width;
    
    public:
    	Rectangle():length(1.0),width(1.0){
    		cout<<"Default constructor called:Rectangle created  with length= "
    		    <<length<<"Width="<<width<<endl;
    }
    		    
    	Rectangle(double l, double w): length(l),width(w){
    		cout<<"Parameterized constructor called:  Rectangle created with length="<<length<<"width="<<width<<endl;
    }
    	~Rectangle(){
    		cout<<"Destructor called:Rectangle with	Length="<<length<<" and width="<<width<<"is being destroyed"<<endl;
    		
		}
    		
    		
		void display(){
			           cout<<"Rectangle dimensions->Length:"<<length<<", Width:"<<width<<endl;
		}
};



int main(){
	Rectangle rect1;
	rect1.display();
	
	Rectangle rect2(4.5,2.3);
	
	rect2.display();
	
	Rectangle rect3(10.0,5.0);
	rect3.display();
	
	
	cout<<"\n===== Creating a Rectangle dynamically===="<<endl;
	Rectangle*rectptr=new Rectangle(7.7,3.3);
	rectptr->display();
	
	cout<<"\n== Deleting dynamic Rectangle===="<<endl;
	
	delete rectptr;
	
	cout<<"\n==== program ending, other destructors will now be called automatically===="<<endl;
	
	return 0;
	
	
	
	
}


