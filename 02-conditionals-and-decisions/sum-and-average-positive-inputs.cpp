#include<iostream>
using namespace std;
int main(){
float sum=0;
int num;
for(int i=0;i<10;i++){
cout<<"Enter the integer :"<<endl;
cin>>num;
if(num>0){
sum+=num;	
}	
}
cout<<"The sum of integers is :"<<sum<<endl;
float avg;
avg=sum/10;
cout<<"The average is :"<<avg<<endl;	
}
