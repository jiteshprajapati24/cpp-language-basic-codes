#include<iostream>
using namespace std;

class person
{
public:
    char name[20];
    int age;

    person()
    {
        cout << "\n enter the name :";
        cin >> name;
        cout << "\n enter the age :";
        cin >> age;
    }

    virtual void Display() = 0;
};

class student : public person
{
public:
    int rno;
    int marks;

    student()
    {
        cout << "\n enter the roll number :";
        cin >> rno;
        cout << "\n enter the marks :";
        cin >> marks;
    }

    void Display() override
    {
        cout << "\n name :" << name;
        cout << "\n age  :" << age;
        cout << "\n rno  :" << rno;
        cout << "\n marks:" << marks;
        cout << "\n ---------------------------";
    }
};

class teacher : public person
{
public:
    char teaching_sub[20];
    char city[20];

    teacher()
    {
        cout << "\n enter the teaching subject : ";
        cin >> teaching_sub;
        cout << "\n enter the city :";
        cin >> city;
    }

    friend ostream &operator<<(ostream &out, const teacher &t);
};

ostream &operator<<(ostream &out, const teacher &t)
{
    out << "\n name :" << t.name;
    out << "\n age  :" << t.age;
    out << "\n teaching_sub :" << t.teaching_sub;

    return out;
}

int main()
{
    int i;
    student s[2];

    for (i = 0; i < 2; i++)
    {
        s[i].Display();
    }

    teacher t[2];

    for (i = 0; i < 2; i++)
    {
        cout << t[i];
    }

    return 0;
}
