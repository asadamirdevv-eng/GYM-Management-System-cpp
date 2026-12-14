#include<iostream>
#include<iomanip>
#include<fstream>
using namespace std;

const int MAX_MEMBERS=100;
string name[MAX_MEMBERS];
int age[MAX_MEMBERS];
string contact[MAX_MEMBERS];
string plan[MAX_MEMBERS];
int fees[MAX_MEMBERS];
int memberCount=0;

void printDesign();
int menu();
void newMembers();
void viewMembers();
void updateMembers();
void renewMembers();
void saveToFile();
void loadFromFile();
int main()
{
    system("cls");
    loadFromFile();
   printDesign();

   int option=menu();
   if(option==1)
   {
    newMembers();
   }
   else if(option==2)
   {
    viewMembers();
   }
   else if(option==3)
   {
    updateMembers();
   }
   else if(option==4)
   {
    renewMembers();
   }
   else if(option==5)
   {
    cout<<"Exiting program....\n";
   }
   else
   {
    cout<<"Invalid option..Please select from (1-6) ";
   }
   saveToFile();
   return 0;
}
void printDesign()
{
    cout<<"==============================================="<<endl;
    cout<<"=           GYM MANAGEMNET SYTEM              ="<<endl;
    cout<<"==============================================="<<endl;
}
int menu()
{   int option;
    cout<<"1) Add New Members."<<endl;
    cout<<"2) View all Members."<<endl;
    cout<<"3) Search / Update members."<<endl;
    cout<<"4) Renew Memebership."<<endl;
    cout<<"5) Exit."<<endl;
    cout<<"     -----------------------"<<endl;
    cout<<"SELECT YOUR OPTION : ";
    cin>>option;
    return option;
}
void newMembers()
{
    if (memberCount>=MAX_MEMBERS)
    {
        cout<<"SORRYY!!..GYM members Limit Full"<<endl;
    }
    int select;
    cin.ignore();
    cout<<"Enter member name : ";
    getline(cin,name[memberCount]);
    cout<<"Enter member age : ";
    cin>>age[memberCount];
    cout<<"Enter member contact number : ";
    cin>>contact[memberCount];
    cout<<"---SELECT YOUR MEMBERSHIP PLAN---"<<endl;
    cout<<"1) Monthly = 6000 rs "<<endl;
    cout<<"2) 6 Months plan = 30,000 rs "<<endl;
    cout<<"3) 1 Year = 55,000 rs "<<endl;
    cout<<"Select one : ";
    cin>>select;
   if (select == 1)
 { 
    plan[memberCount] = "Monthly";
    fees[memberCount] = 6000;
    cout << "Please Pay 6000 rs.\n";
 }
 else if (select == 2)
 {
    plan[memberCount] = "6 Months";
    fees[memberCount] = 30000;
    cout << "Please Pay 30,000 rs.\n";
 }
 else if (select == 3)
 {
    plan[memberCount] = "1 Year";
    fees[memberCount] = 55000;
    cout << "Please Pay 55,000 rs.\n";
 }
 else
 {
    plan[memberCount] = "None";
    fees[memberCount] = 0;
    cout << "--Invalid selection--\n";
 }
    memberCount++;
    cout<<"--Member added successfully--"<<endl;
}
void viewMembers()
{
    if (memberCount == 0)
    {
        cout << "No members found!\n";
        return;
    }
    cout << "\n--------------------------------------------------------------------------\n";
    cout << left
         << setw(4)  << "No."
         << setw(18) << "Name"
         << setw(5)  << "Age"
         << setw(16) << "Contact"
         << setw(5) << "Plan"
         << setw(8) << "Fees" << endl;
    cout << "--------------------------------------------------------------------------\n";

    for (int i = 0; i < memberCount; i++)
    {
        cout << left
             << setw(4)  << (i + 1)
             << setw(18) << name[i]
             << setw(5)  << age[i]
             << setw(16) << contact[i]
             << setw(5) << plan[i]
             << setw(8) << fees[i] << endl;
    }
    cout << "--------------------------------------------------------------------------\n";
}

void updateMembers()
{
    if (memberCount == 0)
    {
        cout << "No members found!\n";
        return;
    }

    string searchContact;
    cout << "Enter member contact number to search: ";
    cin >> searchContact;

    bool found = false;

    for (int i = 0; i < memberCount; i++)
    {
        if (contact[i] == searchContact)
        {
            found = true;

            cout << " \nMember found:"
                 <<"  | Name: " << name[i]
                 << " | Age: " << age[i]
                 << " | Contact: " << contact[i] << endl;

            cout << "What do you want to update?\n";
            cout << "1) Name\n";
            cout << "2) Age\n";
            cout << "3) Contact\n";
            cout << "Select option: ";

            int choice;
            cin >> choice;

            if (choice == 1)
            {
                cin.ignore();
                cout << "Enter new name: ";
                getline(cin, name[i]);
                cout << "Name updated successfully!\n";
            }
            else if (choice == 2)
            {
                cout << "Enter new age: ";
                cin >> age[i];
                cout << "Age updated successfully!\n";
            }
            else if (choice == 3)
            {
                cout << "Enter new contact number: ";
                cin >> contact[i];
                cout << "Contact updated successfully!\n";
            }
            else
            {
                cout << "Invalid choice!\n";
            }

            break;
        }
    }

    if (!found)
    {
        cout << "Member not found!\n";
    }
}
void renewMembers()
{
    if (memberCount == 0)
    {
        cout << "No members found!\n";
        return;
    }
    string searchContact;
    cout << "Enter member contact number to renew membership: ";
    cin >> searchContact;
    bool found = false;
    for (int i = 0; i < memberCount; i++)
    {
        if (contact[i] == searchContact)
        {
            found = true;
             cout << "\nMember found: " << name[i]
                 << " | Current Plan: " << plan[i]
                 << " | Current Fees: " << fees[i] << endl;

            cout << "\n--- SELECT NEW MEMBERSHIP PLAN ---\n";
            cout << "1) Monthly = 6000 rs\n";
            cout << "2) 6 Months plan = 30,000 rs\n";
            cout << "3) 1 Year = 55,000 rs\n";
            cout << "Select one: ";

            int planChoice;
            cin >> planChoice;

            if (planChoice == 1)
            {
                plan[i] = "Monthly";
                fees[i] = 6000;
                cout << "Please Pay 6,000 rs.\n";
                cout << "--Membership renewed successfully--\n";
            }
            else if (planChoice == 2)
            {
                plan[i] = "6 Months";
                fees[i] = 30000;
                cout << "Please Pay 30,000 rs.\n";
                cout << "--Membership renewed successfully--\n";
            }
            else if (planChoice == 3)
            {
                plan[i] = "1 Year";
                fees[i] = 55000;
                cout << "Please Pay 55,000 rs.\n";
                cout << "--Membership renewed successfully--\n";
            }
            else
            {
                cout << "Invalid plan option! Renewal cancelled.\n";
            }

            break;
        }
    }

    if (!found)
    {
        cout << "Member not found!\n";
    }
}
void saveToFile()
{
    ofstream out("members.txt");
    if (!out) return;

    for (int i = 0; i < memberCount; i++)
    {
        out << name[i] << endl;
        out << age[i] << endl;
        out << contact[i] << endl;
        out << plan[i] << endl;
        out << fees[i] << endl;
    }
    out.close();
}

void loadFromFile()
{
    ifstream in("members.txt");
    memberCount = 0;
    if (!in) return;

    while (memberCount < MAX_MEMBERS && getline(in, name[memberCount]))
    {
        if (!(in >> age[memberCount])) break;
        in.ignore();
        if (!getline(in, contact[memberCount])) break;
        if (!getline(in, plan[memberCount])) break;
        if (!(in >> fees[memberCount])) break;
        in.ignore();

        memberCount++;
    }
    in.close();
}

