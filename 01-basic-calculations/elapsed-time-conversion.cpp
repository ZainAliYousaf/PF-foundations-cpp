#include<iostream>
using namespace std;
int main(){
int seconds,minutes,hours;
cout<<"enter elapsed time in seconds"<<endl;
cin>>seconds;
hours=seconds/3600;
minutes=(seconds%3600)/60;
int Seconds;
Seconds=seconds%60;
cout<<"Elapsed time in HOURS,MINUTES and SECONDS IS\n "<<hours<<":"<<minutes<<":"<<Seconds<<endl;	
}
