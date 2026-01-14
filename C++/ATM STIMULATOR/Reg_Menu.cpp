#include <iostream>
#include <fstream>//ifstream, ofstream, fstream
#define MAX 50

using namespace std;

typedef struct Info{
long long Cnum;
int openTrans, input_code;
int Acc_num, Idep, Pcode;
char Fnum[MAX], Lnum[MAX]; //month[MAX];
int month, day, year;
int wdraw, dep, funt, cpin, ottrans;
}REC;

typedef struct student{
    REC sr[MAX];//ARRAY OF STRUCTURES
    int last;
}STU;

class MyRegister {
private:
    STU list;
    bool isFull();
    int locPosition(int n);
public:
    void display();
    void makenull();
    void add(REC x);
    void save();

};

int Main_menu(){
int op;
system("cls");
cout << "Choose your option\n";
cout <<"[1] REGISTRATION  \n";
cout <<"[2] TRANSACTION \n";
cout <<"[3] Exit\n";
cout <<"Enter: ";
cin >> op;
return(op);
}


int Transaction_Menu(){
int select;
system("cls");
cout <<"[1] BALANCE INQUIRY  \n";
cout <<"[2] WITHDARW \n";
cout <<"[3] DEPOSIT\n";
cout <<"[4] FUND TRANSFER\n";
cout <<"[5] CHANGE PIN CODE\n";
cout <<"[6] OTHER TRANSACTIONS\n";
cout <<"[7] Exit\n";
cout <<"Enter: ";
cin >> select;
return(select);
}

int MyRegister::locPosition(int n){
int i;
for (i=0;i<=list.last;i++){
    if (list.sr[i].Acc_num>n)
        return (i);
}    
return (i);//L.last+1
}

void MyRegister::makenull(){
  list.last = -1;
}


void MyRegister::add(REC x){
int i,p;

if (isFull()){
    cout <<"List is full.\n";
    system("pause");
}

else {
    p=locPosition(x.Acc_num);
    for (i=list.last;i>=p;i--){
        list.sr[i+1]=list.sr[i];
    }
        list.sr[p] = x;

        list.last++;
 }
}

int main(){
//int bal_inq, wdraw, dep, funt, cpin, ottrans;
MyRegister reg;
reg.makenull();
REC info;
char verify;
while(1){
    switch(Main_menu()) {
    case 1: system("cls"); cout <<"Please Enter Your INFORMATION \n";
            cout <<"Account Num: "; cin >> info.Acc_num;
            cout <<"First Name: ";cin >> info.Fnum;
            cout <<"Last Name: ";cin >> info.Lnum;
            cout<<"Please enter your Birthdate (MM-DD-YYYY):";
            cin>>info.month>>info.day>>info.year;
            if (info.month>=12)
                cout<<"\nInvalid Month!";
                if (info.day>=31)
                cout<<"\nInvalid Day!";
                if (info.year>=1980)
                cout<<"Invalid Year!";
			cout <<"Contact Number: ";cin >> info.Cnum;
			cout <<"Initial Deposit(MIN: 5000): ";cin >> info.Idep;
            cout <<"Pin Code:  ";cin >> info.Pcode;
            system("pause");
            reg.add(info);
            cout <<"Are you sure Want to Verify (Y or N): ";
            cin >> verify;
            if(verify == 'Y' || verify == 'y' ){
            cout <<"Your Account is Now Successfully Verified!!\n\n\t";
            cout <<"Wait for the Receipt to Print!!\n\n\t";
            system("pause");
			}
			else if (verify == 'N' || verify == 'n'){
				cout <<"Comeback if You are ready to inquiry!!";
				system("cls");
				exit(1);
    }
            cout <<"----------PRINT RECEIPT----------\n";
            reg.display();
            break;
    case 2: system("cls");cout << "Transaction \n";
            cout <<"Enter Your Account Number: ";
            cin >> info.openTrans;
            cout <<"Enter Your Pin Code: ";
            cin >> info.input_code;
            if (info.openTrans == info.Acc_num){
               if (info.input_code == info.Pcode) {
			switch(Transaction_Menu()) {
	            case 1:cout <<"BALANCE INQUIRY: ", info.Idep;
	                system("pause");break;
	            case 2:cout <<"WITHDRAW: ", info.wdraw;
	                system("pause");break;
	            case 3:cout <<"DEPOSIT: ", info.dep;
	                system("pause");break;
	           }
	       	}
        }
    case 3: reg.save();exit(0);
    }
}
return(0);
}


void MyRegister::display(){
system("cls");
int i;
for(i=0;i<=list.last;i++){			
cout << "Account Number: "; cout << list.sr[i].Acc_num << "\n";
cout << "Name: "; cout << list.sr[i].Lnum << "," <<  list.sr[i].Fnum << "\n";
cout << "Birthday: "; cout << list.sr[i].month << "," << list.sr[i].day << "," << list.sr[i].year << "\n";
cout << "Contact Number: "; cout << list.sr[i].Cnum << "\n";
cout << "Initial Deposit: "; cout << list.sr[i].Idep << "\n";
cout << "Pincode: "; cout << list.sr[i].Pcode << "\n";
}
system("pause");
}

bool MyRegister::isFull(){
   return(list.last==MAX-1);
}

void MyRegister::save(){
fstream fp;
fp.open("Account.txt",ios::out); //textfile format beacuse cannot create dbf

if(!fp) {
    cout<<"Error in creating file!!!";
  }
for (int i = 0;i<=list.last;i++){
   fp << list.sr[i].Acc_num<<endl<<list.sr[i].Idep<<endl;
}
fp.close();
}



 
    

