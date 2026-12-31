#include<iostream>
using namespace std;

int main()
{
    float baseFare, ratePerKg, weight;
    const short int MAX_WEIGHT=20;
    
    
    cout<<"Enter the base fare(ETB): ";
    cin>>baseFare;
    cout<<"Enter the weight(Kg): ";
    cin>>weight;
    cout<<"Enter the rate per Kg: ";
    cin>>ratePerKg;
    
    float extra_charge=0;
    if (weight>MAX_WEIGHT){
       extra_charge= ratePerKg*(weight-MAX_WEIGHT);
    }
    float total_fare= extra_charge+ baseFare;
    
    cout<<"Your trip information:"<<endl;
    cout<<"Base fare : "<<baseFare<<endl;
    cout<<"Extra charge : "<<extra_charge<<endl;
    cout<<"Total fare: "<<total_fare<<endl;
  
    
    return 0;
}