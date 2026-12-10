#include<iostream>
using namespace std;
int main(){
int num=5;
int num1;
for(int i=1;i<=num;i++){
cout<<"Enter the number for which you want to print the asteriskes :"<<endl;
cin>>num1;
if(num1>30){
cout<<"Invalid number entered"<<endl;	
}else{

for(int j=1;j<=num1;j++){
cout<<"*";	
}
cout<<endl;	
}
}
}
