#include<iostream>
using namespace std;
int main(){
int salary;
int totalsalary=0;
int b=1;
for(int i=1;i<=8;i++){	
cout<<b++<<"  Person enter the salary :"<<endl;
cin>>salary;	
totalsalary+=salary;
}
float avg;
avg=totalsalary/8;
cout<<"The average salary of the employees is : "<<avg<<endl;	
}
