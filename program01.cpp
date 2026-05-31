#include<iostream>
using namespace std;
class Book{
    private:
    string title;
    string author;
    string ISBN;
    public:
    Book()
    {

    }
    Book(string t,string a,string i)
    {
        title=t;
        author=a;
        ISBN=i;
    }
    void show()
    {
        cout << "Title of book : "<<title<<"\n";
        cout << "Author : " <<author<<endl;
        cout << "ISBN : "<<ISBN<<endl;
    }
};
class Librarian{
    private:
    string name;
    int EMP_ID;
    public:
    Librarian(){};
    Librarian(string n,int e)
    {
        name=n;
        EMP_ID=e;
    }
    void show()
    {
        cout << "Name : "<<name<<endl;
        cout << "EMP-ID : "<<EMP_ID<<endl;
    }
};
class Library{
    private:
    Book *books[5];
    int bookcount;
    Librarian librarians[5];
    int librarianscount;
    public :
    Library()
    {
        bookcount=0;
        librarianscount=0;
    }
    void addBook(Book *b)
    {
        if(bookcount<5)
        {
            books[bookcount++]=b;
        }
    }
    void addlibrarian(Librarian l)
    {
        if(librarianscount<5)
        {
            librarians[librarianscount++]=l;
        }
    }
    void show()
    {
        cout <<"\n Library Details \n";
        cout << "======Books========\n";
        for (int i=0;i<bookcount;i++)
        {
            books[i]->show();
        }
        cout << "\n======Librarians=====\n";
        for(int i=0;i<librarianscount;i++)
        {
            librarians[i].show();
        }
    }
    
};
int main()
{
    // idependent book objects
    Book b1("The Mercury","Ashar","2311");
    Book b2("The Jupiter","ALi","2200");
    Library lib;
    lib.addBook(&b1);
    lib.addBook(&b2);
    Librarian l1("Ashar",33);
    Librarian l2("Ahmed",12);
    lib.addlibrarian(l1);
    lib.addlibrarian(l2);
    lib.show();
    return 0;
}