#include<iostream>
using namespace std;
int main(){
int num=1;	
int number;
	
cout<<"enter the number between 0 and 35"<<endl;
cin>>number;
if(number>0 && number<=9){
cout<<number<<endl;	
}else if(number>=10 && number<=35){
cout<<static_cast<char>('A'+(number-10))<<endl;	
}else{
cout<<"invalid number"<<endl;	
}
}


