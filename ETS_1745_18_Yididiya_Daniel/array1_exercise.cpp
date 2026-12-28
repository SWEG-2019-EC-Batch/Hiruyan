#include <iostream>
using namespace std;
#define SIZE1 5
#define SIZE2 10
#define SIZE3 6
#define SIZE4 6
#define SIZE5 9

float rain[23];

int main(){
float mark[SIZE1]= {51, 6,23,78,9};
float grade[SIZE2]= {3.5, 4.5,5.6,78.1,5.76};

cout<<"Elements of 2nd Array"<<endl;
grade[SIZE2]*=1.5;
for(int i=0; i<SIZE2; i++){
cout<< grade[i]<<", ";
}
cout <<endl;


float classes[]={5,4,3,2};
cout<<"Array size 3: "<< sizeof(classes)<<endl;

cout<<"Elements of 3rd Array"<<endl;
//classes[]*=1.5;
for(int i=0;i<7; i++){
cout<< classes[i]<<", ";
}
cout <<endl;

float section[SIZE4];

cout<<"Elements of 4th Array"<<endl; 
/*- Local uninitialized arrays: indeterminate values.
- Global uninitialized arrays: automatically initialized to zero.
- Static uninitialized arrays: automatically initialized to zero.
- Explicitly initialized arrays: contain the values you assign.*/
section[SIZE4]*=1.5;
for(int i=0; i<SIZE4; i++){
cout<< section[i]<<", ";
}
cout <<endl;

cout<<"Elements of rain Array"<<endl;
rain[23]*=1.5;
for(int i=0; i<23; i++){
cout<< rain[i]<<", ";
}
cout <<endl;

float department[SIZE5];

cout<<"Array size: "<<sizeof(mark)<<endl;
cout<<"Array size: "<<sizeof(grade)<<endl;
cout<<"Array size: "<<sizeof(classes)<<endl;
cout<<"Array size: "<<sizeof(section)<<endl;
cout<<"Array size: "<<sizeof(department)<<endl;

cout<<"Elements of 1st Array"<<endl;
mark[SIZE1]*=1.5;
for(int i=0; i<SIZE1; i++){
cout<< mark[i]<<",";
}
cout <<endl;
return 0;
}