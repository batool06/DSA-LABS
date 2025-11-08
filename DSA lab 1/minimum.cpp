#include<iostream>
using namespace std;
int main()
{
	int array[5]={1,2,3,44,55};
	int min=array[0];
	for(int i=1;i<5;i++)
	{
		if(array[i]<min)
		{
			min=array[i];
		}
	}
	cout<<"The minimum number is "<<min<<endl;
	return 0;
}