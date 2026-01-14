#include <stdio.h>
#include <string.h>
#include <conio.h>
#include <stdlib.h>

int Acc_num[6];

//void transaction(int Acc_num[6]){
	
//}

int menu(){
int op;
system("cls");
printf("Choose your option\n");
printf("[1] REGISTRATION  \n");
printf("[2] TRANSACTION \n");
printf("[3] Exit\n");
printf("Enter: ");
scanf("%d",&op);
return(op);
}

int main(){
int Acc_num[5], Birth, Cnum, Idep, Pcode;
char Fnum, Lnum;
int select;

int bal_inq, wdraw, dep, funt, cpin, ottrans;
 
while(1){
    switch(menu()) {
    case 1: system("cls"); printf("Please Enter Your INFORMATION \n");
            printf("ACCOUNT NUMBER: ");scanf("%d",&Acc_num);
            printf("First Name: ");scanf("%s",&Fnum);
            printf("Last Name: ");scanf("%s",&Lnum);
            printf("Birthday:  ");scanf("%d",&Birth);
			printf("Contact Number: ");scanf("%d",&Cnum);
			printf("Initial Deposit(MIN: 5000): ");scanf("%d",&Idep);
            printf("Pin Code:  ");scanf("%d",&Pcode);
            break;
    case 2: system("cls");printf("Transaction \n");
            printf("[1] BALANCE INQUIRY  \n");
            printf("[2] WITHDARW \n");
            printf("[3] DEPOSIT\n");
            printf("[4] FUND TRANSFER\n");
            printf("[5] CHANGE PIN CODE\n");
            printf("[6] OTHER TRANSACTIONS\n");
            printf("[7] Exit\n");
            printf("Enter: ");
            scanf("%d",&select);
            switch(select) {
	            case 1:
	               printf("BALANCE INQUIRY: ", Idep);scanf("%d",&bal_inq);break;
	            case 2:
                   printf("WITHDRAW: ");scanf("%d",&wdraw);break;
                case 3:
                   printf("DEPOSIT: ");scanf("%d",&dep);break;
                case 4:
	               printf("FUND TRANSFER: ");scanf("%d",&funt);break;
	            case 5:
                   printf("CHANGE PIN CODE: ");scanf("%d",&cpin);break;
                case 6:
                   printf("OTHER TRANSCATIONS ");scanf("%d",&ottrans);break;
                case 7:menu(); // Go back to Menu
            }
    default: printf("Invalid input.\n");system("pause");
			}
	}
			
return(0);			
}


/*cout << "Account Number: ", info.Acc_num, "\n";
            cout << "Name"; info.Lnum << info.Fnum, "\n";
            cout << "Birthday"; info.Birth,  "\n";
            cout << "Contact Number"; info.Cnum, "\n";
            cout << "Initial Deposit"; info.Idep,  "\n";
            cout << "Pincode"; info.Pcode, "\n";
        }*
