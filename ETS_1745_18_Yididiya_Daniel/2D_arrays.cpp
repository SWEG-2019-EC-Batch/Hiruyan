#include <iostream>
using namespace std;

int main() {
    int buildings[3][2] = {2,4,6,8 ,10,12};
    cout<<"2D Array size: "<<sizeof(buildings)<<endl;
    cout<<"Row size: "<< sizeof(buildings[0])<<endl;
    for(int i=0; i<3; i++){
       cout<<"Row"<<i+1<<"elements: ";
       for (int j=0 ; j<2; j++){
          cout<<buildings[i][j]<<" ,";
       }
       cout<<endl;
    }
    cout<<"Building array: ";
    for (int i=0; i<3; i++){
        for (int j=0; j<2; j++){
             cout<<buildings[i][j]<<" ,";

        }
       
    }
    cout<<endl;
    
    int a[2][3] = {{2,4,6},{6,8,10}};
    for(int i=0; i<2; i++){
       cout<<"Row"<<i+1<<"elements: ";
       for (int j=0 ; j<3; j++){
          cout<<a[i][j]<<" ,";
       }
       cout<<endl;
    }
    
    int a1[2][3] = {2,4,6,6,8,10};
    for(int i=0; i<2; i++){
       cout<<"Row"<<i+1<<"elements: ";
       for (int j=0 ; j<3; j++){
          cout<<a1[i][j]<<" ,";
       }
       cout<<endl;
    }
    
    //int shelves[3][5]= {1,3,5,7,9,8,6};
    int shelves1[3][5]= {{1,3},{5,7,9},{5}};
    for(int i=0; i<3; i++){
       cout<<"Row"<<i+1<<"elements: ";
       for (int j=0 ; j<5; j++){
          cout<<shelves1[i][j]<<" ,";
       }
       cout<<endl;
    }
    int rooms[][5] = {6,7,8,1,2,5,9,3,4};
    for(int i=0; i<2; i++){
       cout<<"Row"<<i+1<<"elements: ";
       for (int j=0 ; j<5; j++){
          cout<<rooms[i][j]<<" ,";
       }
       cout<<endl;
    }
    int rooms1[][5] = {{6,7},{8,1,2},{5,9,3,4}};
    for(int i=0; i<4; i++){
       cout<<"Row"<<i+1<<"elements: ";
       for (int j=0 ; j<5; j++){
          cout<<rooms1[i][j]<<" ,";
       }
       cout<<endl;
    }
    
    return 0;
}