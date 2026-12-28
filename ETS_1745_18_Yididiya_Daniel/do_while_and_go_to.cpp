#include<iostream>
using namespace std;
int main(){
int num, sum=0, rev=0, rest, temp;
cout<<"Enter a number";
cin>>num;
temp=num;

if(num==0){
cout<<"You Entered the wrong number"<<endl;
return 0;
}

/*while(num!=0){
rest=num%10;
num=num/10;
sum+=rest;
rev=(rev*10)+rest;
}*/

/*for( ; num!=0; num=num/10){
rest=num%10;
sum+=rest;
rev=(rev*10)+rest;
}*/

/*do{
rest=num%10;
num=num/10;
sum+=rest;
rev=(rev*10)+rest;
}
while(num!=0);*/


ln1: 
rest=num%10;
num=num/10;
sum+=rest;
rev=(rev*10)+rest;

if(num!=0){
goto ln1;
}


cout<<"sum"<<sum<<endl;
cout<<"rev"<<rev<<endl;

if(temp==rev && temp>10){
cout<<"Your number is pallindrome";
}
else cout<<"Your number is not pallindrome ";

return 0;

}