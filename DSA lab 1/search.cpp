#include <iostream>
using namespace std;
main() 
{
   int a[5];
   int val;
   bool f= false;
   cout<<"input"<<endl;
  for(int i=0;i<5;i++)
  {
  	 cout<<"enter the numbers"<<i+1<<endl;
  	 cin>>a[i];
  }
    cout<<"Enter Number to find Value:";
      cin>>val;
        for(int k=0;k<5;k++)
  {
  	if( a[k]==val)
  	     { 
		    cout<<"found at index"<<k+1;
		    break;
		   }   
  } 
  if(!found)
  {
  	cout<<" not found"<<endl;
  }

  return 0;
  
    }