#include<iostream>
using namespace std;
int main(){
    int Data[10],Item,k=0,loc=0,i;
    cout<<"Enter array element :";
    for(i=0;i<10;i++)
    {
        cin>>Data[i];
    }
    cout<<"Enter Element to be Searched :";
    cin>>Item;
    while(loc==0 && k<=10)
    {
        if(Item==Data[k])
    {
        loc=k+1;
    }
    k++;
    
    }
    if(loc==0)
    {
        cout<<"Search is unsucessfull";

    }
    else
    {
       cout<<"Search is sucessfull";
       cout<<"\n Element found at position : "<<loc<<endl;
    }
    return 0;
}


/*  Enter array element :11 22 33 44 55 66 77 88 99 1 12 14                  
    Enter Element to be Searched : Search is unsucessfull

Enter array element :11 22 33 44 55 66 77 88 99 12
Enter Element to be Searched :44
Search is sucessfull  
Element found at position : 4
*/