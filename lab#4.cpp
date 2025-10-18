#include <iostream>
using namespace std;
int main() {
   
   int choice;
   float area;
   cout<<"select desired shape to find area:\n";
   cout<<"1. Triangle\n";
   cout<<"2. Circle\n";
   cout<<"3. Rectangle\n";
   cout<<"Enter your choice (1-3):-";
   cin>>choice;
   
   switch(choice){
       case 1:{
           float base, height;
           cout<<"Enter base of triangle";
           cin>>base;
           cout<<"Enter height of triangle";
           cin>>height;
           cout<<"Area of triangle is: "<<0.5*base*height<<endl;
           break;
       }
       case 2:{
           float radius;
           const float PI=3.14159;
           cout<<"Enter radius of circle";
           cin>>radius;
           cout<<"Area of circle is: "<<PI*radius*radius<<endl;
           break;
       }
       case 3:{
           float length, width;
           cout<<"Enter length of rectangle";
           cin>>length;
           cout<<"Enter width of rectangle";
           cin>>width;
           cout<<"Area of rectangle is: "<<length*width<<endl;
           break;
       }
   }
   
   
   
    
    return 0;
}
