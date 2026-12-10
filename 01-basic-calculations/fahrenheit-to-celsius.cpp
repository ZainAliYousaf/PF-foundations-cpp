#include<iostream>
using namespace std;
int main(){
float centi,fh;
cout<<"Enter the temperature as Fahrenheit :"<<endl;
cin>>fh;
centi=((fh-32)*5)/9;
cout<<"The temperature is "<<centi<<" celcius"<<endl;
}
