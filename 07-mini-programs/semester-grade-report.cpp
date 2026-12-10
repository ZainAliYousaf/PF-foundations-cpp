
#include<iostream>
using namespace std;
int main()
{
	
	int ict=0,pf=0,calculus=0,electronics=0,english=0;
    cout<<"Enter ICT number :"<<endl;
    cin>>ict;
	cout<<"Enter PF number :"<<endl;
	cin>>pf;
	cout<<"Enter Calculus number :"<<endl;
	cin>>calculus;
	cout<<"Enter Basic Electronics number :"<<endl;
	cin>>electronics;
	cout<<"Enter English number :"<<endl;
	cin>>english;
	int totalPf,totalIct,totalCal,totalElectronics,totalEng;
	totalPf=100;float gradePf,gradeIct,gradeCal,gradeElectronics,gradeEng;
	totalIct=100;
	totalCal=100;
	totalElectronics=100;
	totalEng=100;
	int Pfpercentage,Ictpercentage,Calpercentage,Electronicspercentage,Englishpercentage;
	Pfpercentage=pf;
	Ictpercentage=ict;
	Calpercentage=calculus;
	Electronicspercentage=electronics;
	Englishpercentage=english;
	cout << "Sr.No" << " | " << "Subjects\t" << " | " << "Obtaind marks" << " | "<< "Total marks" << " | " << "Percentage" << " | " << "Grade" << " | " << "Grade point" << " | " << "Credit hours" << " | "<< endl;
	cout << "__________________________________________________________________________________________________________" << endl;
    cout<< " 01" << "   | " << "\tICT" << " \t | " <<  ict << "\t\t | " << totalIct << "\t       |" << Ictpercentage<<"%"<< "\t    |";
		if (Ictpercentage>=85)
	{
		cout<<"   A";
	}
	else if(Ictpercentage>=80)
	{
		cout<<"  A+";
	}
	else if (Ictpercentage>=75)
	{
		cout<<"   B";
	}
	else if(Ictpercentage>=70)
	{
		cout<<"  B+";
	}
	else if(Ictpercentage>=65)
	{
		cout<<"  B-";
	}else if(Ictpercentage>=60)
	{
		cout<<"  C+";
	}else if(Ictpercentage>=55)
	{
		cout<<"   C";
	}else if(Ictpercentage>=50)
	{
		cout<<"   D";
	}else if(Ictpercentage<50)
	{
		cout<<"   F";
	};cout<<"   |";
		if (Ictpercentage>=85)
	{
		cout<<"   4.00";
    gradeIct=4.00;
	}
	else if(Ictpercentage>=80)
	{
		cout<<"   3.70";
	gradeIct=3.70;
	}
	else if (Ictpercentage>=75)
	{
		cout<<"   3.40";
		gradeIct=3.40;
	}
	else if(Ictpercentage>=70)
	{
		cout<<"   3.00";
		gradeIct=3.00;
	}
	else if(Ictpercentage>=65)
	{
		cout<<"   2.50";
		gradeIct=2.50;
	}else if(Ictpercentage>=60)
	{
		cout<<"   2.00";
		gradeIct=2.00;
	}else if(Ictpercentage>=55)
	{
		cout<<"   1.50";
		gradeIct=1.50;
	}else if(Ictpercentage>=50)
	{
		cout<<"   1.00";
		gradeIct=1.00;
	}else if(Ictpercentage<50)
	{
		cout<<"   0.0";
		gradeIct=0.0;
	};cout<<"\t  |"<<" \t3"<<"\t |"<<endl;
	cout << "__________________________________________________________________________________________________________" << endl;
    cout<< " 02" << "   | " << "\tPF" << " \t | " << pf << "\t\t | " << totalPf << "\t       |" << Pfpercentage <<"%"<< "\t    |";	
	if (Pfpercentage>=85)
	{
		cout<<"   A";
	}
	else if(Pfpercentage>=80)
	{
		cout<<"  A+";
	}
	else if (Pfpercentage>=75)
	{
		cout<<"   B";
	}
	else if(Pfpercentage>=70)
	{
		cout<<"  B+";
	}
	else if(Pfpercentage>=65)
	{
		cout<<"   B-";
	}else if(Pfpercentage>=60)
	{
		cout<<"  C+";
	}else if(Pfpercentage>=55)
	{
		cout<<"   C";
	}else if(Pfpercentage>=50)
	{
		cout<<"   D";
	}else if(Pfpercentage<50)
	{
		cout<<"   F";
	};cout<<"   |";
		if (Pfpercentage>=85)
	{
		cout<<"   4.00";
		gradePf=4.00;
	}
	else if(Pfpercentage>=80)
	{
		cout<<"   3.70";
		gradePf=3.70;
	}
	else if (Pfpercentage>=75)
	{
		cout<<"   3.40";
		gradePf=3.40;
	}
	else if(Pfpercentage>=70)
	{
		cout<<"   3.00";
		gradePf=3.00;
	}
	else if(Pfpercentage>=65)
	{
		cout<<"   2.50";
		gradePf=2.50;
	}else if(Pfpercentage>=60)
	{
		cout<<"   2.00";
		gradePf=2.00;
	}else if(Pfpercentage>=55)
	{
		cout<<"   1.50";
		gradePf=1.50;
	}else if(Pfpercentage>=50)
	{
		cout<<"   1.00";
		gradePf=1.00;
	}else if(Pfpercentage<50)
	{
		cout<<"   0.0";
		gradePf=0.0;
	};
	
	cout<<"\t  |"<<"\t4"<<"\t |"<<endl;
	cout << "__________________________________________________________________________________________________________" << endl;
    cout<< " 03" << "   | " << "    Calculus" << " \t | " << calculus << "\t\t | " << totalCal << "\t       |" << Calpercentage <<"%"<< "\t    |";
    	if (Calpercentage>=85)
	{
		cout<<"   A";
	}
	else if(Calpercentage>=80)
	{
		cout<<"  A+";
	}
	else if (Calpercentage>=75)
	{
		cout<<"   B";
	}
	else if(Calpercentage>=70)
	{
		cout<<"  B+";
	}
	else if(Calpercentage>=65)
	{
		cout<<"  B-";
	}else if(Calpercentage>=60)
	{
		cout<<"  C+";
	}else if(Calpercentage>=55)
	{
		cout<<"   C";
	}else if(Calpercentage>=50)
	{
		cout<<"   D";
	}else if(Calpercentage<50)
	{
		cout<<"   F";
	};
	cout<<"   |";
		if (Calpercentage>=85)
	{
		cout<<"   4.00";
		gradeCal=4.00;
	}
	else if(Calpercentage>=80)
	{
		cout<<"   3.70";
		gradeCal=3.70;
	}
	else if (Calpercentage>=75)
	{
		cout<<"   3.40";
		gradeCal=3.40;
	}
	else if(Calpercentage>=70)
	{
		cout<<"   3.00";
		gradeCal=3.00;
	}
	else if(Calpercentage>=65)
	{
		cout<<"   2.50";
		gradeCal=2.50;
	}else if(Calpercentage>=60)
	{
		cout<<"   2.00";
		gradeCal=2.00;
	}else if(Calpercentage>=55)
	{
		cout<<"   1.50";
		gradeCal=1.50;
	}else if(Calpercentage>=50)
	{
		cout<<"   1.00";
		gradeCal=1.00;
	}else if(Calpercentage<50)
	{
		cout<<"   0.0";
		gradeCal=0.0;
	};
	cout<<"\t  |"<<" \t3"<<"\t |"<<endl;
	cout << "__________________________________________________________________________________________________________" << endl;
    cout<< " 04" << "   | " << "Basic Electronics" << "| " << electronics << "\t\t | " << totalElectronics << "\t       |" << Electronicspercentage <<"%"<< "\t    |";
    	if (Electronicspercentage>=85)
	{
		cout<<"   A";
	}
	else if(Electronicspercentage>=80)
	{
		cout<<"  A+";
	}
	else if (Electronicspercentage>=75)
	{
		cout<<"   B";
	}
	else if(Electronicspercentage>=70)
	{
		cout<<"  B+";
	}
	else if(Electronicspercentage>=65)
	{
		cout<<"  B-";
	}else if(Electronicspercentage>=60)
	{
		cout<<"  C+";
	}else if(Electronicspercentage>=55)
	{
		cout<<"   C";
	}else if(Electronicspercentage>=50)
	{
		cout<<"   D";
	}else if(Electronicspercentage<50)
	{
		cout<<"   F";
	};
	cout<<"   |";
		if (Electronicspercentage>=85)
	{
		cout<<"   4.00";
		gradeElectronics=4.00;
	}
	else if(Electronicspercentage>=80)
	{
		cout<<"   3.70";
		gradeElectronics=3.70;
	}
	else if (Electronicspercentage>=75)
	{
		cout<<"   3.40";
		gradeElectronics=3.40;
	}
	else if(Electronicspercentage>=70)
	{
		cout<<"   3.00";
		gradeElectronics=3.00;
	}
	else if(Electronicspercentage>=65)
	{
		cout<<"   2.50";
		gradeElectronics=2.50;
	}else if(Electronicspercentage>=60)
	{
		cout<<"   2.00";
		gradeElectronics=2.00;
	}else if(Electronicspercentage>=55)
	{
		cout<<"   1.50";
		gradeElectronics=1.50;
	}else if(Electronicspercentage>=50)
	{
		cout<<"   1.00";
		gradeElectronics=1.00;
	}else if(Electronicspercentage<50)
	{
		cout<<"   0.0";
		gradeElectronics=0.0;
	};
	cout<<"\t  |"<<" \t3"<<"\t |"<<endl;
	cout << "__________________________________________________________________________________________________________" << endl;
    cout<< " 05" << "   | " << "    English" << " \t | " << english << " \t\t | " << totalEng << "\t       |" << Englishpercentage << "%"<< "\t    |";
    		if (Englishpercentage>=85)
	{
		cout<<"   A";
	}
	else if(Englishpercentage>=80)
	{
		cout<<"  A+";
	}
	else if (Englishpercentage>=75)
	{
		cout<<"   B";
	}
	else if(Englishpercentage>=70)
	{
		cout<<"  B+";
	}
	else if(Englishpercentage>=65)
	{
		cout<<"   B-";
	}else if(Englishpercentage>=60)
	{
		cout<<"  C+";
	}else if(Englishpercentage>=55)
	{
		cout<<"   C";
	}else if(Englishpercentage>=50)
	{
		cout<<"   D";
	}else if(Englishpercentage<50)
	{
		cout<<"   F";
	};
	cout<<"   |";
		if (Englishpercentage>=85)
	{
		cout<<"   4.00";
		gradeEng=4.00;
	}
	else if(Englishpercentage>=80)
	{
		cout<<"   3.70";
		gradeEng=3.70;
	}
	else if (Englishpercentage>=75)
	{
		cout<<"   3.40";
		gradeEng=3.40;
	}
	else if(Englishpercentage>=70)
	{
		cout<<"   3.00";
		gradeEng=3.00;
	}
	else if(Englishpercentage>=65)
	{
		cout<<"   2.50";
		gradeEng=2.50;
	}else if(Englishpercentage>=60)
	{
		cout<<"   2.00";
		gradeEng=2.00;
	}else if(Englishpercentage>=55)
	{
		cout<<"   1.50";
		gradeEng=1.50;
	}else if(Englishpercentage>=50)
	{
		cout<<"   1.00";
		gradeEng=1.00;
	}else if(Englishpercentage<50)
	{
		cout<<"   0.0";
		gradeEng=0.0;
	};
	cout<<"\t  |"<<" \t3"<<"\t |"<<endl;
	cout << "__________________________________________________________________________________________" << endl;
    
	
	float netPf=0,netIct=0,netCal=0,netElectronics=0,netEng=0,sumNet=0,SGPA=0;
netIct=gradeIct*3;netPf=gradePf*4;netCal=gradeCal*3;netElectronics=gradeElectronics*3;netEng=gradeEng*3;
sumNet=netPf+netIct+netCal+netElectronics+netEng;
SGPA=sumNet/16;
	
	cout<< "\t\t\t\tSemester Grade Point Average(SGPA)"<<"\t\t\t  |  "<<SGPA<<"\t |"<<endl;
    cout << "__________________________________________________________________________________________________________" << endl;



}	

