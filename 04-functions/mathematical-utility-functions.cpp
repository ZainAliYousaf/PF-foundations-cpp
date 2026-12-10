#include<iostream>
using namespace std;
void square_root(int x){
	cout<<"Qs.no 5(a)"<<endl;
	cout<<"Enter number to find its square root :"<<endl;
	cin>>x;
	bool found=false;
	for(int i=1;i<=100;i++){
	   if(x==(i*i)){
		cout<<"The square root of the number is :"<<i<<endl;
	    found=true;
	}
}
	if(!found)
	{
		cout<<"There exist no square root of this number "<<endl;
	}
}


double myPower(double a, int b){
	cout<<"Qs.no 5(b)"<<endl;
	cout<<"Enter the base  :";
    cin>>a;
    cout<<"Enter the exponent :";
    cin>>b;
    double result=1.0;
    for(int i=0;i<b;++i){
        result*=a;
    }
    cout<<a<<" raised to the power of "<<b<<" is:"<<result<<endl;
}


void factorialValue(int Num){
	cout<<"Qs.no 5(c)"<<endl;
	cout<<"Enter the number to finds its factorial value :"<<endl;
	cin>>Num;
	long long int value=1;
	if(Num>0){
	   cout<<"The factorial value of "<<Num<<"! is "<<endl;
	   for(long long int i=1;i<=Num;i++){
	   	value*=i;
	   }
	   cout<<value<<endl;
  }else
      {
	    cout<<"Please  enter a positive integer "<<endl;
      }
}


void intToRoman(int originalyear){
	cout<<"Qs.5(d)"<<endl;
	cout << "Enter a year to check its Roman equivalent :"<<endl;
    cin >> originalyear;
    string romanEquivalent;
    int year=originalyear;
    if (year >= 1 && year <= 3999) {
    string result = "";
    int values[13] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    string symbols[13] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

    for (int i = 0; i < 13 ; ++i){
        while(year >= values[i]){
            year -= values[i];
            result += symbols[i];
        }
   }
    romanEquivalent=result;
    cout<<"The roman equivalent of "<<originalyear<<" is "<<romanEquivalent<<endl;   
} else {
        cout << "Please enter a valid year between 1 and 3999." << endl;
       }
}

        

void leapYear(int num){
	cout<<"Qs.no 5(e)"<<endl;
	cout<<"Enter the year to check whether it is a leap year or not :"<<endl;
	cin>>num;
	if(num%4==0){
		cout<<"This is a leap year"<<endl;
	}else
	{
		cout<<"This is not a leap year"<<endl;
	}
}


void factors(int num){
	cout<<"Qs.no 5(f)"<<endl;
	cout<<"Enter the number to find out its prime factors :"<<endl;
	cin>>num;
	int x;
	if(num>0){
		cout<<"The prime factors of "<<num<<" are ";
		for(int i=2;i<=num;i++){
			if(num%i==0){
				cout<<i<<",";
				x=num/i;
				num=x;
				i--;
			}
		}
	}else
	{
		cout<<"please enter a positive integer "<<endl;
	}
}

int main(){
	int a;
	square_root(a);
	cout<<endl;
    double base;
    int exponent;
    myPower(base,exponent);
    cout<<endl;
    int Num;
    factorialValue(Num);
    cout<<endl;
    int year;
    intToRoman(year);
    cout<<endl;
    int Year;
    leapYear(Year);
    cout<<endl;
    int num;
    factors(num);
    cout<<endl;
    

    return 0;
}
