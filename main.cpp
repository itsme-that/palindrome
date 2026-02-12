#include<iostream>
using namespace std;
int main(){
    int num=0 ,rev=0;
    cout << " Enter the number :" << "\n";
    cin >> num;
    int num1=num; 
    while(num > 10){
        rev=(rev*10) + num%10;
        num=num/10;
        }
        rev=(rev*10)+num;
   if (num1==rev){ cout<< "number is palindrome"; return 0;}
   cout << "number is not palindrome";
   return 0;
}
