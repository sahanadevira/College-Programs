#include<iostream>
#define max 60
using namespace std;
class arraylist{ //Array-based List ADT
   private:
       int top;
       struct node{
           string name;
           int data; //Data to be stored in list
       }s[max]; //Defines maximum size of Array-based List 
   public:
       arraylist(){ //constructor
           top=-1; //Represents empty list
       }
       void insert(string, int); //Member function prototype for insert algorithm
       void display(); //Member function prototype for display algorithm
};
int main(){
   arraylist ob;
   ob.insert("Raj",98);
   ob.insert("Suraj",90);
   ob.insert("Ram",82);
   ob.insert("Suja",85);
   ob.insert("Arthi",67);
   ob.insert("Ajay",66);
   ob.insert("Yash",50);
   ob.display();
   return 0;
}

//Algorithm for Insertion in Array based list ADT
void arraylist::insert (string n, int d){
   if(top==max-1){
       cout<<"\nSorry the list is full";
       return;
   }
   ++top;
   s[top].name=n;
   s[top].data=d;
}
//Algorithm for Display the contents of Array based list ADT
void arraylist::display(){
   if(top==-1){
       cout<<"\nSorry the list is empty";
       return;
   }
   cout<<"\nThe list contents are:";
   cout<<"\nName\tMark\n";
   for(int i=0;i<=top;i++)
      cout<<s[i].name<<"\t"<<s[i].data<<endl;
}
