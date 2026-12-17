// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>
using namespace std;

void binaraytodecimal(int num){
    int power=1;
    int sum=0;
    while(num>0){
    int lastdigit=num%10;
    sum=sum+lastdigit*power;
    power=power*2;
    num=num/10;}
        cout<<sum;
    
}


int main() {
    // Writeu C++ code here
    int num=1011;
binaraytodecimal(num);
    
   
}