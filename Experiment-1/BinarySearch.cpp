#include<iostream>
using namespace std;
int main()
{
    int Data[10],Item;
    int BEG=0,END=9,MID,LOC=0;
    cout<<"Enter array element :";
    for(int i=0;i<10;i++)
    {
        cin>>Data[i];
    }
    cout<<"Enter element to be searched :";
    cin>>Item;
    while(BEG<=END && LOC==0)
    {
        MID=(BEG + END)/2;
        if(Item==Data[MID])
        {
            LOC=MID+1;
        }
        else if(Item<Data[MID])
        {
            END=MID-1;
        }
        else{
            BEG=MID+1;
        }
    }
    if(LOC==0)
    {
        cout<<"Search is Unsucessfull";
    }
    else{
       cout<<"Search is sucessfull";
       cout<<"\n Element found at position : "<<LOC<<endl;
    }
    return 0;
}


/*
Enter array element :11 22 33 44 55 66 77 88 99 110
Enter element to be searched :88
Search is sucessfull
Element found at position : 8


Enter array element :11 22 33 44 55 66 77 88 99 110 121 132 143
Enter element to be searched :Search is Unsucessfull




*/