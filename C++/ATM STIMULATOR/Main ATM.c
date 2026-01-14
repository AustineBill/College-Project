#include <iostream>
#include <fstream>//ifstream, ofstream, fstream
#define MAX 50

using namespace std;

typedef struct Trans{
int Acc_num; //int Idep;
int bal_inq, wdraw, dep, funt, cpin, ottrans;
}Optrans;

typedef struct Info{
long long Cnum;
int Acc_num, Birth, Idep, Pcode;
char Fnum[MAX], Lnum[MAX], month[MAX];
int day, year;
}REC;

typedef struct student{
    REC sr[MAX];//ARRAY OF STRUCTURES
    Optrans mon[MAX];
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
    void birth();
    void Balance();
    void Withdraw();
    void Deposit();
    void FundTrans();
    void Modify_Pin();
    void OtTrans();

};



int menu(){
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

void MyRegister:: birth(){
REC date;


cout <<"Enter Birthday!! \n";

cout <<"Enter Month:  "; cin >> date.month;
cout <<"Enter Day:  "; cin >> date.day;
cout <<"Enter Year: "; cin >> date.year;


//if (month>=12)
//cout<<"\nInvalid Month!";
if (date.day>=31)
cout<<"\nInvalid Day!";
else if (date.year>=1980)
cout<<"\nInvalid Year!";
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

MyRegister reg;
reg.makenull();
Optrans trans;
REC info;
char verify;
while(1){
    switch(menu()) {
    case 1: system("cls"); cout <<"Please Enter Your INFORMATION \n";
            cout <<"Account Num: "; cin >> info.Acc_num;
            cout <<"First Name: ";cin >> info.Fnum;
            cout <<"Last Name: ";cin >> info.Lnum;
            reg.birth();
			cout <<"Contact Number: ";cin >> info.Cnum;
			cout <<"Initial Deposit(MIN: 5000): ";cin >> info.Idep;
            cout <<"Pin Code:  ";cin >> info.Pcode;
            system("pause");
            reg.add(info);
            
            cout <<"----------PRINT----------\n";
            reg.display();
            
        
            system("pause");
            break;
    case 2: system("cls");cout << "Transaction \n";
            cout <<"[1] BALANCE INQUIRY  \n";
            cout <<"[2] WITHDARW \n";
            cout <<"[3] DEPOSIT\n";
            cout <<"[4] FUND TRANSFER\n";
            cout <<"[5] CHANGE PIN CODE\n";
            cout <<"[6] OTHER TRANSACTIONS\n";
            cout <<"[7] Exit\n";
            cout <<"Enter: ";
            cin >> select;
            switch(select) {
	            case 1:
	               cout <<"BALANCE INQUIRY: ", info.Idep;  cin >> info.bal_inq;break;
	            case 2:
	            		cout <<"Withdraw: "; cin >> trans.wdraw;break
                case 3:
                   cout <<"DEPOSIT: ";  cin >> trans.dep;break;
                case 4:
	               cout <<"FUND TRANSFER: ";  cin >> trans.funt;break;
	            case 5:
                   cout <<"CHANGE PIN CODE: ";  cin >> trans.cpin;break;
                case 6:
                   cout <<"OTHER TRANSCATIONS ";  cin >> trans.ottrans;break;
                case 7:menu(); // Go back to Menu
            }
    default: cout << "Invalid input.\n";system("pause");
        }
    cout <<"Are you sure Want to Verify (Y or N): ";
    cin >> verify;
    if(verify == 'Y' || verify == 'y' ){
        cout <<"Your Account is Now Successfully Verified!!\n\n\t";
        system("pause");
			}
			else if (verify == 'N' || verify == 'n'){
				cout <<"Comeback if You are ready to inquiry!!";
				system("cls");
				exit(1);
    }
}
return(0);
}


void MyRegister::display(){
system("cls");
int i;
for(i=0;i <=list.last;i++){			
cout << i+1 << ".) " << "Account Number: "; cout << list.sr[i].Acc_num << "\n";
cout << "Name: "; cout << list.sr[i].Lnum << "  " <<  list.sr[i].Fnum << "\n";
cout << "Birthday: "; cout << list.sr[i].month << "  " << list.sr[i].day << "  " << list.sr[i].year << "\n";
cout << "Contact Number: "; cout << list.sr[i].Cnum << "\n";
cout << "Initial Deposit: "; cout << list.sr[i].Idep << "\n";
cout << "Pincode: "; cout << list.sr[i].Pcode << "\n";
}
system("pause");
}


void MyRegister::Withdraw(){
	//cout << "\nPlease enter amount to withdraw: ";
            //cin >> amountToWithDraw;
            if (list.mon.wdraw > balance)
            {
                cout << "There is no insufficient funds in your account" << endl;
                cout << "Do you want another transaction?\nPress 1 to proceed and 2 to exit" << endl;
                cout << ">>";
                cin >> anotherTransaction;
                if (anotherTransaction == 1)
                    transaction();
            }
            else
            {
                balance -= amountToWithDraw;
                cout << "You have withdrawn $" << amountToWithDraw << ".00 and you balance is $" << balance << ".00" << endl;
                cout << "Do you want another transaction?\nPress 1 to proceed and 2 to exit \n" << endl;
                cout << ">>";
                cin >> anotherTransaction;
                if (anotherTransaction == 1)
                    transaction();
            }
}

bool MyRegister::isFull(){
   return(list.last==MAX-1);
}




 
    
void save(){
FILE *fp;
int i;
fp = fopen("MP3_C.txt","w+"); //textfile(txt) because cannot create dbf format.

if (fp==NULL){
    printf("SAVING......\n");
    system("pause");
}

else {
    for (i=0;i<=list.last;i++)
        fprintf(fp,"%s\n%d %d %d\n",list.sr[i].name,list.sr[i].q1,list.sr[i].q2,list.sr[i].q3);
}
fclose(fp);
}
void retrieve(){
FILE *fp;
REC r;
fp = fopen("MP3_C.txt","r+");// same textfile 
if (fp==NULL){
    printf("File error.\n");
    system("pause");
}
else {
    while (!feof(fp)){
      fscanf(fp,"%s\n%d %d %d\n",r.name,&r.q1,&r.q2,&r.q3);
      add(r);
   }
   fclose(fp);
 }
}
