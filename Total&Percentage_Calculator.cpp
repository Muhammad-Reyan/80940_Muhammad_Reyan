/*	Question: Write a program that takes marks obtained
	by a student in five subjects and calculates the total marks and percentage.	*/

#include <iostream>
using namespace std;

int main()
{
	int Sub1, Sub2, Sub3, Sub4, Sub5, Total;
	float Per;
	cout<<"Enter marks in 1st subject: ";
	cin>>Sub1;
	cout<<"Enter marks in 2nd subject: ";
	cin>>Sub2;
	cout<<"Enter marks in 3rd subject: ";
	cin>>Sub3;
	cout<<"Enter marks in 4th subject: ";
	cin>>Sub4;
	cout<<"Enter marks in 5th subject: ";
	cin>>Sub5;
	Total = Sub1+Sub2+Sub3+Sub4+Sub5;
	Per = 100*Total/500
	cout<<"Total Marks = "<<Total<<endl;
	cout<<"Percentage = "<<Per<<endl;
	return 0;
}