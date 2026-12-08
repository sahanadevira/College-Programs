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
        void insertbeginning(int); //Member function prototype for display algorithm
        void deleteend();
        int maximum();
        int minimum();
        int sum_elements();
        double avgminmax();
       
        void insertatposition(int,int);
        void deleteatbeginning();
        void deleteatlocation(int);
        void deletedata(int);
       
        void modify(int,int);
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
    ob.deleteend();
    ob.display();
    cout<<"\nMaximum elemnt in the list:"<<ob.maximum();
    cout<<"\nMinimum elemnt in the list:"<<ob.minimum();
    result=ob.sum_elements();
    cout<<"\nThe sum of the array elements is:"<<result<<endl;
    cout<<"\nAverage of minimum & maximum element:"<<ob.avgminmax();
    ob.insertbeginning(77);
    ob.display();
   
    ob.insertatposition(3,100);
    cout<<"\nList after inserting at 3, the data 100:";
    ob.display();
    ob.deleteatbeginning();
    cout<<"\nList after deleting first data:";
    ob.display();
    ob.deleteatlocation(5);
    cout<<"\nList after deleting data at lcoation 5:";
    ob.display();
    ob.deletedata(98);
    cout<<"\nList after deleting data 98:";
    ob.display();
    ob.modify(100,200);
    cout<<"\nList after modifing data 100:";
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
//Algorithm for Diplay the contents of Array based list ADT
void arraylist::display(){
    if(top==-1){
        cout<<"\nSorry the list is empty";
        return;
    }
    cout<<"\nThe list contents are:";
    for(int i=0;i<=top;i++)
       cout<<s[i].data<<"-->";
}
//Algorithm for Suming the contents of Array based list ADT
int arraylist::sum_elements(){
    int sum=0;
    if(top==-1){
        cout<<"\nSorry the list is empty";
        return -1;
    }
    //cout<<"\nThe Sum of the elements is:";
    for(int i=0;i<=top;i++)
       sum+=s[i].data;
    return sum;
}
//Algorithm for Delete at End of Array based list ADT
void arraylist::deleteend(){
    if(top==-1){
        cout<<"\nSorry the list is empty";
        return;
    }
    //s[top].data=-1; //Optional
    --top;
}

//Algorithm for finding the maximum element in an array
int arraylist::maximum(){
if(top==-1){
    cout<<"sorry the list is empty";
    return -1;
}
int maxi=s[0].data;
for(int i=0;i<=top;i++)
  if(s[i].data>maxi)
    maxi=s[i].data;
return maxi;
}
//Algorithm for finding the minimum element in an array
int arraylist::minimum(){
if(top==-1){
    cout<<"sorry the list is empty";
    return -1;
}
int min=s[0].data;
for(int i=0;i<=top;i++)
  if(s[i].data<min)
    min=s[i].data;
return min;
}
//Algorithm for finding the Average of minimum & maximum element in an array
double arraylist::avgminmax(){
    if(top==-1){
        cout<<"sorry the list is empty";
        return -1;
    }
    return (maximum()+minimum())/2;
}
//Algorithm for inserting an element at the beginning of Array based list ADT
void arraylist::insertbeginning(int d){
    if(top==max-1){
        cout<<"\nSorry the List is full";
        return ;
    }
    ++top;
    for(int i=top;i>0;i--)
        s[i]=s[i-1];
    s[0].data=d;
}

//Algorithm for inserting an element at a particular position in a Array based list ADT
void arraylist::insertatposition(int pos, int d){
    if(top==max-1){
        cout<<"\nSorry the List is full";
        return ;
    }
    ++top;
    for(int i=top;i>=pos;i--)
        s[i]=s[i-1];
    s[pos].data=d;
}

//Algorithm for inserting an element at a particular position in a Array based list ADT
void arraylist::deleteatbeginning(){
    if(top==-1){
        cout<<"\nSorry the list is empty";
        return;
    }
     for(int i=0; i<=top;i++)
           s[i] = s[i+1];
    //s[top].data=-1; //Optional
    --top;
}

//Algorithm for Delete at a Location Of Array based list ADT
void arraylist::deleteatlocation(int pos){
    if(top==-1){
    cout<<"\nSorry the list is empty";
    return;
    }
     for(int i=pos; i<=top;i++)
           s[i] = s[i+1];
    //s[top].data=-1; //Optional
    --top;
}

//Algorithm for Delete at a Value Of Array based list ADT
void arraylist::deletedata(int d){
    if(top==-1){
        cout<<"\nSorry the list is empty";
        return;
    }
     for(int i=0; i<=top;i++)
         if(s[i].data==d){
           while(i<top){
              s[i] = s[i+1];
              ++i;
             }
            --top;
          }
    //s[top].data=-1; //Optional
}
//Algorithm for Modify a Value in a Array based list ADT
void arraylist::modify(int od, int nd){
    if(top==-1){
        cout<<"\nSorry the list is empty";
        return;
    }
     for(int i=0; i<=top;i++)
         if(s[i].data==od){
              s[i].data=nd;
              return;
          }
          cout<<"\nThe old data is not found";
}
