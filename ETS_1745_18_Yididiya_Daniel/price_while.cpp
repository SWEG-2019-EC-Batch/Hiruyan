#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int count;
    double price, totalPrice, mean,dev,sum, standardDev;
    totalPrice=0;
    sum=0;
    cout<<"Enter the number of products: ";
    cin>> count;
    int temp=count;
    double inputPrices[4]={3,2,3,1};

    while (count>0){
        cout <<"Enter the prices: ";
        cin>>price;
        
        totalPrice+=price;

       
        for (int i=0; i<temp; i++){

        inputPrices[i]=price;

        }
        count--;
    }

    cout<<"The prices: "<<inputPrices<<endl;

        
    mean=totalPrice/temp;

    double average=mean;
    for (int i=0; i<temp; i++){
        sum += (inputPrices[i]-mean)*(inputPrices[i]-mean) ;
        cout<<"sums: "<<sum<<endl;
    }
    dev= sum/ temp;
    standardDev= sqrt(dev);


   

    





    
    /*do cout <<"enter the price:";
        cin>>price;
        totalPrice+= price;
        count--;
        mean = totalPrice/ temp;
        sum += (price-mean)**2 ;
        dev= sum/ temp;
        standardDev= sqrt(dev);
        
    while  count>0;*/
    
   /*while(count >0){
        cout <<"enter the price:";
        cin>>price;
        //double individualPrice= price;
        totalPrice+= price;
        count--;
        mean = totalPrice/ temp;
        sum += (price-mean)*(price-mean) ;
        dev= sum/ temp;
        standardDev= sqrt(dev);
        
        }
        mean= totalPrice/ temp;
   while(count>0){
       
       sum += (price-mean)*(price-mean) ;
       dev= sum/ temp;
       standardDev= sqrt(dev);
       count--;
   
   }   */
   

        
        cout<<"The standard deviation is: "<<standardDev<<endl;
        cout<<"The total price is: "<<totalPrice<<endl;
        cout<<"The average(mean) is: "<<average<<endl;
        return 0;
}