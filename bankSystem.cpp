#include <iostream>
#include <fstream>
using namespace std;
class Bank
{
private:
  string name ,address;
  char acc_type;
  float balance;
public:
  void openAccount();
  void deposit();
  void withdraw();
  void display();
};

void Bank ::openAccount(){
  cout<< "Enter your name: ";
  cin>>name;
  cout<< "Enter your address: ";
  cin>>address;
  cout<< "Enter your account type (S/C): ";
  cin>>acc_type;
  cout<< "Enter initial deposit amount: ";
  cin>>balance;

  ofstream file("bank.txt", ios::app);
  file << name << " "
       << address << " "
       << acc_type << " "
       << balance << endl;

  file.close();

  cout<<"Current balance: "<<balance<<endl;
  cout<<"Account Open is successful!\n";
}
void Bank::deposit(){
  float amount ;
  cout<<"Enter your deposit amount: ";
  cin>>amount;
  balance +=amount;

  ofstream file("bank.txt");
  file << name << " "
       << address << " "
       << acc_type << " "
       << balance << endl;
  file.close();

  cout<<"Current balance: "<<balance<<endl;
}
void Bank::withdraw(){
  int amount;
  cout<<"Enter the withdraw amount: ";
  cin>>amount;
  if(amount <= balance ){
    balance -=amount;

    ofstream file("bank.txt");
    file << name << " "
         << address << " "
         << acc_type << " "
         << balance << endl;
    file.close();

    cout<<"Withdrawal successfull!\n";
    cout<<"Current balance: "<<balance<<endl;
  }
  else{
    cout<<"Insufficienct balance!\n ";
  }
}
void Bank::display(){

  ifstream file("bank.txt");
  file >> name >> address >> acc_type >> balance;
  file.close();

  cout<<"Account holder name: "<<name<<endl;
  cout<<"Address: "<<address<<endl;
  cout<<"Account typr: "<<acc_type<<endl;
  cout<<"Account balance: "<<balance<<endl;
}

int main(){

  Bank customer;

  int choice = 0;
  do
  {
    cout<<"1. Account open\n";
    cout<<"2. deposit money\n";
    cout<<"3. withdraw money\n";
    cout<<"4. Display Account\n";
    cout<<"5. Exait\n";
    cout<<"Enter your choice: ";
    cin>>choice;
  
  switch (choice)
  {
  case 1:
    customer.openAccount();
    break;
  case 2:
    customer.deposit();
    break;
  case 3:
    customer.withdraw();
    break;
  case 4:
    customer.display();
    break;
  case 5:
    cout<<"Think You "<<endl;
    break;
  default:
    cout<<"Wrong choice!\n";
    break;
  }
  } while (choice != 5);
  return 0;
}