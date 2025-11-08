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
	for(int i=0; i<size-1; i++)
	{
		for(int j=0; j<size-i-1; j++)
		{
			if(arr[j]<arr[j+1])
			{
				swap=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=swap;
			}
		}
	}
	cout<<"\nAfter arranging in descending order: "<<endl;
	for(int i=0; i<size; i++)
	{
		cout<<arr[i]<<" ";
	}
	return 0;
}