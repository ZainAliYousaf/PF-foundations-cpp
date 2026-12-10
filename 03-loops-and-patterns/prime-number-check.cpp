#include<iostream>
using namespace std;
int main(){
int num=0;
int count=2;
int divider=0;
cout<<"enter a positive integer :"<<endl;
cin>>num;
while(count<num){

if(num%count==0 ){
 divider++;
}
	count++;
}
if (divider!=0){
	cout<<"not prime number"<<endl;
}else{
	cout<<"prime number"<<endl;
}
}


