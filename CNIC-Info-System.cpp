 #include <iostream>
 using namespace std;
 int main()
 {
 	long long CNIC=0;
 	string name=" ";
 	cout<<"Enter Name of Student: "<<endl;
 	cin>>name;
 	cout<<"Enter 13 digit ID of Student: "<<endl;
 	cin>>CNIC;
 	int pro=0;
 	int div=0;
 	int dis=0;
 	int teh=0;
 	int unc=0;
 	int gender=0;
 	long long family=0;
 	
 	gender=CNIC%10;
	if (gender%2==1)
		{ cout<<"Gender of "<<name<<" is "<<"Male"<<endl; }
	else if (gender%2==0)
		{ cout<<"Gender of "<<name<<" is "<<"Female"<<endl; }
		
	family=(CNIC/10)%10000000;
	cout<<"Family tree of "<<name<<" is "<<family<<endl;
	
	pro=CNIC/1000000000000;
	div=(CNIC/100000000000)%10;
	dis=(CNIC/10000000000)%10;
	teh=(CNIC/1000000000)%10;
	unc=(CNIC/100000000)%10;
 	
 		switch(pro)
 		{
 			case 1:
 				cout<<"Province of "<<name<<" is: "<<"Punjab"<<endl;
 				switch(div)
 				{
 					case 1:
 						cout<<"Division of "<<name<<" is: "<<"Lahore"<<endl;	
 					break;
 					case 2:
 						cout<<"Division of "<<name<<" is: "<<"Faisalabad"<<endl;
 					break;
 					case 3:
 						cout<<"Division of "<<name<<" is: "<<"Rawalpindi"<<endl;
 					break;
 					case 4:
 						cout<<"Division of "<<name<<" is: "<<"Multan"<<endl;
 					break;
 					case 0:
 						cout<<"Division of "<<name<<" is: "<<"Gujranwala"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(dis)
 				{
 					case 1:
 						cout<<"District of "<<name<<" is: "<<"Lahore"<<endl;
 					break;
 					case 2:
 						cout<<"District of "<<name<<" is: "<<"Faisalabd"<<endl;
 					break;
 					case 3:
 						cout<<"District of "<<name<<" is: "<<"Rawalpindi"<<endl;
 					break;
 					case 4:
 						cout<<"District of "<<name<<" is: "<<"Multan"<<endl;
 					break;
 					case 5:
 						cout<<"District of "<<name<<" is: "<<"Gujranwala"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(teh)
 				{
 					case 1:
 						cout<<"Tehsil of "<<name<<" is: "<<"Lahore"<<endl;
 					break;
 					case 2:
 						cout<<"Tehsil of "<<name<<" is: "<<"Faisalabad"<<endl;
 					break;
 					case 3:
 						cout<<"Tehsil of "<<name<<" is: "<<"Rawalpindi"<<endl;
 					break;
 					case 4:
 						cout<<"Tehsil of "<<name<<" is: "<<"Multan"<<endl;
 					break;
 					case 5:
 						cout<<"Tehsil of "<<name<<" is: "<<"Gujranwala"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(unc)
 				{
 					case 1:
 						cout<<"Union Council of "<<name<<" is: "<<"Lahore"<<endl;
 					break;
 					case 2:
 						cout<<"Union Council of "<<name<<" is: "<<"Faisalabad"<<endl;
 					break;
 					case 3:
 						cout<<"Union Council of "<<name<<" is: "<<"Rawalpndi"<<endl;
 					break;
 					case 4:
 						cout<<"Union Council of "<<name<<" is: "<<"Multan"<<endl;
 					break;
 					case 5:
 						cout<<"Union Council of "<<name<<" is: "<<"Gujranwala"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			break;
 			
 			case 2:
 				cout<<"Province of "<<name<<" is: "<<"Sindh"<<endl;
				switch(div)
 				{
 					case 1:
 						cout<<"Division of "<<name<<" is: "<<"Karachi"<<endl;
 					break;
 					case 2:
 						cout<<"Division of "<<name<<" is: "<<"Sukkur"<<endl;
 					break;
 					case 3:
 						cout<<"Division of "<<name<<" is: "<<"Mirpurkhas"<<endl;
 					break;
 					case 4:
 						cout<<"Division of "<<name<<" is: "<<"Larkana"<<endl;
 					break;
 					case 5:
 						cout<<"Division of "<<name<<" is: "<<"Hyderabad"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(dis)
 				{
 					case 1:
 						cout<<"District of "<<name<<" is: "<<"Karachi"<<endl;
 					break;
 					case 2:
 						cout<<"District of "<<name<<" is: "<<"Sukkur"<<endl;
 					break;
 					case 3:
 						cout<<"District of "<<name<<" is: "<<"Mirpurkhas"<<endl;
 					break;
 					case 4:
 						cout<<"District of "<<name<<" is: "<<"Larkana"<<endl;
 					break;
 					case 5:
 						cout<<"District of "<<name<<" is: "<<"Hyderabad"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(teh)
 				{
 					case 1:
 						cout<<"Tehsil of "<<name<<" is: "<<"Karachi"<<endl;
 					break;
 					case 2:
 						cout<<"Tehsil of "<<name<<" is: "<<"Sukkur"<<endl;
 					break;
 					case 3:
 						cout<<"Tehsil of "<<name<<" is: "<<"Mirpurkhas"<<endl;
 					break;
 					case 4:
 						cout<<"Tehsil of "<<name<<" is: "<<"Larkana"<<endl;
 					break;
 					case 5:
 						cout<<"Tehsil of "<<name<<" is: "<<"Hyderabad"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(unc)
 				{
 					case 1:
 						cout<<"Union Council of "<<name<<" is: "<<"Karachi"<<endl;
 					break;
 					case 2:
 						cout<<"Union Council of "<<name<<" is: "<<"Sukkur"<<endl;
 					break;
 					case 3:
 						cout<<"Union Council of "<<name<<" is: "<<"Mirpurkhas"<<endl;
 					break;
 					case 4:
 						cout<<"Union Council of "<<name<<" is: "<<"Larkana"<<endl;
 					break;
 					case 5:
 						cout<<"Union Council of "<<name<<" is: "<<"Hyderabad"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			break;
 		
 			case 3:
 				cout<<"Province of "<<name<<" is: "<<"Balochistan"<<endl;
				switch(div)
 				{
 					case 1:
 						cout<<"Division of "<<name<<" is: "<<"Quetta"<<endl;
 					break;
 					case 2:
 						cout<<"Division of "<<name<<" is: "<<"Zhob"<<endl;
 					break;
 					case 3:
 						cout<<"Division of "<<name<<" is: "<<"Sibi"<<endl;
 					break;
 					case 4:
 						cout<<"Division of "<<name<<" is: "<<"Kalat"<<endl;
 					break;
 					case 5:
 						cout<<"Division of "<<name<<" is: "<<"Makran"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(dis)
 				{
 					case 1:
 						cout<<"District of "<<name<<" is: "<<"Quetta"<<endl;
 					break;
 					case 2:
 						cout<<"District of "<<name<<" is: "<<"Zhob"<<endl;
 					break;
 					case 3:
 						cout<<"District of "<<name<<" is: "<<"Sibi"<<endl;
 					break;
 					case 4:
 						cout<<"District of "<<name<<" is: "<<"Kalat"<<endl;
 					break;
 					case 5:
 						cout<<"District of "<<name<<" is: "<<"Makran"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(teh)
 				{
 					case 1:
 						cout<<"Tehsil of "<<name<<" is: "<<"Quetta"<<endl;
 					break;
 					case 2:
 						cout<<"Tehsil of "<<name<<" is: "<<"Zhob"<<endl;
 					break;
 					case 3:
 						cout<<"Tehsil of "<<name<<" is: "<<"Sibi"<<endl;
 					break;
 					case 4:
 						cout<<"Tehsil of "<<name<<" is: "<<"Kalat"<<endl;
 					break;
 					case 5:
 						cout<<"Tehsil of "<<name<<" is: "<<"Makran"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(unc)
 				{
 					case 1:
 						cout<<"Union Council of "<<name<<" is: "<<"Quetta"<<endl;
 					break;
 					case 2:
 						cout<<"Union Council of "<<name<<" is: "<<"Zhob"<<endl;
 					break;
 					case 3:
 						cout<<"Union Council of "<<name<<" is: "<<"Sibi"<<endl;
 					break;
 					case 4:
 						cout<<"Union Council of "<<name<<" is: "<<"Kalat"<<endl;
 					break;
 					case 5:
 						cout<<"Union Council of "<<name<<" is: "<<"Makran"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			break;
 		
 			case 4:
 				cout<<"Province of "<<name<<" is: "<<"Khyber Pakhtunkhwa"<<endl;
				switch(div)
 				{
 					case 1:
 						cout<<"Division of "<<name<<" is: "<<"Peshawar"<<endl;
 					break;
 					case 2:
 						cout<<"Division of "<<name<<" is: "<<"Dir"<<endl;
 					break;
 					case 3:
 						cout<<"Division of "<<name<<" is: "<<"Chitral"<<endl;
 					break;
 					case 4:
 						cout<<"Division of "<<name<<" is: "<<"Swat"<<endl;
 					break;
 					case 5:
 						cout<<"Division of "<<name<<" is: "<<"Malakand"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(dis)
 				{
 					case 1:
 						cout<<"District of "<<name<<" is: "<<"Peshawar"<<endl;
 					break;
 					case 2:
 						cout<<"District of "<<name<<" is: "<<"Dir"<<endl;
 					break;
 					case 3:
 						cout<<"District of "<<name<<" is: "<<"Chitral"<<endl;
 					break;
 					case 4:
 						cout<<"District of "<<name<<" is: "<<"Swat"<<endl;
 					break;
 					case 5:
 						cout<<"District of "<<name<<" is: "<<"Malakand"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(teh)
 				{
 					case 1:
 						cout<<"Tehsil of "<<name<<" is: "<<"Peshawar"<<endl;
 					break;
 					case 2:
 						cout<<"Tehsil of "<<name<<" is: "<<"Dir"<<endl;
 					break;
 					case 3:
 						cout<<"Tehsil of "<<name<<" is: "<<"Chitral"<<endl;
 					break;
 					case 4:
 						cout<<"Tehsil of "<<name<<" is: "<<"Swat"<<endl;
 					break;
 					case 5:
 						cout<<"Tehsil of "<<name<<" is: "<<"Malakand"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(unc)
 				{
 					case 1:
 						cout<<"Union Council of "<<name<<" is: "<<"Peshawar"<<endl;
 					break;
 					case 2:
 						cout<<"Union Council of "<<name<<" is: "<<"Dir"<<endl;
 					break;
 					case 3:
 						cout<<"Union Council of "<<name<<" is: "<<"Chitral"<<endl;
 					break;
 					case 4:
 						cout<<"Union Council of "<<name<<" is: "<<"Swat"<<endl;
 					break;
 					case 5:
 						cout<<"Union Council of "<<name<<" is: "<<"Malakand"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			break;
 		
 			case 5:
 				cout<<"Province of "<<name<<" is: "<<"Gilgit Baltistan"<<endl;
 				switch(div)
 				{
 					case 1:
 						cout<<"Division of "<<name<<" is: "<<"Baltistan"<<endl;
 					break;
 					case 2:
 						cout<<"Division of "<<name<<" is: "<<"Diamer"<<endl;
 					break;
 					case 3:
 						cout<<"Division of "<<name<<" is: "<<"Gilgit"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(dis)
 				{
 					case 1:
 						cout<<"District of "<<name<<" is: "<<"Baltistan"<<endl;
 					break;
 					case 2:
 						cout<<"District of "<<name<<" is: "<<"Diamer"<<endl;
 					break;
 					case 3:
 						cout<<"District of "<<name<<" is: "<<"Gilgit"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(teh)
 				{
 					case 1:
 						cout<<"Tehsil of "<<name<<" is: "<<"Baltistan"<<endl;
 					break;
 					case 2:
 						cout<<"Tehsil of "<<name<<" is: "<<"Diamer"<<endl;
 					break;
 					case 3:
 						cout<<"Tehsil of "<<name<<" is: "<<"Gilgit"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			switch(unc)
 				{
 					case 1:
 						cout<<"Union Council of "<<name<<" is: "<<"Baltistan"<<endl;
 					break;
 					case 2:
 						cout<<"Union Council of "<<name<<" is: "<<"Diamer"<<endl;
 					break;
 					case 3:
 						cout<<"Union Council of "<<name<<" is: "<<"Gilgit"<<endl;
 					break;
 					default:
 						cout<<"Given number is out of range of code"<<endl;
				}
 			break;
 			
			case 6:
 				cout<<"Province of "<<name<<" is: "<<"Islamabad"<<endl;
 				switch(div)
 				{
 					default:
 						cout<<"Division of "<<name<<" is: "<<"Islamabad"<<endl;
				}
 			switch(dis)
 				{
 					default:
 						cout<<"District of "<<name<<" is: "<<"Islamabad"<<endl;
				}
 			switch(teh)
 				{
 					default:
 						cout<<"Tehsil of "<<name<<" is: "<<"Islamabad"<<endl;
				}
 			switch(unc)
 				{
 					default:
 						cout<<"Union Council of "<<name<<" is: "<<"Islamabad"<<endl;	
				}
 			break;
 			
 		break;
 		default:
 						cout<<"Given number is out of range of code"<<endl;
		}
		
 	return 0;
 }
