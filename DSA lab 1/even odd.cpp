#include<iostream>
using namespace std;
int main()
{
	int size, swap;
	cout<<"Enter the size of the array u want to create: ";
	cin>>size;
	int arr[size];
	cout<<"Enter "<<size<<" elements for the array."<<endl;
	for(int i=0; i<size; i++)
	{
		cout<<"element #"<<i+1<<": ";
		cin>>arr[i];
	}
	cout<<"\nOriginal array."<<endl;
	for(int i=0; i<size; i++)
	{
		cout<<arr[i]<<" ";
	}
	cout<<"\n Even numbers: ";
	for(int i=0; i<size; i++)
	{
		if(arr[i]%2==0)
		{
			cout<<arr[i]<<" ";
		}
	}
	cout<<"\n Odd numbers: ";
	for(int i=0; i<size; i++)
	{
		if(arr[i]%2!=0)
		{
			cout<<arr[i]<<" ";
		}
	}
return 0;
}