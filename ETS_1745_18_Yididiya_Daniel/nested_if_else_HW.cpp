#include<iostream>
using namespace std;

int main()
{
    float baseFare, ratePerKg, weight;
    const short int MAX_WEIGHT=20;
    short int age;
    char isStud;
    float discount;
    
    cout<<"Enter the base fare(ETB): ";
    cin>>baseFare;
    cout<<"Enter the weight(Kg): ";
    cin>>weight;
    cout<<"Enter the rate per Kg: ";
    cin>>ratePerKg;
    cout<<"Enter age: ";
    cin>>age;
    cout<<"Are you a student(enter Y/N): ";
    cin>>isStud;
    
    float extra_charge=0;
    if (weight>MAX_WEIGHT){
       extra_charge= ratePerKg*(weight-MAX_WEIGHT);
    }
    float total_fare= extra_charge+ baseFare;
    if (age<=0){
          cout<<"Invalid age";
          return 0;
    }
    if (isStud=='Y'){
       if(age<=12){
          discount=0.65;
       }
       else if(age>=60){
          discount=0.40;
       }
       else discount=0.15;
    }
    else{
       if(age<=12){
          discount=0.50;
       }
       else if (age>=60){
          discount=0.25;
       }
       else discount=0;
    
    }
    
    float discounted_fare= discount*baseFare;
    cout << "Discounted fare: "<<discounted_fare<<endl;
    cout<<"Your trip information:"<<endl;
    cout<<"Base fare : "<<baseFare<<endl;
    cout<<"Extra charge : "<<extra_charge<<endl;
    cout<<"Total fare: "<<total_fare<<endl;
  
    
    return 0;
}