#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
		string Movies[5] = {"Action Hero","Funny Friends","Space Adventure","Magic Kingdom","Horror Night"};
		int Prices[5] = {800,500,700,600,900};
		string Age_Text[5] = {"18+","All Ages","13+","All Ages","18+"};
		int Choice,Age,Price,Total_Price,Tickets,Discount_Amount,After_Discount;
		float Discount;
		char Again;
		string Movie;
		
	do{
		cout<<"\n===== CINEMA TICKETING SYSTEM =====\n\nMovies Available This Week:\n";
		for(int i=0; i<=4; i++)
		{
			cout<<i+1<<". "<<Movies[i]<<" - Rs. "<<Prices[i]<<" ("<<Age_Text[i]<<")\n";
		}
		cout<<"\nEnter your Choice: ";
		cin>>Choice;
		cout<<"Enter your Age: ";
		cin>>Age;
		switch(Choice)
		{
			case 1:
				if(Age>=18)
				{
					Movie = Movies[0];
					Price = Prices[0];
				}
				else
				{
					cout<<"Your Age does not meat the requirements.";
					goto Loop_Again;
				}
				break;
			case 2:
				Movie = Movies[1];
				Price = Prices[1];
				break;
			case 3:
				if(Age>=13)
				{
					Movie = Movies[2];
					Price = Prices[2];
				}
				else
				{
					cout<<"Your Age does not meat the requirements.";
					goto Loop_Again;
				}
				break;
			case 4:
				Movie = Movies[3];
				Price = Prices[3];
				break;
			case 5:
				if(Age>=18)
				{
					Movie = Movies[4];
					Price = Prices[4];
				}
				else
				{
					cout<<"Your Age does not meat the requirements.";
					goto Loop_Again;
				}
				break;
			default:
				cout<<"Please Enter a valid choice.";
				goto Loop_Again;
		}
		cout<<"Enter the Amount Of Tickets you want to buy: ";
		cin>>Tickets;
		Total_Price = Price*Tickets;
		if(Age<12)
		{
			Discount = 20;
		}
		else if(Age>=60)
		{
		 Discount = 15;
		}
		else if(Tickets>=5)
		{
		 Discount = 10;
		}
		else
		{
		 Discount = 0;
		}
		Discount_Amount = Total_Price*Discount/100;
		After_Discount = Total_Price - Discount_Amount;
		cout<<"\n======= BILL =======\n";
		cout<<"Movie: "<<Movie<<"\nPrice: "<<Price<<"\nTickets: "<<Tickets<<"\nTotal amount: "<<Total_Price<<"\nDiscount amount: "<<Discount_Amount<<"\nFinal amount: "<<After_Discount<<"\n";
	Loop_Again:	
		cout<<"\n"<<setfill('=')<<setw(20)<<""<<"\n\n";
		cout<<"Do you want to book another movie? (y/n): ";
		cin>>Again;
	}while(Again=='y' || Again=='Y');
	cout<<"\nThanks for Purchasing :)";
	return 0;
}