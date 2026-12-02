#include <iostream>
#include <vector>
using namespace std;
#define MAX 5
vector<int>s;
void push(int x)
{
    if(s.size()==MAX)
    {
        cout<<"stack overflow\n";
    }
    else{
        s.push_back(x);
    }
}
void pop()
{ 
    if(s.empty())
    {
        cout<<"stack is empty\n";
    }
    else 
    s.pop_back();
}
void display()
{
    if (s.empty())
    {
        cout << "stack is empty\n";
    }
    else
    {
        for(int i=s.size()-1;i>=0;i--)
        {
            cout<<s[i]<<" ";
        }
    }
}
void peek()
{
    if (s.empty())
    {
        cout << "stack is empty\n";
    }
    else
    {
        cout<<"top : "<<s.back()<<endl;
    }
}
int main()
{
   int c,x;
   
    while(true){
        cout << "enter among :\n1. push\n2. pop\n3. display\n4. peek\n5. exit\n";
        cin >> c;
        if (c == 1)
        {
            cin >> x;
            push(x);
        }
    else if(c==2)
    {
        pop();
    }
    else if(c==3)
    {
        display();
    }
    else if(c==4)
    {
        peek();
    }
    else if(c==5)
    {
        cout<<"program exited";
        return 0;
    }
    else 
    {
        cout<<"invalid optyion";
    }
}
    return  0;
}