#include<iostream>
using namespace std;
void menu(){
cout<<"press 1 for addition "<<endl;
cout<<"press 2 for subtraction "<<endl;
cout<<"press 3 for multiplication "<<endl;
cout<<"press 4 for division "<<endl;
}
int main(){
	start :
int choice;
menu();
cin>>choice;
switch(choice){
case 1:{
	int num,num2;
	cout<<"Enter numbers :"<<endl;
	cin>>num>>num2;
	cout<<num+num2;
	system("pause");
	system("cls");
	goto start;
	break;
}	
}	
}


