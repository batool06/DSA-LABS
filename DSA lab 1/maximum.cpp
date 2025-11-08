#include<iostream>
using namespace std;
int main()
{
	int array[5]={1,2,3,44,55};
	int max=array[0];
	for(int i=1;i<5;i++)
	{
		if(array[i]>max)
		{
			max=array[i];
		}
	}
	cout<<"The maximum number is "<<max<<endl;
	return 0;
}