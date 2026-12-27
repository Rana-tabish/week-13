// name: Rana Tabish
// Roll No: 0119
#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter a number of rows: ";
    cin>>num;
    if(num>0){
        int i = 0;
        while(i <= num){
            int j = num - i;
            while(j > 0){
                cout<<"* ";
                j--;
            }
            cout<<endl;
            i++;
        }
    }
    else{
        cout<<"Invalid input"<<endl;
    }
    return 0;
}