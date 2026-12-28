#include<iostream>
#include <string>
using namespace std;

int main()
{
    char product[20];
    cout <<sizeof(product)<<endl;
    
    
    char studName[10][30];
    cout <<sizeof(studName)<<endl;
    
    //string cityName;
    //cout<<sizeof(cityName)<<endl;
    
    string cityName;
    cout<<size(cityName)<<endl;
    
    
    char name[50]="Addis Ababa Science and Technology University";
    cout<<sizeof(name)<<endl;
    
    //string names="AASTU";
    //cout<<sizeof(names)<<endl;
    
    string names="AASTU";
    cout<<size(names)<<endl;
    
    char animal[20]="Lion";
    cout<<size(animal)<<endl ;

    char item[6];
    strcpy(item, "Sugar");
    cout<<"Item contains: "<<item<<endl;  // No loop is needed to display item
    
    
    char products[50];
    cout<<"Enter product name: ";
    cin>>products;
    cout <<"Your product is "<<products<<endl; // cin only accepts one word
    
    cin.ignore();
    
    cout<<"Enter second product name: ";
    cin.get(products, 35);
    cout <<"Your product is "<<products<<endl;
    
    cin.ignore();
    
    cout<<"Enter third product name: ";
    cin.getline(products, 25,  '\b');
    cout <<"Your product is "<<products<<endl;
    
    /*char names2[arrayLength];
    
    cout<<"Enter name: ";
    cin >> names2;
    cin.getline(names2, arrayLength);
    cout<<"your name: "<<names2<<endl;
    //cin.get(name, arrayLength);
    //cin.get(ch);*/
    
    return 0;
}