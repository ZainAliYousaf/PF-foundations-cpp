#include<iostream>
using namespace std;
int main(){
int large;
cout<<"first person enter the no.of units sold :"<<endl;
cin>>large;
int num;
for(int i=1;i<9;i++){
cout<<"Now next person enter the no.of units sold :"<<endl;
cin>>num;
if(num>large){
large=num;	
}	
}
cout<<"The winner of contest is the person who sold "<<large<<" units"<<endl;	
}
