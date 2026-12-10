#include<iostream>
using namespace std;
int main(){
float salary,yearsofservice,bonuspercentage,netbonus;
cout<<"Enter the salary :"<<endl;
cin>>salary;
cout<<"Enter the total years of service"<<endl;
cin>>yearsofservice;
bonuspercentage=5.0;
netbonus=(5.0/100)*salary;
if (yearsofservice>=5){
	cout<<"you have got net bonus of :"<<netbonus<<endl;
}else{
	cout<<"you are not egligible for bonus"<<endl;
}
 return 0;	
}
