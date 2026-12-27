// name: Rana Tabish
// Roll No: 0119
#include<iostream>
using namespace std;
int main(){
    int students,subject,marks,topper=0,topper_no;
    float total=0,average=0;
    cout<<"Enter the number of students: ";
    cin>>students;
    cout<<"Enter number of subjects:";
    cin>>subject;
    for(int i=1;i<=students;i++){
        cout<<"Student "<<i<<endl;
        for(int j=1;j<=subject;j++){
            cout<<"Enter marks of subject "<<j<<" :";
            cin>>marks;
            total += marks;
            
        }
        if(topper<total){
            topper = total;
            topper_no = i;
        }
        cout<<"Total :"<< total <<endl;
        average = total/subject;
        cout<<"Average :"<< average <<endl;
        total = 0;
        average = 0;
    }
    cout<<"Topper : Student "<<topper_no<<" with "<<topper<<" marks "<<endl;
    return 0;
}