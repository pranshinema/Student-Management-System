#include<iostream>
#include<string>
#include<vector>
#include<fstream>
using namespace std;
class Student{
    public:
    int id;
    int age;
    string name;
    string course;
};
/*     STUDENT MANAGEMENT SYSTEM
    1. Add student
    2. view student 
    3. search student 
    4. update student 
    5. remove student  */
 vector<Student>students;
 void saveToFile(){
    ofstream file("student.txt");
    for(auto s: students){
        file<<s.id<<endl;
        file<<s.age<<endl;
        file<<s.name<<endl;
        file<<s.course<<endl;
    }
    file.close();
}
void ADD(){
    Student s;
    cout<<"enter id";
    cin>>s.id;
    cout<<"enter age";
    cin>>s.age;
    cin.ignore();
    cout<<"enter name";
    getline(cin, s.name);
    cout<<"enter course";
    getline(cin, s.course);
    students.push_back(s);
    saveToFile();
}
void view(){
for(auto s: students){
    cout<<s.id<<" "<<s.age<<" "<<s.name<<" "<<s.course<<endl;
}
}
void search(){
    int searchid;
    cin>>searchid;
    for(auto s: students){
    if (s.id == searchid)
    {
       cout<<"student found";
    }  
  }
}
void update(){
    int id;
    cout<<"enter student id to update:";
    cin>>id;
    for(auto &s : students){
        if(s.id==id){
            cout<<"enter new age";
            cin>>s.age;
            cin.ignore();
            cout<<"enter new name";
            getline(cin, s.name);
            cout<<"enter new course";
            getline(cin, s.course);
            cout<<"student updated successfully!"<<endl;
            saveToFile();
            return;
        }
    }
    cout<<"student not found"<<endl;
}
void remove(){
    int id;
    cout<<"enter the id to delete: ";
    cin>>id;
    for(int i=0; i<students.size(); i++){
        if(students[i].id ==id){
            students.erase(students.begin()+i);
            cout<<"student deleted successfully"<<endl;
            saveToFile();
            return;
        }
    }
    cout<<"student not found"<<endl;
}
void loadFromFile(){
    cout<<"loading file...."<<endl;
    ifstream file("student.txt");
    Student s;
    while(file>>s.id){
        cout<<"reading file....."<<endl;
        file>>s.age;
        file.ignore();
        getline(file, s.name);
        getline(file, s.course);
        students.push_back(s);
    }
    file.close();
}

int main() { 
    loadFromFile();
    int choice;
    do{
        cout<<"STUDENT MANAGEMENT SYSTEM\n";
        cout<<"1. ADD Student\n 2. VIEW Srudent\n 3. SEARCH Student\n 4. UPDATE Student\n 5. REMOVE Student\n 6. Exit\n";
        cout<<"enter choice";
        cin>>choice;
        switch (choice)
        {
        case 1:
           ADD();
            break;
        case 2:
            view();
            break;
        case 3:
            search();
            break;
        case 4:
            update();
            break;
        case 5:
            remove();
            break;
        case 6:
            cout<<"exiting....\n";
            return 0;
            break;
        
        default:
            cout<<"Invalid choice";
            break;
        }
    }while(choice!=6);
    
    return 0;}