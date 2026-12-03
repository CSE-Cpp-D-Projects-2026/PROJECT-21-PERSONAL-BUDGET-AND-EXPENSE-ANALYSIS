#include <iostream>
#include <string>
#include<vector>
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
        if(accounts[accountCount].openingbalance<0){
        cout<<"Inalid Account!"<<endl;
        return;
        };
        accountCount++;
        cout<<"Account Created Successfully"<<endl;
    }
    void viewAccount(){
        if(accountCount==0){
            cout<<"Account unavailable";
            return;
        }
        for(int i=0;i<accountCount;i++){
            cout<<"Account Name: "<<accounts[i].accname<<endl;
            cout<<"opening balance: "<<accounts[i].openingbalance<<endl;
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
 void addIncome(){
    if(incomeCount>=100)
    {
        cout<<"Income storage is full";
        return;
    };
    cout<<"Enter Income ID: ";
    cin>>Incomes[incomeCount].incomeid;
    for(int i=0;i<incomeCount;i++){
        if(Incomes[i].incomeid==Incomes[incomeCount].incomeid){
            cout<<"Duplicate Income";
            return;
        }
    }
    cin.ignore();
    cout<< "Enter Date (DD-MM-YYYY): ";
    getline(cin, Incomes[incomeCount].date);
    cout<< "Enter Category: ";
    getline(cin, Incomes[incomeCount].category);
    cout<< "Enter Amount: ";
    cin>>Incomes[incomeCount].amount;
    if (Incomes[incomeCount].amount <= 0)
    {
        cout<<"Invalid Amount!"<<endl;
        return;
    }
    cin.ignore();
    cout<<"Enter Description: ";
    getline(cin, Incomes[incomeCount].discription);
    incomeCount++;
    cout<<"Income Added Successfully!"<<endl;
}
void displayIncome()
{
    cout << "----------- INCOME DETAILS ---"<<endl;
    if (incomeCount==0)
    {
        cout<<"No Income Records Found!"<<endl;
        return;
    }
    for (int i=0;i<incomeCount; i++)
    {
        cout<<"Income ID: "<< Incomes[i].incomeid<<endl;
        cout<<"Date: " <<Incomes[i].date<<endl;
        cout<< "Category: " <<Incomes[i].category<<endl;
        cout << "Amount: " <<Incomes[i].amount<<endl;
        cout<< "Description: "<< Incomes[i].discription<<endl;
        cout<< "--------------------------"<<endl;
    }
}
void searchIncome()
{
    int searchID;
    bool found=false;
    cout<<"Enter Income ID to Search: ";
    cin>>searchID;
    for(int i = 0; i<incomeCount; i++)
    {
        if(Incomes[i].incomeid==searchID)
        {
            cout<< "\nIncome Found!" << endl;
            cout<< "Income ID: " << Incomes[i].incomeid << endl;
            cout<<"Date: " <<Incomes[i].date<<endl;
            cout << "Category: " << Incomes[i].category<<endl;
            cout << "Amount: " << Incomes[i].amount<<endl;
            cout<< "Description: " << Incomes[i].discription<<endl;
            found=true;
            break;
        }
    }
    if(found == false)
    {
        cout<<"Income ID Not Found!"<<endl;
    }
}
void incomeManagement()
{
    int choice;
    do
    {
        cout << "-------- Income Management --------" << endl;
        cout << "1. Add Income" << endl;
        cout << "2. Display Income" << endl;
        cout << "3. Search Income" << endl;
        cout << "4. Back to Main Menu" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                addIncome();
                break;

            case 2:
                displayIncome();
                break;

            case 3:
                searchIncome();
                break;

            case 4:
                cout << "Returning to Main Menu..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while(choice != 4);
}
struct Expense
{
    int expenseid;
    string date;
    string category;
    double amount;
    string description;
};

Expense Expenses[100];
int expenseCount=0;
void addExpense()
{
    if(expenseCount>=100)
    {
        cout << "Expense storage is full!" << endl;
        return;
    }
    cout << "Enter Expense ID: ";
    cin>>Expenses[expenseCount].expenseid;
    for(int i=0;i<expenseCount;i++)
    {
        if(Expenses[i].expenseid == Expenses[expenseCount].expenseid)
        {
            cout<< "Duplicate Expense ID!" <<endl;
            return;
        }
    }
    cin.ignore();
    cout << "Enter Date (DD-MM-YYYY): ";
    getline(cin, Expenses[expenseCount].date);
    cout << "Enter Category: ";
    getline(cin, Expenses[expenseCount].category);

    cout<<"Enter Amount: ";
    cin>>Expenses[expenseCount].amount;

    if(Expenses[expenseCount].amount<= 0)
    {
        cout << "Invalid Amount!" << endl;
        return;
    }

    cin.ignore();
    cout << "Enter Description: ";
    getline(cin, Expenses[expenseCount].description);
    expenseCount++;
    cout<<"Expense Added Successfully!"<<endl;
}
void displayExpense()
{
    cout << "======= EXPENSE DETAILS =======" << endl;
    if(expenseCount==0)
    {
        cout << "No Expense Records Found!" << endl;
        return;
    }
    for(int i=0;i< expenseCount;i++)
    {
        cout << "Expense ID: " << Expenses[i].expenseid << endl;
        cout << "Date: " << Expenses[i].date << endl;
        cout << "Category: " << Expenses[i].category << endl;
        cout << "Amount: " << Expenses[i].amount << endl;
        cout << "Description: " << Expenses[i].description << endl;
        cout << "----------------------------" << endl;
    }
}
void expenseManagement()
{
    int choice3;

    do
    {
        cout << "======= EXPENSE MANAGEMENT =======" << endl;
        cout << "1. Add Expense" << endl;
        cout << "2. Display Expense" << endl;
        cout << "3. Back to Main Menu" << endl;
        cout << "Enter Choice: ";
        cin >> choice3;

        switch(choice3)
        {
            case 1:
                addExpense();
                break;

            case 2:
                displayExpense();
                break;

            case 3:
                cout << "Returning to Main Menu..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while(choice3 != 3);
}
class Budget
{
public:
    string category;
    double budgetLimit;
    double amountSpent;
};
vector<Budget>budgets;
void createBudget()
{
    Budget b;
    cout << "Enter Category : "<<endl;
    cin >> b.category;                                                                                                                                                                                                                        cout << "Enter Budget Limit : "<<endl;
    cin >> b.budgetLimit;

if(b.budgetLimit <= 0)
{
    cout << "Invalid Budget Limit!" << endl;
    return;
}

for(int i = 0; i < budgets.size(); i++)
{
    if(budgets[i].category == b.category)
    {
        cout << "Budget Category Already Exists!" << endl;
        return;
    }
}

b.amountSpent = 0;
budgets.push_back(b);

cout << "Budget Created Successfully!" << endl;
}
void addBudgetExpense()
{
    string category;
    double expense;
    bool found = false;
 cout << "Enter Category : "<<endl;
    cin >> category;
 cout << "Enter Expense Amount : "<<endl;
    cin >> expense;
    if(expense <= 0)
{
    cout << "Invalid Expense Amount!" << endl;
    return;
}
 for(int i = 0; i < budgets.size(); i++)
    {
        if(budgets[i].category == category)
        {
            budgets[i].amountSpent += expense;
           cout << "Expense Added Successfully!"<<endl;
           found = true;
            break;
        }
    }                                                                                                                                                                                                                                                   if(!found)
    {
        cout << "Category Not Found!"<<endl;
    }
}

void displayBudgets()
{
    if(budgets.empty())
    {
        cout << "No Budget Records Available!"<<endl;
        return;
    }

    cout << "========== BUDGET REPORT========="<<endl;
    for(int i=0;i<budgets.size(); i++)
    {
        cout << "Category : "<< budgets[i].category<<endl;
        cout << "Budget Limit : Rs." << budgets[i].budgetLimit<<endl;
       cout << "Amount Spent : Rs." << budgets[i].amountSpent<<endl;
        double remaining = budgets[i].budgetLimit -budgets[i].amountSpent;
        cout << "Remaining Budget : Rs." << remaining<<endl;

        if(budgets[i].amountSpent> budgets[i].budgetLimit)
        {
            cout<<"Budget Exceeded"<<endl;
        }
        else
        {
            cout<<"Within Budget"<<endl;
        }
       cout << "----------------------------------------------------------";
    }
}
struct savingsGoal{
    int goalID;
    string goalName;
    double targetAmount;
    double savedamount;
};
savingsGoal goals[100];
int goalCount=0;
void addSavingsGoal()
{
    if(goalCount>= 100)
    {
        cout<<"Goal storage is full!" << endl;
        return;
    }
    cout<<"Enter Goal ID: ";
    cin>>goals[goalCount].goalID;
    for(int i = 0;i<goalCount; i++)
    {
        if(goals[i].goalID==goals[goalCount].goalID)
        {
            cout<<"Duplicate Goal ID!" << endl;
            return;
        }
    }
    cin.ignore();
    cout<<"Enter Goal Name: ";
    getline(cin, goals[goalCount].goalName);
    cout<<"Enter Target Amount: ";
    cin>>goals[goalCount].targetAmount;
    if(goals[goalCount].targetAmount <= 0)
    {
        cout<<"Invalid Target Amount!" << endl;
        return;
    }
    goals[goalCount].savedamount = 0;
    goalCount++;
    cout<<"Savings Goal Created Successfully!" << endl;
}
void addSavingsContribution()
{
    int id;
    double contribution;
    bool found=false;
    cout<<"Enter Goal ID: ";
    cin>>id;
    for(int i =0;i<goalCount; i++)
    {
        if(goals[i].goalID == id)
        {
            cout<<"Enter Contribution Amount: ";
            cin>>contribution;
            if(contribution <= 0)
            {
                cout<<"Invalid Contribution!" << endl;
                return;
            }
            goals[i].savedamount += contribution;
            cout << "Contribution Added Successfully!" << endl;
            found = true;
            break;
        }
    }
    if(!found)
    {
        cout << "Goal ID Not Found!" << endl;
    }
}
void displaySavingsGoals()
{
    if(goalCount == 0)
    {
        cout << "No Savings Goals Found!" << endl;
        return;
    }

    for(int i=0;i<goalCount; i++)
    {
        double remaining=goals[i].targetAmount-goals[i].savedamount;
        double progress=(goals[i].savedamount/goals[i].targetAmount)*100;
        cout<<"Goal ID: " <<goals[i].goalID << endl;
        cout<<"Goal Name: " <<goals[i].goalName << endl;
        cout<<"Target Amount: " <<goals[i].targetAmount << endl;
        cout<<"Saved Amount: "<<goals[i].savedamount << endl;
        cout<<"Remaining Amount: "<<remaining<<endl;
        cout<<"Progress: "<< progress<<"%"<<endl;

        if(goals[i].savedamount>=goals[i].targetAmount)
        {
            cout << "Goal Completed!" <<endl;
        }
    }
}
void analysisAndReport()
{
    int choice8;
    do
    {
        cout << "\n====== ANALYSIS AND REPORT SUMMARY ======" << endl;
        cout << "1. Income and Expense Summary" << endl;
        cout << "2. Category-wise Spending" << endl;
        cout << "3. Account Balance" << endl;
        cout << "4. Budget Variance" << endl;
        cout << "5. Savings Progress" << endl;
        cout << "6. Highest Spending Category" << endl;
        cout << "7. Back to Main Menu" << endl;
        cout << "Enter your choice: ";
        cin >> choice8;

        switch(choice8)
        {
            case 1:
            {
                double totalIncome = 0;
                double totalExpense = 0;
                for(int i=0;i<incomeCount;i++)
                {
                    totalIncome+=Incomes[i].amount;
                }
                for(int i=0;i<expenseCount;i++)
                {
                    totalExpense+=Expenses[i].amount;
                }
                cout<<"Total Income: Rs."<<totalExpense << endl;
                cout<< "Balance: Rs."<<totalIncome - totalExpense << endl;
                     

                break;
            }

            // CASE 2: CATEGORY-WISE SPENDING
            case 2:
            {
                if(expenseCount == 0)
                {
                    cout << "No Expense Records Found!" << endl;
                    break;
                }

                cout << "\n===== CATEGORY-WISE SPENDING =====" << endl;

                for(int i = 0; i < expenseCount; i++)
                {
                    bool alreadyCounted = false;

                    for(int j = 0; j < i; j++)
                    {
                        if(Expenses[i].category ==Expenses[j].category)
                        {
                            alreadyCounted =true;
                            break;
                        }
                    }
                    if(!alreadyCounted)
                    {
                        double total = 0;
                        for(int j=0;j<expenseCount; j++)
                        {
                            if(Expenses[i].category == Expenses[j].category)
                            {
                                total +=Expenses[j].amount;
                            }
                        }
                     cout<<Expenses[i].category<< " : Rs."<<total<<endl;        
                    }
                }
                break;
            }
            case 3:
            {
                if(accountCount == 0)
                {
                    cout<<"No Account Records Found!" << endl;
                    break;
                }
                cout << "======== ACCOUNT BALANCE =====" << endl;

                for(int i = 0; i < accountCount; i++)
                {
                    cout << "Account Name: "
                         << accounts[i].accname << endl;

                    cout<<"Opening Balance: Rs."<<accounts[i].openingbalance<<endl;
                }
                break;
            }
            case 4:
            {
                if(budgets.empty())
                {
                    cout<<"No Budget Records Found!" << endl;
                    break;
                }
                cout << "=========== BUDGET VARIANCE =========="<<endl;
                for(int i =0;i<budgets.size();i++)
                {
                    double variance =budgets[i].budgetLimit - budgets[i].amountSpent;
                    cout<<"Category: "<<budgets[i].category<<endl;
                    cout<<"Budget Limit: Rs." << budgets[i].budgetLimit << endl;
                    cout<<"Amount Spent: Rs."<<budgets[i].amountSpent<<endl;
                    cout<<"Budget Variance: Rs."<<variance<<endl;
                    if(variance<0)
                    {
                        cout<<"Budget Exceeded!"<<endl;
                    }
                    else
                    {
                        cout<<"Within Budget"<<endl;
                    }
                    cout << "----------------------"<<endl;
                }
                break;
            }
            case 5:
            {
                if(goalCount==0)
                {
                    cout<<"No Savings Goals Found!"<<endl;
                    break;
                }
                cout<<"===== SAVINGS PROGRESS ====="<<endl;
                for(int i =0;i<goalCount;i++)
                {
                    double progress=(goals[i].savedamount/goals[i].targetAmount)*100;
                    double remaining=goals[i].targetAmount-goals[i].savedamount;
                    cout<<"Goal Name: "<<goals[i].goalName<<endl;
                    cout<<"Target Amount: Rs."<<goals[i].targetAmount<<endl;
                    cout<<"Saved Amount: Rs."<<goals[i].savedamount<<endl;                        
                    cout<<"Remaining Amount: Rs."<<remaining<<endl;
                    cout<<"Progress: "<<progress<<"%"<<endl;
                    cout << "----------------------" << endl;
                }
                break;
            }
            case 6:
            {
                if(expenseCount==0)
                {
                    cout<<"No Expense Records Found!"<<endl;
                    break;
                }
                double highestAmount=0;
                string highestCategory= "";
                for(int i=0;i<expenseCount;i++)
                {
                    bool alreadyCounted =false;
                    for(int j=0;j <i;j++)
                    {
                        if(Expenses[i].category==Expenses[j].category)
                        {
                            alreadyCounted=true;
                            break;
                        }
                    }
                    if(!alreadyCounted)
                    {
                        double total = 0;
                        for(int j =0;j<expenseCount;j++)
                        {
                            if(Expenses[i].category==Expenses[j].category)
                            {
                                total += Expenses[j].amount;
                            }
                        }

                        if(total>highestAmount)
                        {
                            highestAmount= total;
                            highestCategory = Expenses[i].category;
                        }
                    }
                }
                cout<<"Highest Spending Category: "<<highestCategory<<endl;
                cout<<"Total Spending: Rs."<<highestAmount <<endl;
                break;
            }
            case 7:
                cout<<"Returning to Main Menu..."<<endl;
                break;
            default:
                cout<<"Invalid Choice!"<<endl;
        }
    } while(choice8 != 7);
}
int main()
{
    int choice;
    int choice2;
    do{

        cout<<"=================PERSONAL BUDGET SYSTEM================"<<endl;
        cout<<"1.Account Management"<<endl;
        cout<<"2.Income management"<<endl;
        cout<<"3.Expense Management"<<endl;
        cout<<"4.Budget Planning"<<endl;
        cout<<"5.Savings Goal Tracking"<<endl;
        cout<<"6.Analysis and Reports"<<endl;
        cout<<"7.Exit"<<endl;
        cout<<"Enter your choice: "<<endl;
        cin>>choice;
        switch(choice){
            case 1:
            do{
            cout<<"========ACCOUNT MANAGEMENT========"<<endl;
            cout<<"1.Add account"<<endl;
            cout<<"2.View account"<<endl;
            cout<<"3.Back to Main menu"<<endl;
            cout<<"Enter your choice: "<<endl;
            cin>>choice2;
            switch(choice2)
            {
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
        }while(choice2 !=3);
        break;
            case 2:
            incomeManagement();
            break;
            case 3:
            expenseManagement();
            break;
            case 4:
           int budgetChoice;
           do
    {
        cout<<"========== BUDGET PLANNING ==========" << endl;
        cout<<"1. Create Budget" << endl;
        cout<<"2. Add Budget Expense" << endl;
        cout<<"3. Display Budgets" << endl;
        cout<<"4. Back to Main Menu" << endl;
        cout<<"Enter Choice: ";
        cin>>budgetChoice;
        switch(budgetChoice)
        {
            case 1:
                createBudget();
                break;
            case 2:
                addBudgetExpense();
                break;
            case 3:
                displayBudgets();
                break;
            case 4:
                cout<<"Returning to Main Menu..." <<endl;
                break;
            default:
                cout<<"Invalid Choice!"<<endl;
        }
    }while(budgetChoice !=4);
    break;
    case 5:
    int savingsChoice;
    do
    {
        cout<<"=========== SAVINGS GOAL TRACKING ====="<<endl;
        cout<<"1. Add Savings Goal" <<endl;
        cout<<"2. Add Savings Contribution"<<endl;
        cout<<"3. Display Savings Goals"<<endl;
        cout<<"4. Back to Main Menu"<<endl;
        cout<<"Enter Choice: ";
        cin>>savingsChoice;
        switch(savingsChoice)
        {
            case 1:
                addSavingsGoal();
                break;
            case 2:
                addSavingsContribution();
                break;
            case 3:
                displaySavingsGoals();
                break;
            case 4:
                cout<<"Returning to Main Menu..."<<endl;
                break;
            default:
                cout<<"Invalid Choice!"<<endl;
        }

    } while(savingsChoice != 4);

    break;

           case 6:
            analysisAndReport();
           break;
           case 7:
           cout<<"Thank you!"<<endl;
           break;
           default:
           cout<<"Invalid Choice";
        }
}while(choice !=7);
return 0;


}