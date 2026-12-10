#include<iostream>
using namespace std;
int main(){
for(int i=1;i<=5;i=i++){
	
int avg;
cout<<"for student "<<i++<<endl;
cout<<"enter ur marks Average :"<<endl;
cin>>avg;
if (avg>=90){
	cout<<"u have A+ grade :)))"<<endl;
}else if(avg>=80){
	cout<<"u have A grade"<<endl;
}else if(avg>=70){
	cout<<"u have B grade"<<endl;
}else if(avg>=50){
	cout<<"u have C grade"<<endl;
}	else if(avg>=30){
	cout<<"u have D grade"<<endl;
}else{
	cout<<"u are fail :(("<<endl;
	}
}
}
