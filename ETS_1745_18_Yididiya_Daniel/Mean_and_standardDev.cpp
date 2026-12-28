#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int count;
    double values, mean, sumOfSquares,standardDev;
    float prices[100];
    cout<<"Enter the number of prices: ";
    cin>>count;
    int total=0;
    for (int i=0; i<count; i++){
        cout<<"Enter the prices: ";
        cin>>values;
        prices[i]=values;
        total+=values;

    }
    mean= (double)total/count;
    sumOfSquares=0;
    for (int i=0; i<count; i++){
        sumOfSquares+= pow(prices[i]-mean,2);
    }
    standardDev=sqrt(sumOfSquares/count);

    cout<<"Total Prices: "<<total<<endl;
    cout<<"Standard deviation is: "<<standardDev<<endl;
return 0;
}