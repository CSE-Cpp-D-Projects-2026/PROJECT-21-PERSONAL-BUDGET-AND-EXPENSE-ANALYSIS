#include<iostream>
using namespace std;
class account
{
    public:
    string accname;
    double openingBalance;
};
    account accounts[100];
    int accountCount=0;
    void addAccount(){
        cout<<"Enter your account name: "<<accname;
        if(accountcount==0)
    }

int main(){
    int choice;
    do{
        cout<<"=================PERSONAL BUDGET SYSTEM================"<endl;
        cout<<"1.Account Management"<<endl;
        cout<<"2.Income management"<<endl;
        cout<<"3.Expense Management"<<endl;
        cout<<"4.et Planning"<<endl;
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
                break;
                case 2:
                break;
                case 3:
                cout<<"Returning to Main menu..."<<endl;
                break;
            }
            
        }
   

    }
    return 0;
}