#include<iostream>
using namespace std;


class Date{

    private:
        int day, month, year;
    public: 
        Date(){
            day=0;
            month=0;
            year=0;
            cout<<"Default constructor has called\n";
         }
         Date(int day, int month, int year){
            this->day=day;
             this->month=month;
             this->year=year;
            cout<<"Paramiterised constructor has called\n";

         }
        void Display(){
            cout<<"Day is: "<<day<<"\nMonth is: "<<month<<"\nYear is: "<<year;
        }
};


int main()
{
    Date D1;
    D1.Display();
    
    Date D2(8,9,3020);
    D2.Display();
    
    return 0;
}