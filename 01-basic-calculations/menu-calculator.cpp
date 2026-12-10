#include<iostream>
using namespace std;
int main(){
	float num1,num2;
	cout<<"enter first number:"<<endl;
    cin>>num1;
    cout<<"enter second number:"<<endl;
    cin>>num2;
    cout<<"please enter :\n + to add two numbers \n - to subtract two numbers \n * to multiply two numbers \n / to divide two numbers"<<endl;
	  	
    char op;
    cin>> op;
    switch(op){
    	case '+':
    		cout<<num1+num2;
    		break;
    	case '-':
		    cout<<num1-num2;	
		    break;
		case '*':
		    cout<<num1*num2;
		    break;
		case '/':
		    if(num2==0){
		        cout<<"Error, cannot be divide "<<endl;
			}else{
			    cout<<num1/num2;
			} 
			break;
		default:
		    cout<<"invalid operator!!"<<endl;	     
	}
}
