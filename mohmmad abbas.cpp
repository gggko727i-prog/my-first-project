#include <iostream>
using namespace std;

class person
{
private:
    int id;
    string name;
    string city;
    string university;
    int phone;

public:
    person(int i, string n, string c, string u, int p)
    {
        id = i;
        name = n;
        university = u;
        city = c;
        phone = p;
    }

    void getprint()
    {
        cout << "Name = " << name << endl;
        cout << "Id = " << id << endl;
        cout << "Phone = " << phone << endl;
        cout << "City = " << city << endl;
        cout << "The university = " << university << endl;
    }
};

class student : public person
{
private:
    int age;
    

public:
    student(int i, string n, string c, string u, int p , int a)
        : person(i, n, c, u, p)
    {
   
    age = a;
    }

    void getdisplay()
    {
        cout << "Age = " << age << endl;
    }
};

int main()
{
    student s1(122434, "Mohmmad - Abbas", "Nasiriyah", "Ja'far al-Sadiq", 78015864,24);
    s1.getprint();
    s1.getdisplay();
}

