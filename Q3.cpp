#include<iostream>
using namespace std;

class Employee{
	private:
		int id;
		string name;
		double salary;
		double HRA,PF,PT,grossSal,netSal;
		double Medical=1000;
		
	public:
		Employee(){cout<<"Emp de Constr"<<endl;	}
//		Employee(int id, string name,double salary){
//			cout<<"Emp Para constr"<<endl;
//			this->id=id;
//			this->name=name;
//			this->salary=salary;
//		}
		void accept()
		{
			cout<<"give input values";
			cout<<"Enter id";
			cin>>id;
			cout<<"Name";
			cin>>name;
			cout<<"Salary";
			cin>>salary;
			
			
		}
		void display(){
			double HRA,PF,PT,grossSal,netSal;
			double Medical=1000;
			
			HRA= salary * 0.50;
			PF= salary * 0.12;
			PT= 200;
			
			grossSal= salary+ HRA+Medical;
			netSal= grossSal-(PF +PT);
			
			cout<<"ID: "<<id<<endl;
			cout<<"Name: "<<name<<endl;
			cout<<"Salary: "<<salary<<endl;
			cout<<"Gross: "<<grossSal<<endl;
			cout<<"Net: "<<netSal<<endl;
		}
		
};

int main(){
	Employee e1;
	
//	Employee e2(101,"Bob",160000);	
	
	e2.accept();
	e2.display();	
	
	return 0;
		
}