/*	Question: Write a program that calculates the volume
	 of a cube by taking its measurements from the user	*/

#include <iostream>
using namespace std;

int main()
{
	float len, width, height, Vol;
	cout<<"Enter Length: ";
	cin>>len;
	cout<<"Enter Width: ";
	cin>>width;
	cout<<"Enter Height: ";
	cin>>height;
	Vol = len * width * height;
	cout<<"Volume of the cube = "<<Vol;
	return 0;
}