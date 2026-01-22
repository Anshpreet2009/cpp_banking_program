#include <iostream>

using std::cout;
using std::cin;

double balance = 0;

void check();
void deposit();
void withdraw();

int main(){
    int choice = -1;

    double num = 0;

    cout << "*** BANKING PROGRAM ***";

    do{

    cout << "\nWhat would you like to do?\n";
    cout << "1.Check Balance\n";
    cout << "2.Deposit Money\n";
    cout << "3.Withdraw Money\n";
    cout << "4.Exit Bank\n";

    cout << "Choose an option: ";

    cin >> choice;



    switch(choice)
    {
        case 1:
            check();
            break;
        case 2:
            deposit();
            break;
        case 3:
            withdraw();
            break;
        case 4:
            cout << "\n*****************************\n";
            cout << "Thank you for using the bank!";
            cout << "\n*****************************\n";
            break;
        default:
            cout << "\n*******************************************\n";
            cout << "You didn't choose a number between 1 and 4!";
            cout << "\n*******************************************\n";
            break;
    }



    }while(choice != 4);



    return 0;
}

void check(){
    cout << "\n*************************************\n";
    cout << "You currently have a balance of $" << balance;
    cout << "\n*************************************\n";
}

void deposit(){
    double num = 0;

    cout << "\nEnter amount to deposit: $";
    cin >> num;

    if(num <= 0){
        cout << "You didn't enter a valid number!\n";
    }
    else{
        balance = balance + num;

        cout << "\n****************************\n";
        cout << "Successfully deposited $" << num;
        cout << "\n****************************\n";

        cout << "\n*************************************\n";
        cout << "You currently have a balance of $" << balance;
        cout << "\n*************************************\n";
    }
}

void withdraw(){
    double num = 0;

    cout << "\nEnter amount to withdraw: $";
    cin >> num;

    if(num <= 0){
        cout << "You didn't enter a valid number!\n";
    }
    else if(num >= balance){
        cout << "You don't have sufficient funds!\n";
    }
    else{
        balance = balance - num;

        cout << "\n***************************\n";
        cout << "Successfully withdrew $" << num;
        cout << "\n***************************\n";

        cout << "\n*************************************\n";
        cout << "You currently have a balance of $" << balance;
        cout << "\n*************************************\n";
    }
}
