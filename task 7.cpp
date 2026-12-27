// name: Rana Tabish
// Roll No: 0119
#include<iostream>
using namespace std;
int main(){
    int num,sum=0,digit,temp=0;
    cout<<"Enter how many numbers: ";
    cin>>num;
    if(num>0){
        for(int i=1;i<=num;i++){
            int value;
            cout<<"Enter number "<<i<<": ";
            cin>>value;
            temp = value;
            while(temp>0){
                digit = temp%10;
                sum+=digit;
                temp/=10;
                
            }
            cout<<"The sum of digits of "<<value<<" is: "<<sum<<endl;
            sum = 0; // Reset sum for the next number
        }
    }
    else{
        cout<<"Invalid input"<<endl;
    }
    return 0;
}