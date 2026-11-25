#include<iostream>
using namespace std;
class account
{
    public:
    string accname;
    double openingbalance;
};
    account accounts[100];
    int accountCount=0;
    void addAccount()
    {
        if(accountCount>=100){
            cout<<"Reached your account limit";
            return;
        }
        cout<<"Enter your account name: ";
        getline(cin>>ws,accounts[accountCount].accname);
        cout<<"Enter your opening balance: ";
        cin>>accounts[accountCount].openingbalance;
        if(accounts[accountCount].accname<0){
        cout<<"Inalid Account!"<<endl;
        return;
        };
        accountCount++;
        cout<<"Account Created Successfully"<<endl;
        
    }
    void viewAccount{
        if(accountCount==0){
            cout<<"Account unavailable";
            return;
        }
        for(int i=0;i<accountCount;i++){
            cout<<"Account Name: "<<accounts[i].accname<<endl;
            cout<<"opening balance: "<<accounts[i]<<openingbalance<<endl;



        }
    }
  struct Income
 {
     int incomeid;
     string date;
     string category;
     double amount;
     string discription;
 };
 Income Incomes[100];
 int incomeCount=0;
 void addIncome{
    if(incomeCount==0){
        cout<<"Income storage is full";
        return;
    };
    cout<<"Enter Income ID: ";
    cin>>Income.incomes[incomeCount].incomeid;
    for(int i=0;i<incomeCount;i++){{
        if(incomes[i].incomeid==incomes[incomeCount].incomeid)
            cout<<"Duplicate Income";
        }
    }
    cin.ignore();
    cout << "Enter Date (DD-MM-YYYY): ";
    getline(cin, incomes[incomeCount].date);
    cout << "Enter Category: ";
    getline(cin, incomes[incomeCount].category);
    cout << "Enter Amount: ";
    cin >> incomes[incomeCount].amount;

    if (incomes[incomeCount].amount <= 0)
    {
        cout << "Invalid Amount!"<<endl;
        return;
    }
    cin.ignore();
    cout << "Enter Description: ";
    getline(cin, incomes[incomeCount].description);
    incomeCount++;
    cout << "Income Added Successfully!"<<endl;
}


void displayincome()
{
    cout << "--- INCOME DETAILS ---"<<endl;
    if (incomeCount == 0)
    {
        cout << "No Income Records Found!"<<endl;
        return;
    }
    for (int i=0;i<incomeCount; i++)
    {
        cout << "Income ID: " << incomes[i].incomeID<<endl;
        cout << "Date: " << incomes[i].date<<endl;
        cout << "Category: " << incomes[i].category<<endl;
        cout << "Amount: " << incomes[i].amount<<endl;
        cout << "Description: " << incomes[i].description<<endl;
        cout << "----------------------"<<endl;
    }
}
void incomeManagement()
{
    int choice4;
    do
    {
        cout << "====== INCOME MANAGEMENT ====="<<endl;
        cout << "1. Add Income"<<endl;
        cout << "2. Display Income"<<endl;
        cout << "3. Back to Main Menu"<<endl;

        cout << "Enter Choice: ";
        cin >> choice4;

        switch (choice4)
        {
            case 1:
                addIncome();
                break;
            case 2:
                displayIncome();
                break;
            case 3:
                cout << "Returning to Main Menu.."<<endl;
                break;
            default:
                cout << "Invalid Choice!"<<endl;
        }
    } while (choice4!= 3);
}
int main(){
    int choice;
    do{
        cout<<"=================PERSONAL BUDGET SYSTEM================"<endl;
        cout<<"1.Account Management"<<endl;
        cout<<"2.Income management"<<endl;
        cout<<"3.Expense Management"<<endl;
        cout<<"4.Budget Planning"<<endl;
        cout<<"5.Savings Goal Tracking"<<endl;
        cout<<"6.Analysis and Reports"<<endl;
        cout<<"7.Exit"<<endl;
        cout<<"Enter your choice: "<<endl;
        switch(choice){
            case 1:
            int choice2;
            cout<<"========ACCOUNT MANAGEMENT========"<<endl;
            cout<<"1.Add account"<<endl;
            cout<<"2.View account"<<endl;
            cout<<"3.Back to Main menu"<<endl;
            cout<<"Enter your choice: "<<endl;
            switch(choice2){
                case 1:
                addAccount();
                break;
                case 2:
                viewAccount();
                break;
                case 3:
                cout<<"Returning to Main menu..."<<endl;
                break;
                default:
                cout<<"Invalid choice!";
            }
        }while(choice2!=3);
            case 2:
            incomeManagement();
            break;
            case 3:
           expenseManagement();
           break;
            
        }
    return 0;
}


