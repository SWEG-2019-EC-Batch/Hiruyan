#include<iostream>
using namespace std;
int main(){
int num, sum=0, rev=0, rest, temp;
cout<<"Enter a number";
cin>>num;
temp=num;

while(num!=0){
rest=num%10;
num=num/10;
sum+=rest;
rev=(rev*10)+rest;
}

cout<<"sum"<<sum<<endl;
cout<<"rev"<<rev<<endl;

if(temp==rev){
cout<<"Your number is pallindrome";
}
else cout<<"Your number is not pallindrome ";

return 0;

}