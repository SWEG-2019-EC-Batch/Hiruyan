#include <iostream>
using namespace std;

int main() {
    int daysWorked[6]={22, 27} ;
    int salaries[6];
    cout <<"Roll no'\t'days worked'\t'salaries"<<endl;
    for (int i =0; i <6; i++){
       salaries[i]= 3000+(500*i);
       
       cout<< i+1<<'\t'<<daysWorked[i]<<'\t'<<salaries[i]<<'\t'<<endl;
    
    }

    return 0;
}