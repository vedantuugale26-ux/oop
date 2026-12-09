#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
    int empid;
    string empname;
    string dept;
    ofstream file("employee.txt",ios::app);
    cout<<"Enter Employee ID:";
    cin>>empid;
    cout<<"Enter Employee Name:";
    cin>>ws;
    getline(cin,empname);
    cout<<"Enter Employee Department:";
    cin>>dept;
    file<<empid<<endl;
    file<<empname<<endl;
    file<<dept<<endl;
    file.close();
    cout<<"\nEmployee record saved successfully!"<<endl;
    ifstream readFile("employee.txt");
    cout<<"\nEmployee Records:"<<endl;
    while(readFile>>empid)
        {
            readFile>>ws;
            getline(readFile,empname);
            readFile>>ws;
            getline(readFile,dept);
            cout<<"\nEmployee ID:"<<empid;
            cout<<"\nEmployee Name:"<<empname;
            cout<<"\nDepartment:"<<dept<<endl;
            readFile.close();
            return 0;
        }
}
