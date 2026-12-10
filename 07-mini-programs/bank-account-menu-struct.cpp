#include<iostream>
using namespace std;
#include<string>

struct Account{
	int accountNo;
	string accountTitle;
	float balance;
};

int totalbalance=0;

void deposit(Account person){
	int Accountno;
	int amount;
	totalbalance+=person.balance;
	cout<<" First Enter your account number for confirmaton :"<<endl;
	cin>>Accountno;
	if(Accountno==person.accountNo){
		cout<<"Enter the amount you want to deposit :"<<endl;
		cin>>amount;
		totalbalance+=amount;
		cout<<"Your current balance is now Rs :"<<totalbalance<<endl;;
	}
	else
	{
		cout<<"Wrong account number entered!!"<<endl;
	}
	system("pause");
	system("CLS");
}
	

void withdraw(Account person){
	int pin;
	int amount;
	int current=0;
	cout<<" First Enter your account number for confirmaton :"<<endl;
	cin>>pin;
	if(pin==person.accountNo)
	{
		cout<<"Enter the amount you want to withdraw :"<<endl;
		cin>>amount;
		if(amount<totalbalance)
		{
			current=totalbalance-amount;
			cout<<"Your have withdraw amount successfully and your current balance now is :"<<current<<endl;
		}else
		{
			cout<<"You don't have enough balance!"<<endl;
		}
	}else
	{
		cout<<"Wrong account number entered!!"<<endl;
	}
	system("pause");
	system("CLS");
}	
	

int main(){
	Account person;
		cout<<"Enter your account no :"<<endl;
		cin>>person.accountNo;
		cout<<"Enter your account Title :"<<endl;
		cin.ignore();
		getline(cin,person.accountTitle);
		
		cout<<"Enter your balance :"<<endl;
		cin>>person.balance;
		system("pause");
		system("Cls");
		int choice;
		do{
		cout<<"Press 1 for deposit amount "<<endl;
		cout<<"Press 2 for Withdraw amount "<<endl;
		cin>>choice;
		system("Cls");
		switch(choice){
			case 1:
				deposit(person);
				break;
				
			case 2:
				withdraw(person);
				break;
			default:
			    cout<<"invalid choice entered!!"<<endl;	
		}
}while(choice!=3);
}
	
	
	

