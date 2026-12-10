#include<iostream>
using namespace std;
int main(){
int num;
int sumodd=0;
int b=1;
for(int i=1;i<=10;i++){
cout<<"Enter the "<<b++<<" number :"<<endl;
cin>>num;
if(num%2!=0){
sumodd+=num;	
}
}	
cout<<"The sum of odd numbers is  :"<<sumodd;	
}
