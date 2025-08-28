#include<iostream>
using namespace std;
class Date{

    protected:
        int day, month, year;
    public: 
        Date(){
            day=0;
            month=0;
            year=0;
            cout<<" Parent Default constructor has called\n";
         }
         Date(int day, int month, int year){
            this->day=day;
             this->month=month;
             this->year=year;
            cout<<"Parent Paramiterised constructor has called\n";

         }
        void Display(){
            cout<<"Day is: "<<day<<"\nMonth is: "<<month<<"\nYear is: "<<year;
        }
};


class Employee:public Date{

	private: int id;
	         string name;
//	         double date;
	         public:
	         	Employee(){
	         		id=0;
	         		name = "Atul";
//	         		date = 15.062002;
	         		cout<<"Default"<<endl;
	         }
	         Employee(int day, int month, int year, int id ,string name):Date(day,month,year){
	         	this->id=id;
	         	this->name=name;
//	         	this->day=day;
//	         	this->month=month;
//	         	this->year=year;
	         	
	        	cout<<"Parameterized"<<endl;
	    }
	        
	        void AcceptInfo(){
	        	cout<<"------Enter Details------"<<endl;
	        	cout<<"Enter id"<<endl;
	        	cin>>id;
	        	cout<<"Enter name"<<endl;
	        	cin>>name;
//	        	cout<<"Enter date"<<endl;
//	        	cin>>date;
	       	
			}
			
			void Display(){
				cout<<"id "<<id<<endl;
				cout<<"name is "<<name<<endl;
				cout<<"date is "<<"Day: "<<day<<"month: "<<month<<"year: "<<year<<endl;
			}
	        
	         	
			 
				 
};

int main(){
	Employee e;
	Employee e2(12,05,2034,27,"hardy");
	
//	e.AcceptInfo();
	e.Display();
//	e2.AcceptInfo();
	e2.Display();
}