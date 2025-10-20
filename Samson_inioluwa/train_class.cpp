#include<iostream>
 //#include <string> // Include string header for std::string
 #include <limits>
 using namespace std;
 class train{
 public:
 int Train_Number;
 string Train_Name;
 string Source;
 string Destination;
 string Journey_Date;
 int Capacity;
 /*train(int t_number, string t_name,string source,string
destination,string j_date, int capacity){
 Train_Number=t_number;
 Train_Name= t_name;
 Source=source;
 Destination=destination;
 Journey_Date=j_date;
 Capacity=capacity;
 }
 */
 train(){
 }
 void input_data(){
 cout<<"Enter train number ";
 cin>>Train_Number;
 cin.ignore(numeric_limits<streamsize>::max(), '\n');
 cout<<"Enter Train_name";
 getline(cin,Train_Name);
 cout<<"Enter the source";
 getline(cin,Source);
 cout<<"Enter the Destination ";
 getline(cin,Destination);
 cout<<"Enter the journey Date";
 getline(cin,Journey_Date);
 cout<<"Enter the capacity ";
 cin>>Capacity;
 }
 void display(){
 cout<<"The train number is "<<Train_Number<<endl;
 cout<<"Enter the train name"<<Train_Name<<endl;
 cout<<"The source is:"<<Source<<endl;
 cout<<"The Destination is :"<<Destination<<endl;
 cout<<"The journey date is :"<<Journey_Date<<endl;
 cout<<"The capacit is:"<<Capacity<<endl;

 }
 };
 int main(){
 train Train1;//=train(input_data);
 Train1.input_data();
 Train1.display();
}
