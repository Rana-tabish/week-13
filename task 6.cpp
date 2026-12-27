// name: Rana Tabish
// Roll No: 0119
#include<iostream>
using namespace std;
int main(){
    int num, square=1,cube=1,i=1;
    char choice;
    do{
        cout<<"Enter a number (1-10): ";
        cin>>num;
        if(num<=0 || num>10){
            cout<<"Invalid input"<<endl;
        }
        else{
            do{
                square = num*num;
                cube = num*num*num;
                cout<<"The Square :"<<square<<endl;
                cout<<"The cube :"<<cube<<endl;
                cout<<"Do you want to continue (y/n): ";
                cin>>choice;
                i++;
            }while(i<=1);
        }
        
    }while(choice!='n');
    return 0;
}