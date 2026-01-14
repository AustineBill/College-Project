#include <stdio.h>
#include <string.h>
#include <conio.h>
#include <ctype.h>
#include <stdlib.h>

char pin[7];
int code;
void encrypt();
void decrypt();

void pincode(){
int index =0;
char ch;
while((ch=getch())!=13 && index<5){
    if (index<0)
        index=0;
    if(ch==8){//backspace ascii is 8
        putch('\b');
        putch(' ');
        putch('\b');
        index--;
     continue;
    }
    if(isdigit(ch)){
     pin[index++]=ch;
     putch('*');
    }
}
if (index==5)
    pin[index++]=ch;
pin[index]='\0';

}
int main(){
code = rand() % 99;
printf("Enter PIN: ");
pincode();
encrypt();
printf("\nEncrypted Pin Code = %s\n",pin);
system("pause");
decrypt();
printf("decrypted Pin Code = %s\n",pin);
return 0;
}
void encrypt(){
int i=0;
while(pin[i]!='\0'){
    pin[i]=pin[i] + code;
    i++;
}

}
void decrypt(){
int i=0;
while(pin[i]!='\0'){
    pin[i]=pin[i] - code;
    i++;
}

}
