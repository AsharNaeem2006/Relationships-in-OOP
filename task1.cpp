#include<iostream>
using namespace std;
class printer{
    public:
    void print(int value){
        cout << value;
    };
};
class calculater
{
public:
    void add(int a,int b ,printer &p)
    {
        cout << a << " " << b <<endl;
        p.print(3);
    }
};
int main()
{
    calculater c;
    printer p;
    c.add(2,4,p); 
    return 0;
}