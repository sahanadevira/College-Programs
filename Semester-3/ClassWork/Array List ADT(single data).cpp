#include<iostream>
#define max 60
using namespace std;
class arraylist{ //Array-based List ADT
    private:
        int top;
        struct node{
            int data; //Data to be stored in list
        }s[max]; //Defines maximum size of Array-based List
    public:
        arraylist(){ //constructor
            top=-1; //Represents empty list
        }
        void insert(int); //Member function prototype for insert algorithm
        void display();
};
int main(){
    int result;
    arraylist ob;
    ob.display();
    ob.insert(90);
    ob.insert(98);
    ob.insert(82);
    ob.insert(50);
    ob.insert(85);
    ob.insert(67);
    ob.insert(66);
    ob.display();
    return 0;
}

//Algorithm for Insertion in Array based list ADT
void arraylist::insert (int d){
    if(top==max-1){
        cout<<"\nSorry the list is full";
        return;
    }
    ++top;
    s[top].data=d;
}
//Algorithm for Display the contents of Array based list ADT
void arraylist::display(){
    if(top==-1){
        cout<<"\nSorry the list is empty";
        return;
    }
    cout<<"\nThe list contents are:";
    for(int i=0;i<=top;i++)
       cout<<s[i].data<<"-->";
}
