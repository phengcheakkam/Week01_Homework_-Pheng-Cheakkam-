#include<iostream>
using namespace std;
struct Student{
        string name;
        int age;
        float score;
    };
struct Teacher{
        string name;
        int age;
        Student students[25];
        int studentCount;
    };
int main(){
    Teacher t1;
    Teacher* tptr = &t1;

    tptr->name = "Mr.Sok";
    tptr->age = 35;
    tptr->studentCount = 3;

    tptr->students[0] = {"Dara", 20 ,85.5f};
    tptr->students[1] = {"Liza", 21 ,91.0f};
    tptr->students[2] = {"Sophea", 20, 78.5f};
    Student* sptr =tptr->students;



    cout<< "===============================" << endl;
    cout<< "     Course information" <<endl;
    cout<< "===============================" << endl;

    cout<< "Teacher"<< endl;
    cout<< "--------------"<<endl;
    cout<< "Name: "<<tptr->name<<endl;
    cout<< "Age: "<<tptr->age<<endl<<endl;

    cout<<"Students("<< tptr->studentCount<<"/25)"<<endl;
    cout<< "--------------"<<endl<<endl;
    for (int i=0; i<tptr->studentCount; i++){
        cout<<i+1<<". "<<sptr[i].name<<endl;
        cout<< "Age: " <<sptr[i].age<<endl;
        cout<< "Score: "<<sptr[i].score<<endl<<endl;
    }
    cout<< "===============================" << endl;
    return 0;
}