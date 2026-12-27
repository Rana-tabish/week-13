// name: Rana Tabish
// Roll No: 0119
#include<iostream>
using namespace std;
int main(){
    int limit, number, divisor, isPrime, primeCount = 0;
    cout<<"Enter a limit: ";
    cin>>limit;
    cout<<"The prime numbers between 2 and "<<limit<<" are: "<<endl;
    for(number = 2; number <= limit; number++){
        isPrime = 1; // Assume number is prime
        for(divisor = 2; divisor <= number / 2; divisor++){
            if(number % divisor == 0){
                isPrime = 0; // Number is not prime
                break; // Exit the loop early since we found a divisor
            }
        }
        if(isPrime){
            cout<<number<<" ";
            primeCount++;
        }
    }
    cout<<endl<<"Total primes: "<<primeCount<<endl;
    return 0;
}