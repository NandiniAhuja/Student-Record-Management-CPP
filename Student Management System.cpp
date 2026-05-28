#include<iostream>
#include<fstream>
#include<string>
using namespace std;
class Student{
    public :
    string Name;
    int RollNo;
    string course;
    string Semester;
    float m1,m2,m3;
    string ParentsName;
    float cgpa;
    float attendance;
    string Status;
    string Contactno;

 void getdata() {
     cout << "Enter Name: "<<endl;
     cin.ignore();
    getline (cin,Name);       
    cout << "Enter Roll No:" <<endl;
    cin >> RollNo;
    cout << "Enter course :"<<endl;
    cin >> course;
    cout << "attendance :"<<endl; 
    cin >> attendance;
    cout << "enter contact no :"<<endl;
    cin>> Contactno;
cout << "ParentsName"<<endl;
cin>>  ParentsName;

cout << "Enter marks of Physics: "<<endl;
cin >> m1;
cout << "Enter marks of Chemistry: "<<endl;
cin >> m2;
cout << "Enter marks of Maths: "<<endl;
cin >> m3;

}
float calculateCGPA() {
cgpa = (m1+m2+m3)/3;
    return cgpa;
   
}
 string checkStatus() {
  Status= (m1 > 40 && m2> 40 && m3> 40)?" Congratulation you passed the exmination":" Better luck in reexamination";
  return Status ;
 }
 void displaydata(){
    cout <<" Name :"<< Name<< endl;
cout <<" Roll No"<< RollNo<< endl;
cout <<" Course :"<< course<< endl;
cout <<" your achieved CGPA"<< cgpa<< endl;
  cout << " contact no :"<<Contactno<<endl;
  cout << "ParentsName"<<  ParentsName<< endl;
  cout << "attendance :"<<attendance<< endl;
  cout << "Status: " << Status << endl;

 }
 void saveToFile() {
    ofstream file;
    file.open("students.txt");
    file << Name << endl;
    file << RollNo << endl;
    file << course << endl;
    file << cgpa << endl;
    file << Contactno << endl;
    file << attendance  << endl;
    file <<  Status<< endl;
    file <<ParentsName  << endl;
    file << m1 << endl;
    file << m2 << endl;
    file << m3 << endl;

    
    file.close();
}
void loadFromFile() {
    ifstream file;
    file.open("students.txt");
    getline(file, Name);
    file >> RollNo;
     file >> course ;
    file >> cgpa ;
    file >> Contactno ;
    
   file >> attendance;
file.ignore();        
getline(file, Status);
file.ignore();
getline(file, ParentsName);
    file >> m1 ;
    file >> m2 ;
    file >> m3; 
   
    file.close();
}
 
};
void saveAllStudents(Student s[], int n) {
    ofstream file;
    file.open("students.txt");
    file << n << endl; // save number of students first!
    for(int i = 0; i < n; i++) {
        file << s[i].Name << endl;
        file << s[i].RollNo << endl;
        file << s[i].course << endl;
         file << s[i].cgpa << endl;
        file << s[i].Status << endl;
        file << s[i].attendance<< endl;
         file << s[i].ParentsName << endl;
        file << s[i].Contactno << endl;
     file << s[i].m1 << endl;
file << s[i].m2 << endl;
file << s[i].m3 << endl;
        
    }
    file.close();
}
 void loadAllStudents(Student s[], int &n) {
    ifstream file;
    file.open("students.txt");
    file >> n; // read number of students first!
    for(int i = 0; i < n; i++) {
        file.ignore();
        getline(file, s[i].Name);
        file >> s[i].RollNo;
        
        file >> s[i].course;
         file>> s[i].cgpa  ;
      
        file.ignore();
getline(file, s[i].Status);
file.ignore();
  file >>s[i].attendance;

file.ignore();             
getline(file, s[i].ParentsName);

     file >>s[i].Contactno ;
     file >> s[i].m1 ;
file >> s[i].m2 ;
file>> s[i].m3 ;
        
        
    }
    file.close();
}

    int main() {
    Student s[50];
    int n = 0;
    loadAllStudents(s, n);
    
    int choice;
    do {
        cout << "\n===== Student Management System =====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Display All Students" << endl;
        cout << "3. Search by Roll No" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                s[n].getdata();
                s[n].calculateCGPA();
                s[n].checkStatus();
                n++;
                saveAllStudents(s, n);
                cout << "Student added successfully!" << endl;
                break;
            case 2:
                for(int i = 0; i < n; i++) {
                    cout << "--- Student " << i+1 << " ---" << endl;
                    s[i].displaydata();
                }
                break;
            case 3:
                int roll;
                cout << "Enter Roll No to search: ";
                cin >> roll;
                for(int i = 0; i < n; i++) {
                    if(s[i].RollNo == roll) {
                        s[i].displaydata();
                    }
                }
                break;
            case 4:
                cout << "Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while(choice != 4);
    return 0;

}
   