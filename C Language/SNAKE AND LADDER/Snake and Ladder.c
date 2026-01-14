#include<stdio.h> // function of input and output of this game
#include<stdlib.h> // function to allocate the input "system(cls)" for erased previous board
#include<unistd.h> // for sleep or delay in timer  = countdown timer
#include<time.h> // 3 seconds elapsed time given to each player before their turn

// Trihsia

// Run program = Bautsita
// Main  anything and duo player = malic
// multiplayer nad lucky mode (featured) = Jade
// rd and rdm including library and purpose = Trishia
// chart = brix



//intro = baltazar Intro of the game including the pagpapakila and purpose and the gmae itself


int rd() // 1 die to roll (1-6) // Trishia
{
   int rem;
      A:rem=rand()%7; // jump Statement
         if(rem==0)
         goto A;
         else
            return rem;
}
int rdm() // 2 dice to roll (6 + 6 = 12) // Trishia
{
   int rem;
      B:rem=rand()%13; // Jump Statement
         if(rem<=6)
         goto B;
         else
            return rem;
}



void displaychart(int curp, char player[6]) // The table for snake and ladder (1-100) // Brix
{
   int cl,r,t,c,sft=0,diceres,pos1,pos2;


   if(curp==100) // Winners
   {
      printf("Congratulations!!!!!! \n\n Player %s wins\n", player);
      if (pos1==100)
      {
          printf("You derserve it!! %s", pos1);
      }
      else if (pos2==100)
      {
          printf("You derserve it!! %s", pos2);
      }
      else {
        printf("WELL DONE!!");
      }
      scanf("%*s");
      exit(0);
   }

   for(cl=10;cl>0;cl--)
   {
      t=cl-1;
      if((sft%2)==0)
         {
            c=0;
               for(r=10;r>=1;r--)
               {
                  diceres=(cl*r)+(t*c++);

                  if(curp==diceres)
                     printf("%s\t",player);
                  else
                     printf("%d\t",diceres);

               }
            sft++;
         }

      else
         {
            c=9;
            for(r=1;r<=10;r++)
            {
               diceres=(cl*r)+(t*c--);

               if(curp==diceres)
                  printf("%s\t",player);
               else
                  printf("%d\t",diceres);
            }


            sft++;
         }
         printf("\n\n");

}
}
int main() // where evertyhing is input and ouput including the 3 feature  Modes for the game // Austine

{


   int i,dice,cur_pos1=0,cur_pos2=0,cur_pos3=0,cur_pos4=0;
   char ch,op,name1[20], name2[20],name3[20],name4[20];
   int iCounter = 5;




   printf("		             ***************** SNAKE AND LADDER GAME *******************  \n");
printf("		             *****************  Coded By Group (*-*) Ewww (*-*) *******************  \n\n");


while(1) // Choosing Game Modes
    {
            printf("\tChoose your Game Mode\n");
            printf("\t[1] Duo Player \n");
            printf("\t[2] MultiPlayer\n");
            printf("\t[3] Lucky Mode\n");
            printf("\t[4] Exit\n");
            scanf("\t%s",&op);

            switch(op) // switch for 3 modes for the game
            {
                case '1':op;                     // Austine
    printf("Please Enter your Name Player 1:  ");
	scanf("%s",&name1);
	printf("Player name: %s\n", name1);

	fflush(stdin);
	printf("Please Enter your name Player 2:  ");
	scanf("%s",&name2);
	printf("Player name: %s\n\n", name2);

	while (iCounter != 0)
{
    printf("\n\n\tCountdown timer!: %d", iCounter);
    iCounter--;
    sleep(1);
    system("cls");
}
printf("\nStart Now!!!!\n");

	while (2)
        // Duo Player: is an mode that allows to player to have a duel until one still standing
    {
            printf("Snakes: | 40 to 2  | 54 to 5  | 59 to 23 | 94 to 87 | 78 to 36 | 30 to 9 |\nDSnakes:| 73 to 52 | 52 to 28 | 97 to 76 | 76 to 55 |\nLadder: | 39 to 61 | 37 to 65 | 67 to 95 | 50 to 72 |\n\n");
            printf("Choose your option\n");
            printf("[1] Player 1 plays\n");
            printf("[2] Player 2 plays\n");
            printf("[3] Exit\n");
            scanf("  %s",&ch);

            double time_spent = 0.0;
            clock_t begin = clock();
            sleep(3);
            clock_t end = clock();

            //time_spent += (double)(end - begin) / CLOCKS_PER_SEC;

            switch(ch)
         {

            case '1':dice=rdm();
                     system("cls");
                     printf("\n\n\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                     printf("\t\t\t    Snakes And Ladders\n");
                     printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
               cur_pos1=dice+cur_pos1;


            if(cur_pos1<101)
            {
                   if(cur_pos1==40)
                  {
                     displaychart(2,"-P1-");//snake
                     cur_pos1=cur_pos1-38;
                  }
                  else if(cur_pos1==54)
                  {
                     displaychart(5,"-P1-");//snake
                     cur_pos1=cur_pos1-49;
                  }
                  else if(cur_pos1==59)
                  {
                     displaychart(23,"-P1-");//snake
                     cur_pos1=cur_pos1-36;
                  }
                  else if(cur_pos1==97)
                  {
                     displaychart(76,"-P1-");//snake
                     cur_pos1=cur_pos1-21;
                  }
                  else if(cur_pos1==76)
                  {
                     displaychart(55,"-P1-");//snake
                     cur_pos1=cur_pos1-21;
                  }
                  else if(cur_pos1==99)
                  {
                     displaychart(85,"-P1-");//snake
                     cur_pos1=cur_pos1-14;
                  }
                  else if(cur_pos1==94)
                  {
                     displaychart(87,"-P1-");//snake
                     cur_pos1=cur_pos1-7;
                  }
                  else if(cur_pos1==78)
                  {
                     displaychart(36,"-P1-");//snake
                     cur_pos1=cur_pos1-42;
                  }
                  else if(cur_pos1==73)
                  {
                     displaychart(52,"-P1-");//snake
                     cur_pos1=cur_pos1-21;
                  }
                  else if(cur_pos1==52)
                  {
                     displaychart(28,"-P1-");//snake
                     cur_pos1=cur_pos1-24;
                  }
                  else if(cur_pos1==30)
                  {
                     displaychart(9,"-P1-");//snake
                     cur_pos1=cur_pos1-21;
                  }
                  else if(cur_pos1==37)
                  {
                     displaychart(65,"-P1-");//ladder
                     cur_pos1=cur_pos1+28;
                  }
                  else if(cur_pos1==39)
                  {
                     displaychart(61,"-P1-");//ladder
                     cur_pos1=cur_pos1+22;
                  }
                  else if(cur_pos1==67)
                  {
                     displaychart(95,"-P1-");//ladder
                     cur_pos1=cur_pos1+28;
                  }
                  else if(cur_pos1==50)
                  {
                     displaychart(72,"-P1-");//ladder
                     cur_pos1=cur_pos1+22;
                  }

                  else
                  {
                     displaychart(cur_pos1,"-P1-");
                  }
                        printf("\t\t\t\tTwo Dice = %d\n",dice);

                        printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");

            }
            else
            {
                  cur_pos1=cur_pos1-rdm();
                  system("cls");
                  printf("Range exceeded of Player 1.\n");
                      displaychart(cur_pos1,"-P1-");
                  printf("\t\t\t\tTwo Dice = %d\n",dice);
                  printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                  cur_pos1=cur_pos1-dice;
            }
                    printf("Player 1 %s\n",name1);
                    printf("Position is %d\n",cur_pos1);

                    printf("Player 2 %s\n",name2);

                    printf("Position is %d\n\n",cur_pos2);

                    printf("It's Your Turn Now! %s\n\n", name2);





            break;
            case '2':dice=rdm();
                    system("cls");
                    printf("\n\n\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                    printf("\t\t\t    Snakes And Ladders\n");
                    printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
            cur_pos2=dice+cur_pos2;
            if(cur_pos2<101)
            {
               if(cur_pos2==40)
                  {
                     displaychart(2,"-P2-");//snake
                     cur_pos2=cur_pos2-38;
                  }
                  else if(cur_pos2==54)
                  {
                     displaychart(5,"-P2-");//snake
                     cur_pos2=cur_pos2-49;
                  }
                  else if(cur_pos2==59)
                  {
                     displaychart(23,"-P2-");//snake
                     cur_pos2=cur_pos2-36;
                  }
                  else if(cur_pos2==97)
                  {
                     displaychart(76,"-P2-");//snake
                     cur_pos2=cur_pos2-21;
                  }
                  else if(cur_pos2==76)
                  {
                     displaychart(55,"-P2-");//snake
                     cur_pos2=cur_pos2-21;
                  }
                  else if(cur_pos2==94)
                  {
                     displaychart(87,"-P2-");//snake
                     cur_pos2=cur_pos2-7;
                  }
                  else if(cur_pos2==78)
                  {
                     displaychart(36,"-P2-");//snake
                     cur_pos2=cur_pos2-42;
                  }
                  else if(cur_pos2==73)
                  {
                     displaychart(52,"-P2-");//snake
                     cur_pos2=cur_pos2-21;
                  }
                  else if(cur_pos2==52)
                  {
                     displaychart(28,"-P2-");//snake
                     cur_pos2=cur_pos2-24;
                  }
                  else if(cur_pos2==30)
                  {
                     displaychart(9,"-P2-");//snake
                     cur_pos2=cur_pos2-21;
                  }
                  else if(cur_pos2==37)
                  {
                     displaychart(65,"-P2-");//ladder
                     cur_pos2=cur_pos2+28;
                  }
                  else if(cur_pos2==39)
                  {
                     displaychart(61,"-P2-");//ladder
                     cur_pos2=cur_pos2+22;
                  }
                  else if(cur_pos2==67)
                  {
                     displaychart(95,"-P2-");//ladder
                     cur_pos2=cur_pos2+28;
                  }
                  else if(cur_pos2==50)
                  {
                     displaychart(72,"-P2-");//ladder
                     cur_pos2=cur_pos2+22;
                  }

               else
               {
                  displaychart(cur_pos2,"-P2-");
               }
                  printf("\t\t\t\tTwo Dice = %d\n",dice);
                  printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
            }

            else
            {
               cur_pos2=cur_pos2-rdm();
               system("cls");
                  printf("Range exceeded of Player 2.\n");
                  displaychart(cur_pos2,"-P2-");
                  printf("\t\t\t\tTwo Dice = %d\n",dice);
                  printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                  cur_pos2=cur_pos2-dice;
            }
               printf("Player 1: %s\n",name1);

               printf("Position is %d\n",cur_pos1);

               printf("Player 2 %s\n",name2);

               printf("Position is %d\n\n",cur_pos2);

               //printf("The elapsed time is %f second", time_spent);

               printf("It's Your Turn Now! %s\n\n", name1);

            break;

            case '3':exit(0);
            break;

            default:printf("Incorrect choice.Try Again\n");
         }
    }
            break;

            case '2' :op;                         // Jade
    printf("Please Enter your Name Player 1:  ");
	scanf("%s",&name1);
	printf("Player name: %s\n", name1);

	fflush(stdin);
	printf("Please Enter your name Player 2:  ");
	scanf("%s",&name2);
	printf("Player name: %s\n", name2);

	fflush(stdin);
	printf("Please Enter your name Player 3:  ");
	scanf("%s",&name3);
	printf("Player name: %s\n", name3);

	fflush(stdin);
	printf("Please Enter your name Player 4:  ");
	scanf("%s",&name4);
	printf("Player name: %s\n\n", name4);

	while (iCounter != 0)
{
    printf("\n\n\tCountdown timer!: %d", iCounter);
    iCounter--;
    sleep(1);
    system("cls");
}
printf("\nStart Now!!!!\n");

	while (3)
        // Multiplayer mode: is a game mode Where 4 players can join together to a long running game giving plenty of time to enjoy.
    {
            printf("Snakes: | 40 to 2  | 54 to 5  | 59 to 23 | 94 to 87 | 78 to 36 | 30 to 9 |\nDSnakes:| 73 to 52 | 52 to 28 | 97 to 76 | 76 to 55 |\nLadder: | 39 to 61 | 37 to 65 | 67 to 95 | 50 to 72 |\n\n");
            printf("Choose your option\n");
            printf("[1] Player 1 plays\n");
            printf("[2] Player 2 plays\n");
            printf("[3] Player 3 plays\n");
            printf("[4] Player 4 plays\n");
            printf("[5] Exit\n");
            scanf("  %s",&ch);

            switch(ch)
         {

            case '1':dice=rd();
                     system("cls");
                     printf("\n\n\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                     printf("\t\t\t    Snakes And Ladders\n");
                     printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
               cur_pos1=dice+cur_pos1;
               if(cur_pos2<101)
               {

                   if(cur_pos1==40)
                  {
                     displaychart(2,"-P1-");//snake
                     cur_pos1=cur_pos1-38;
                  }
                  else if(cur_pos1==54)
                  {
                     displaychart(5,"-P1-");//snake
                     cur_pos1=cur_pos1-49;
                  }
                  else if(cur_pos1==59)
                  {
                     displaychart(23,"-P1-");//snake
                     cur_pos1=cur_pos1-36;
                  }
                  else if(cur_pos1==97)
                  {
                     displaychart(76,"-P1-");//snake
                     cur_pos1=cur_pos1-21;
                  }
                  else if(cur_pos1==76)
                  {
                     displaychart(55,"-P1-");//snake
                     cur_pos1=cur_pos1-21;
                  }
                  else if(cur_pos1==94)
                  {
                     displaychart(87,"-P1-");//snake
                     cur_pos1=cur_pos1-7;
                  }
                  else if(cur_pos1==78)
                  {
                     displaychart(36,"-P1-");//snake
                     cur_pos1=cur_pos1-42;
                  }
                  else if(cur_pos1==73)
                  {
                     displaychart(52,"-P1-");//snake
                     cur_pos1=cur_pos1-21;
                  }
                  else if(cur_pos1==52)
                  {
                     displaychart(28,"-P1-");//snake
                     cur_pos1=cur_pos1-24;
                  }
                  else if(cur_pos1==30)
                  {
                     displaychart(9,"-P1-");//snake
                     cur_pos1=cur_pos1-21;
                  }
                  else if(cur_pos1==37)
                  {
                     displaychart(65,"-P1-");//ladder
                     cur_pos1=cur_pos1+28;
                  }
                  else if(cur_pos1==39)
                  {
                     displaychart(61,"-P1-");//ladder
                     cur_pos1=cur_pos1+22;
                  }
                  else if(cur_pos1==67)
                  {
                     displaychart(95,"-P1-");//ladder
                     cur_pos1=cur_pos1+28;
                  }
                  else if(cur_pos1==50)
                  {
                     displaychart(72,"-P1-");//ladder
                     cur_pos1=cur_pos1+22;
                  }

                  else
                  {
                     displaychart(cur_pos1,"-P1-");
                  }
                        printf("\t\t\t\tDice = %d\n",dice);
                        printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
         }
            else
            {
                  cur_pos1=cur_pos1-rd();
                  printf("Range exceeded of Player 1.\n");
                  displaychart(cur_pos1,"-P1-");
                  printf("\t\t\t\tDice = %d\n",dice);
                  printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                  cur_pos1=cur_pos1-dice;
            }
                    printf("Player 1 %s\n",name1);
                    printf("Position is %d\n",cur_pos1);

                    printf("Player 2 %s\n",name2);
                    printf("Position is %d\n",cur_pos2);

                    printf("Player 3 %s\n",name3);
                    printf("Position is %d\n",cur_pos3);

                    printf("Player 4 %s\n",name4);
                    printf("Position is %d\n\n",cur_pos4);

                    printf("It's Your Turn Now! %s\n\n", name2);





            break;
            case '2':dice=rd();
                    system("cls");
                    printf("\n\n\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                    printf("\t\t\t    Snakes And Ladders\n");
                    printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
            cur_pos2=dice+cur_pos2;
            if(cur_pos2<101)
            {
               if(cur_pos2==40)
                  {
                     displaychart(2,"-P2-");//snake
                     cur_pos2=cur_pos2-38;
                  }
                  else if(cur_pos2==54)
                  {
                     displaychart(5,"-P2-");//snake
                     cur_pos2=cur_pos2-49;
                  }
                  else if(cur_pos2==59)
                  {
                     displaychart(23,"-P2-");//snake
                     cur_pos2=cur_pos2-36;
                  }
                  else if(cur_pos2==97)
                  {
                     displaychart(76,"-P2-");//snake
                     cur_pos2=cur_pos2-21;
                  }
                  else if(cur_pos2==76)
                  {
                     displaychart(55,"-P2-");//snake
                     cur_pos2=cur_pos2-21;
                  }
                  else if(cur_pos2==94)
                  {
                     displaychart(87,"-P2-");//snake
                     cur_pos2=cur_pos2-7;
                  }
                  else if(cur_pos2==78)
                  {
                     displaychart(36,"-P2-");//snake
                     cur_pos2=cur_pos2-42;
                  }
                  else if(cur_pos2==73)
                  {
                     displaychart(52,"-P2-");//snake
                     cur_pos2=cur_pos2-21;
                  }
                  else if(cur_pos2==52)
                  {
                     displaychart(28,"-P2-");//snake
                     cur_pos2=cur_pos2-24;
                  }
                  else if(cur_pos2==30)
                  {
                     displaychart(9,"-P2-");//snake
                     cur_pos2=cur_pos2-21;
                  }
                  else if(cur_pos2==37)
                  {
                     displaychart(65,"-P2-");//ladder
                     cur_pos2=cur_pos2+28;
                  }
                  else if(cur_pos2==39)
                  {
                     displaychart(61,"-P2-");//ladder
                     cur_pos2=cur_pos2+22;
                  }
                  else if(cur_pos2==67)
                  {
                     displaychart(95,"-P2-");//ladder
                     cur_pos2=cur_pos2+28;
                  }
                  else if(cur_pos2==50)
                  {
                     displaychart(72,"-P2-");//ladder
                     cur_pos2=cur_pos2+22;
                  }
               else
               {
                  displaychart(cur_pos2,"-P2-");
               }
                  printf("\t\t\t\tDice = %d\n",dice);
                  printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
            }

            else
            {
               cur_pos2=cur_pos2-dice;
                  printf("Range exceeded of Player 2.\n");
                  displaychart(cur_pos2,"-P2-");
                  printf("\t\t\t\tDice = %d\n",dice);
                  printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                  cur_pos2=cur_pos2-3;
            }
               printf("Player 1 %s\n",name1);
               printf("Position is %d\n",cur_pos1);

               printf("Player 2 %s\n",name2);
               printf("Position is %d\n",cur_pos2);

               printf("Player 3 %s\n",name3);
               printf("Position is %d\n",cur_pos3);

               printf("Player 4 %s\n",name4);
                    printf("Position is %d\n\n",cur_pos4);

               printf("It's Your Turn Now! %s\n\n", name3);


            break;
            case '3':dice=rd();
                    system("cls");
                    printf("\n\n\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                    printf("\t\t\t    Snakes And Ladders\n");
                    printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");

            cur_pos3=dice+cur_pos3;
            if(cur_pos3<101)
            {
              if(cur_pos3==40)
                  {
                     displaychart(2,"-P3-");//snake
                     cur_pos3=cur_pos3-38;
                  }
                  else if(cur_pos3==54)
                  {
                     displaychart(5,"-P3-");//snake
                     cur_pos3=cur_pos3-49;
                  }
                  else if(cur_pos3==59)
                  {
                     displaychart(23,"-P3-");//snake
                     cur_pos3=cur_pos3-36;
                  }
                  else if(cur_pos3==97)
                  {
                     displaychart(76,"-P3-");//snake
                     cur_pos3=cur_pos3-21;
                  }
                  else if(cur_pos3==76)
                  {
                     displaychart(55,"-P3-");//snake
                     cur_pos3=cur_pos3-21;
                  }
                  else if(cur_pos3==94)
                  {
                     displaychart(87,"-P3-");//snake
                     cur_pos3=cur_pos3-7;
                  }
                  else if(cur_pos3==78)
                  {
                     displaychart(36,"-P3-");//snake
                     cur_pos3=cur_pos3-42;
                  }
                  else if(cur_pos3==73)
                  {
                     displaychart(52,"-P3-");//snake
                     cur_pos3=cur_pos3-21;
                  }
                  else if(cur_pos3==52)
                  {
                     displaychart(28,"-P3-");//snake
                     cur_pos3=cur_pos3-24;
                  }
                  else if(cur_pos3==30)
                  {
                     displaychart(9,"-P3-");//snake
                     cur_pos3=cur_pos3-21;
                  }
                  else if(cur_pos3==37)
                  {
                     displaychart(65,"-P3-");//ladder
                     cur_pos3=cur_pos3+28;
                  }
                  else if(cur_pos3==39)
                  {
                     displaychart(61,"-P3-");//ladder
                     cur_pos3=cur_pos3+22;
                  }
                  else if(cur_pos3==67)
                  {
                     displaychart(95,"-P3-");//ladder
                     cur_pos3=cur_pos3+28;
                  }
                  else if(cur_pos3==50)
                  {
                     displaychart(72,"-P3-");//ladder
                     cur_pos3=cur_pos3+22;
                  }

               else
               {
                  displaychart(cur_pos3,"-P3-");
               }
                  printf("\t\t\t\tDice = %d\n",dice);
                  printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
            }

            else
            {
               cur_pos3=cur_pos3-dice;
                  printf("Range exceeded of Player 3.\n");
                  displaychart(cur_pos3,"-P3-");
                  printf("\t\t\t\tDice = %d\n",dice);
                  printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                  cur_pos3=cur_pos3-3;
            }
               printf("Player 1 %s\n",name1);
               printf("Position is %d\n",cur_pos1);

               printf("Player 2 %s\n",name2);
               printf("Position is %d\n",cur_pos2);

               printf("Player 3 %s\n",name3);
               printf("Position is %d\n",cur_pos3);

               printf("Player 4 %s\n",name4);
               printf("Position is %d\n\n",cur_pos4);

               printf("It's Your Turn Now! %s\n\n", name4);

            break;
            case '4':dice=rd();
                     system("cls");
                     printf("\n\n\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                     printf("\t\t\t    Snakes And Ladders\n");
                     printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
               cur_pos4=dice+cur_pos4;


            if(cur_pos4<101)
            {
                   if(cur_pos4==40)
                  {
                     displaychart(2,"-P4-");//snake
                     cur_pos4=cur_pos4-38;
                  }
                  else if(cur_pos4==54)
                  {
                     displaychart(5,"-P4-");//snake
                     cur_pos4=cur_pos4-49;
                  }
                  else if(cur_pos4==59)
                  {
                     displaychart(23,"-P4-");//snake
                     cur_pos4=cur_pos4-36;
                  }
                  else if(cur_pos4==97)
                  {
                     displaychart(76,"-P4-");//snake
                     cur_pos4=cur_pos4-21;
                  }
                  else if(cur_pos4==76)
                  {
                     displaychart(55,"-P4-");//snake
                     cur_pos4=cur_pos4-21;
                  }
                  else if(cur_pos4==94)
                  {
                     displaychart(87,"-P4-");//snake
                     cur_pos4=cur_pos4-7;
                  }
                  else if(cur_pos4==78)
                  {
                     displaychart(36,"-P4-");//snake
                     cur_pos4=cur_pos4-42;
                  }
                  else if(cur_pos4==73)
                  {
                     displaychart(52,"-P4-");//snake
                     cur_pos4=cur_pos4-21;
                  }
                  else if(cur_pos4==52)
                  {
                     displaychart(28,"-P4-");//snake
                     cur_pos4=cur_pos4-24;
                  }
                  else if(cur_pos4==30)
                  {
                     displaychart(9,"-P4-");//snake
                     cur_pos4=cur_pos4-21;
                  }
                  else if(cur_pos4==37)
                  {
                     displaychart(65,"-P4-");//ladder
                     cur_pos4=cur_pos4+28;
                  }
                  else if(cur_pos4==39)
                  {
                     displaychart(61,"-P4-");//ladder
                     cur_pos4=cur_pos4+22;
                  }
                  else if(cur_pos4==67)
                  {
                     displaychart(95,"-P4-");//ladder
                     cur_pos4=cur_pos4+28;
                  }
                  else if(cur_pos4==50)
                  {
                     displaychart(72,"-P4-");//ladder
                     cur_pos4=cur_pos4+22;
                  }
                  else
                  {
                     displaychart(cur_pos4,"-P4-");
                  }
                        printf("\t\t\t\tDice = %d\n",dice);
                        printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
            }
            else
            {
                  cur_pos4=cur_pos4-dice;
                  printf("Range exceeded of Player 4.\n");
                  displaychart(cur_pos4,"-P4-");
                  printf("\t\t\t\tDice = %d\n",dice);
                  printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                  cur_pos4=cur_pos4-dice;
            }


                    printf("Player 1 %s\n",name1);
                    printf("Position is %d\n",cur_pos1);

                    printf("Player 2 %s\n",name2);
                    printf("Position is %d\n",cur_pos2);

                    printf("Player 3 %s\n",name3);
                    printf("Position is %d\n",cur_pos3);

                    printf("Player 4 %s\n",name4);
                    printf("Position is %d\n\n",cur_pos4);


                    printf("It's Your Turn Now! %s\n\n", name1);


            break;
            case '5':exit(0);
            break;

            default:printf("Incorrect choice.Try Again\n");
         }
    }


            case '3':op;                       // Jade
    //Lucky Mode : is an featured game that is  similar to duo player that gives a twist in sense of gaining another chance to roll if you get to a lucky numbers in the game.
    printf("Please Enter your Name Player 1:  ");
	scanf("%s",&name1);
	printf("Player name: %s\n", name1);

	fflush(stdin);
	printf("Please Enter your name Player 2:  ");
	scanf("%s",&name2);
	printf("Player name: %s\n\n", name2);

	while (iCounter != 0)
{
    printf("\n\n\tCountdown timer!: %d", iCounter);
    iCounter--;
    sleep(1);
    system("cls");
}
printf("\nStart Now!!!!\n");

	while (4)
    {
            printf("Snakes: | 40 to 2  | 54 to 5  | 59 to 23 | 94 to 87 | 78 to 36 | 30 to 9 |\nDSnakes:| 73 to 52 | 52 to 28 | 97 to 76 | 76 to 55 |\nLadder: | 39 to 61 | 37 to 65 | 67 to 95 | 50 to 72 |\nLucky:  | 25 | 44 | 68 | 93 |\n\n");
            printf("Choose your option\n");
            printf("[1] Player 1 plays\n");
            printf("[2] Player 2 plays\n");
            printf("[3] Exit\n");
            scanf("  %s",&ch);

            double time_spent = 0.0;

            clock_t begin = clock();

            sleep(3);

            clock_t end = clock();

            //time_spent += (double)(end - begin) / CLOCKS_PER_SEC;


            switch(ch)
         {

            case '1':dice=rdm();
                     system("cls");
                     printf("\n\n\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                     printf("\t\t\t    Snakes And Ladders\n");
                     printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
               cur_pos1=dice+cur_pos1;


            if(cur_pos1<101)
            {
                   if(cur_pos1==40)
                  {
                     displaychart(2,"-P1-");//snake
                     cur_pos1=cur_pos1-38;
                  }
                  else if(cur_pos1==54)
                  {
                     displaychart(5,"-P1-");//snake
                     cur_pos1=cur_pos1-49;
                  }
                  else if(cur_pos1==59)
                  {
                     displaychart(23,"-P1-");//snake
                     cur_pos1=cur_pos1-36;
                  }
                  else if(cur_pos1==97)
                  {
                     displaychart(76,"-P1-");//snake
                     cur_pos1=cur_pos1-21;
                  }
                  else if(cur_pos1==76)
                  {
                     displaychart(55,"-P1-");//snake
                     cur_pos1=cur_pos1-21;
                  }
                  else if(cur_pos1==99)
                  {
                     displaychart(85,"-P1-");//snake
                     cur_pos1=cur_pos1-14;
                  }
                   else if(cur_pos1==94)
                  {
                     displaychart(87,"-P1-");//snake
                     cur_pos1=cur_pos1-7;
                  }
                  else if(cur_pos1==78)
                  {
                     displaychart(36,"-P1-");//snake
                     cur_pos1=cur_pos1-42;
                  }
                  else if(cur_pos1==73)
                  {
                     displaychart(52,"-P1-");//snake
                     cur_pos1=cur_pos1-21;
                  }
                  else if(cur_pos1==52)
                  {
                     displaychart(28,"-P1-");//snake
                     cur_pos1=cur_pos1-24;
                  }
                  else if(cur_pos1==30)
                  {
                     displaychart(9,"-P1-");//snake
                     cur_pos1=cur_pos1-21;
                  }
                  else if(cur_pos1==37)
                  {
                     displaychart(65,"-P1-");//ladder
                     cur_pos1=cur_pos1+28;
                  }
                  else if(cur_pos1==39)
                  {
                     displaychart(61,"-P1-");//ladder
                     cur_pos1=cur_pos1+22;
                  }
                  else if(cur_pos1==67)
                  {
                     displaychart(95,"-P1-");//ladder
                     cur_pos1=cur_pos1+28;
                  }
                  else if(cur_pos1==50)
                  {
                     displaychart(72,"-P1-");//ladder
                     cur_pos1=cur_pos1+22;
                  }

                  else
                  {
                     displaychart(cur_pos1,"-P1-");
                  }
                        printf("\t\t\t\tTwo Dice = %d\n",dice);

                        printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");

            }
            else
            {
                  cur_pos1=cur_pos1-rdm();
                  printf("Range exceeded of Player 1.\n");
                  displaychart(cur_pos1,"-P1-");
                  printf("\t\t\t\tTwo Dice = %d\n",dice);
                  printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                  cur_pos1=cur_pos1-dice;

            }



           if (cur_pos1==44) {
               printf("\t\tYou Got a Chance to Roll Again! %s \n\n",name1); // lucky
           }
           else if (cur_pos1==25) {
               printf("\t\tYou Got a Chance to Roll Again! %s \n\n",name1);//lucky
           }
           else if (cur_pos1==93) {
               printf("\t\tYou Got a Chance to Roll Again! %s \n\n",name1);//lucky
           }
           else if (cur_pos1==68) {
               printf("\t\tYou Got a Chance to Roll Again! %s \n\n",name1);//lucky
           }
           else
           {
               printf("\t\tIt's Your Turn Now! %s\n\n", name2);
           }

                    printf("Player 1 %s\n",name1);
                    printf("Position is %d\n",cur_pos1);

                    printf("Player 2 %s\n",name2);
                    printf("Position is %d\n\n",cur_pos2);



            break;
            case '2':dice=rdm();
                    system("cls");
                    printf("\n\n\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                    printf("\t\t\t    Snakes And Ladders\n");
                    printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
            cur_pos2=dice+cur_pos2;
            if(cur_pos2<101)
            {
               if(cur_pos2==40)
                  {
                     displaychart(2,"-P2-");//snake
                     cur_pos2=cur_pos2-38;
                  }
                  else if(cur_pos2==54)
                  {
                     displaychart(5,"-P2-");//snake
                     cur_pos2=cur_pos2-49;
                  }
                  else if(cur_pos2==59)
                  {
                     displaychart(23,"-P2-");//snake
                     cur_pos2=cur_pos2-36;
                  }
                  else if(cur_pos2==97)
                  {
                     displaychart(76,"-P2-");//snake
                     cur_pos2=cur_pos2-21;
                  }
                  else if(cur_pos2==76)
                  {
                     displaychart(55,"-P2-");//snake
                     cur_pos2=cur_pos2-21;
                  }
                  else if(cur_pos2==94)
                  {
                     displaychart(87,"-P2-");//snake
                     cur_pos2=cur_pos2-7;
                  }
                  else if(cur_pos2==78)
                  {
                     displaychart(36,"-P2-");//snake
                     cur_pos2=cur_pos2-42;
                  }
                  else if(cur_pos2==73)
                  {
                     displaychart(52,"-P2-");//snake
                     cur_pos2=cur_pos2-21;
                  }
                  else if(cur_pos2==52)
                  {
                     displaychart(28,"-P2-");//snake
                     cur_pos2=cur_pos2-24;
                  }
                  else if(cur_pos2==30)
                  {
                     displaychart(9,"-P2-");//snake
                     cur_pos2=cur_pos2-21;
                  }
                  else if(cur_pos2==37)
                  {
                     displaychart(65,"-P2-");//ladder
                     cur_pos2=cur_pos2+28;
                  }
                  else if(cur_pos2==39)
                  {
                     displaychart(61,"-P2-");//ladder
                     cur_pos2=cur_pos2+22;
                  }
                  else if(cur_pos2==67)
                  {
                     displaychart(95,"-P2-");//ladder
                     cur_pos2=cur_pos2+28;
                  }
                  else if(cur_pos2==50)
                  {
                     displaychart(72,"-P2-");//ladder
                     cur_pos2=cur_pos2+22;
                  }

               else
               {
                  displaychart(cur_pos2,"-P2-");
               }
                  printf("\t\t\t\tTwo Dice = %d\n",dice);
                  printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
            }

            else
            {
               cur_pos2=cur_pos2-rdm();
                  printf("Range exceeded of Player 2.\n");
                  displaychart(cur_pos2,"-P2-");
                  printf("\t\t\t\tTwo Dice = %d\n",dice);
                  printf("\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\xcd\n");
                  cur_pos2=cur_pos2-dice;

            }


            if (cur_pos2==44) {
               printf("\t\tYou Got a Chance to Roll Again! %s \n\n",name2);//lucky
           }
            else if (cur_pos2==25) {
               printf("\t\tYou Got a Chance to Roll Again! %s \n\n",name2);//lucky
           }
           else if (cur_pos2==68) {
               printf("\t\tYou Got a Chance to Roll Again! %s \n\n",name2);//lucky
           }
           else if (cur_pos2==93) {
               printf("\t\tYou Got a Chance to Roll Again! %s \n\n",name2);//lucky
           }
           else
           {
                printf("\t\tIt's Your Turn Now! %s\n\n", name1);

           }

               printf("Player 1: %s\n",name1);

               printf("Position is %d\n",cur_pos1);

               printf("Player 2 %s\n",name2);

               printf("Position is %d\n\n",cur_pos2);




            break;



            case '4':exit(0); // Exit of the Game
            break;

            default:printf("Incorrect choice.Try Again\n");
         }
    }
    }
    }
}
                               // BAUTISTA fOR Running the Game


