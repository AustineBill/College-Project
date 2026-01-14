#include <conio.h>
#include <cstdio>
#include <iostream>
#include <string.h>
#include <cstdlib>
#include <string>
#include <fstream>


using namespace std;

static int p = 0;



string Driver[10]= {};
string Age[60]= {};
string Sex[10]= {};
string Contact[10]= {};
string Years[50]= {};


string BusNum[5] = {}; 
string Payment[1000]= {};
string Arrival[50]= {};
string Departure[50]= {};
string location[200]= {};
string Destination[200]= {};


string Number[5] = {};
string Custn[10] ={};
string Cus_Seat[32]={};




class a

{
  char age[60], sex[10], contact[10], experience[50], cus_seat[32];
  char Busn[5], driver[10], arrive[10], depart[10], locate[15], destiny[15], fare[1000], seat[8][4][10] ;
  char number[5];
  char SeatCan[32], BusCan[5];


public:

  void install();

  void allotment();

  void empty();

  void show();

  void cancel();
  
  void exit();

  void position(int i);

}

bus[5];

void vline(char ch)

{

  for (int i=80;i>0;i--)

  cout<<ch;

}

void a::install(){
	//int Busn;
	

	
	   system("cls");
    cout << "\n\n\n\n";
    cout << "\t\t\t\t\t\t\t\t        =================================================\n";
    cout << "\t\t\t\t\t\t\t\t    ###################::Driver's Identity'::##################\n";
	cout << "\t\t\t\t\t\t\t\t        =================================================\n";
	
   cout<<"\n\t\t\t\t\t\t\t\t\t\tDriver's name: ";
   cin>>bus[p].driver;
   cout<<"\n\t\t\t\t\t\t\t\t\t\tDriver's Age: ";
   cin>>bus[p].age;
   cout<<"\n\t\t\t\t\t\t\t\t\t\tDriver's Sex: ";
   cin>>bus[p].sex;
   cout<<"\n\t\t\t\t\t\t\t\t\t\tDriver's Contact Number: ";
   cin>>bus[p].contact;
   cout<<"\n\t\t\t\t\t\t\t\t\t\tDriver's Year's of Experience': ";
   cin>>bus[p].experience;
   
  B:

	system("cls");
    cout << "\n\n\n\n";
    cout << "\t\t\t\t\t\t\t\t\t\t          =================================================\n";
    cout << "\t\t\t\t\t\t\t\t\t\t          ###################::ADD BUS::##################\n";
   
    cout << "\t\t\t\t\t\t\t\t\t\t ==================================================================\n";
    cout << "\t\t\t\t\t\t\t\t\t\t     #################::BUS RESERVATION ROUTE::################\n";
    cout << "\t\t\t\t\t\t\t\t\t\t ==================================================================\n\n\n";
    cout << "\t\t\t\t\t\t\t\t\t\t ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n";
    cout << "\t\t\t\t\t\t\t\t\t\t ||||\tBusNo. 1 | 2:00 PM | 4:00 PM | Manila to Batangas  |200 ||||\n";
    cout << "\t\t\t\t\t\t\t\t\t\t -----------------------------------------------------------\n";
    cout << "\t\t\t\t\t\t\t\t\t\t ||||\tBusNo. 2 | 3:00 PM | 7:00 PM | Manila to Bataan    |500 ||||\n";
    cout << "\t\t\t\t\t\t\t\t\t\t ------------------------------------------------------------\n";
    cout << "\t\t\t\t\t\t\t\t\t\t ||||\tBusNo. 3 | 4:00 PM | 5:00 PM | Manila to Laguna    |100 ||||\n";
    cout << "\t\t\t\t\t\t\t\t\t\t ------------------------------------------------------------\n";
    cout << "\t\t\t\t\t\t\t\t\t\t ||||\tBusNo. 4 | 5:00 PM | 9:00 PM | Manila to Pampanga  |400 ||||\n";
    cout << "\t\t\t\t\t\t\t\t\t\t ------------------------------------------------------------\n";
    cout << "\t\t\t\t\t\t\t\t\t\t ||||\tBusNo. 5 | 1:00 PM | 5:00 AM | Manila to Aurora    |800 ||||\n";
    cout << "\t\t\t\t\t\t\t\t\t\t ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n";

  cout<<"\n\t\t\t\t\t\t\t\t\t\tBus Number: ";
  cin>>bus[p].Busn;
  cout<<"\n\t\t\t\t\t\t\t\t\t\tArrival time: ";
  cin>>bus[p].arrive; 
  cout<<"\n\t\t\t\t\t\t\t\t\t\tDeparture Time: ";
  cin>>bus[p].depart;
  cout<<"\n\t\t\t\t\t\t\t\t\t\tLocation: \t\t\t";
  cin>>bus[p].locate;
  cout<<"\n\t\t\t\t\t\t\t\t\t\tDestination: \t\t\t";
  cin>>bus[p].destiny;
  cout<<"\n\t\t\t\t\t\t\t\t\t\tFare: \t\t\t";
  cin>>bus[p].fare;
  
  bus[p].empty();
  p++;
  

   for (int x = 0; x < p; x++) {
		if (BusNum[x] == "\0") 
		{        
		Driver[x] = driver;
		Age[x] = age;
        Sex[x] = sex;
        Contact[x] = contact;
        Years[x] = experience;                                     
		BusNum[x] = Busn;
		Arrival[x] = arrive;
        Departure [x] = depart;
        location[x] = locate;
        Destination [x] = destiny;
        Payment[x] = fare;
		
		break;
		}
	}
	
	ofstream Drivers_Record;
	Drivers_Record.open("C:\\Users\\user\\Desktop\\Project BRS\\Driver's Record.txt");
	

	for (int x=0; x < 6; x++) {
		if (BusNum[x] == "\0") {
			break;
		}
		else{
			Drivers_Record <<  "Driver's Name: " + Driver[x] + " || Driver's Age': " + Age[x] + " || Driver's Sex: " + Sex[x] + " || Contact No.: " + Contact[x] + " || Years of Experience: " + Years[x] << endl;
			Drivers_Record <<  "  Bus Number: " + BusNum[x] +  " || Arrival: " + Arrival[x] + " || Departion: " + Departure[x] + " || Form: " + location[x] + " || To: " + Destination[x] + " || Fare: " + Payment[x]<< endl;
		   
		}
	}



    

    cout << "\n\t\t\t\t\t\t\t\t\t\tBus Added Successfully...!!!:-> \n";

}

void a::allotment()

{



  int seat;
  //int cus_seat;
  top:
  cout<<"\t\t\t\t\t\t\t\t\tBus Number: ";
  cin >> number;
  int n;
  for(n=0;n<=p;n++)

  {
    if(strcmp(bus[n].Busn, number)==0)
    break;
  }

  while(n<=p)
  {
  	S:
    cout<<"\t\t\t\t\t\t\t\t\tSeat Number: ";
     cin >> seat;
    cout<<"\t\t\t\t\t\t\t\t\tEnter Seat Number for Certainty Record!: ";
     cin >> cus_seat;
    if(seat>32)
    {
      cout<<"\nThere are only 32 seats available in this bus.";
    }
    else
    {
        if (strcmp(bus[n].seat[seat/4][(seat%4)-1], "Empty")==0)
      {
        cout<<"\t\t\t\t\t\t\t\t\tEnter Passanger's Name: ";
        cin>>bus[n].seat[seat/4][(seat%4)-1];
        
        cout<<"Congratulations!!! You Reserve seat number: " << seat << endl;
        break;
      }
    else
      cout<<"The seat no. is already reserved.\n";
      }
      }

    if(n>p)
    {
      cout<<"Enter correct bus no.\n";
      goto top;
    }
    
       
        
    	for (int x = 0; x < 32; x++) {
		if (Number[x] == "\0") 
		{                                              
		Number[x] =number;
		break;
		}
	}
		for (int x = 0; x < 32; x++) {
		if (Cus_Seat[x] == "\0") 
		{                                              
		
	    Cus_Seat[x] = cus_seat;
	    Custn[x] = bus[n].seat[seat/4][(seat%4)-1];
		break;
		}
	}
			
	ofstream Passengers_Record;
	 Passengers_Record.open("C:\\Users\\user\\Desktop\\Project BRS\\Passenger's Record.txt");
	 
	
	for (int x=0; x < 50; x++) {
        if (Number[x] == "\0") {
			break;
		}
		
		else{
			Passengers_Record <<  "Bus Number: " + Number[x]; 
		 
		} 
	
		if (Cus_Seat[x] == "\0") {
			break;
		}
		
		else{
			
		  	Passengers_Record <<" || Seat Number: " + Cus_Seat[x] +  " || Customer's Name: " + Custn[x] << endl;
		} 
		
		
}

  }


void a::empty()

{

  for(int i=0; i<8;i++)

  {

    for(int j=0;j<4;j++)

    {

      strcpy(bus[p].seat[i][j], "Empty");

    }

  }

}

void a::show()

{

  int n;
  char number[5];
  cout<<"Enter Bus Number: ";
  cin>>number;
  for(n=0;n<=p;n++)
  {
    if(strcmp(bus[n].Busn, number)==0)
    break;
  }

while(n<=p)

{
   cout<<"\t\t\t\t\t\t\t\t\t\n"; vline('*') ;
   
  cout<<"nDriver: \t"<<bus[n].driver<<"Arrival time: \t" <<bus[n].arrive<<"Departure time:"<<bus[n].depart <<"nFrom: \t"<<bus[n].locate<<"To: \t"<< bus[n].destiny<<"\n";
  
   cout<<"\t\t\t\t\t\t\t\t\t\n"; vline('*');
  bus[0].position(n);

  int a=1;

  for (int i=0; i<8; i++)

  {

    for(int j=0;j<4;j++)

    {

      a++;

      if(strcmp(bus[n].seat[i][j],"Empty")!=0)

      cout<<"The seat no "<<(a-1)<<" is reserved for "<<bus[n].seat[i][j]<<". \n";

    }
  }
  
  break;
  system("pause");
  
  
  if(n>p)

    cout<<"Enter Correct Bus No: ";

}
}


void a::position(int l)

{

  int s=0;p=0;

  for (int i =0; i<8;i++)

  {

    cout<<"\n";

    for (int j = 0;j<4; j++)

    {

      s++;

      if(strcmp(bus[l].seat[i][j], "Empty")==0)

        {

          cout.width(5);
          cout.fill(' ');
          cout<<s<<".";
          cout.width(10);
          cout.fill(' ');
          cout<<bus[l].seat[i][j];

          p++;
          
        }

        else

        {

        cout.width(5);
        cout.fill(' ');
        cout<<s<<".";
        cout.width(10);
        cout.fill(' ');
        cout<<bus[l].seat[i][j];
        }

      }

    }

  cout<<"\n\nThere are "<<p<<" seats empty in Bus No: "<<bus[l].Busn;

  }

void a::cancel()
{
	

	fstream Passengers_Record;
	 Passengers_Record.open("C:\\Users\\user\\Desktop\\Project BRS\\Passenger's Record.txt");
	
	

    cout <<" Seat Number That Wants to Cancel: ";
     cin >> SeatCan; 
     
     cout <<" Which Bus Number That Wants to Cancel: ";
    cin >> BusCan;
    
    
    
     	for (int x = 0; x < 50; x++) {
     		if (Cus_Seat[x] == SeatCan) {
     			if (Number[x] == BusCan) { 
	                                              
		        Number[x] = BusCan;
	} 
		else {
		cout << "No Record Found! \n";
		break;
	}	
     
		        Cus_Seat[x] = " Cancel Seat! ";
		        Custn[x] = " Unknown ";    
		cout<< "Successfully Deleted!!\n";
	    break;
	}
}	


}



void a::exit(){
	

	
}

int main() {
	
	A:
system("cls");
int User_choice;

while(1)

{


  
system("cls");

        // Sample Routes
        cout << "\n\n\n";
        cout << "\t\t\t\t\t\t\t\t\t\t ===========================================================\n";
        cout << "\t\t\t\t\t\t\t\t\t\t #################::BUS RESERVATION SYSTEM::################\n";
        cout << "\t\t\t\t\t\t\t\t\t\t ===========================================================\n\n\n";
        cout << "\t\t\t\t\t\t\t\t\t\t ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n";
        cout << "\t\t\t\t\t\t\t\t\t\t ||||\t1. Install                                       ||||\n";
        cout << "\t\t\t\t\t\t\t\t\t\t -----------------------------------------------------------\n";
        cout << "\t\t\t\t\t\t\t\t\t\t ||||\t2. Reservation                                   ||||\n";
        cout << "\t\t\t\t\t\t\t\t\t\t ------------------------------------------------------------\n";
        cout << "\t\t\t\t\t\t\t\t\t\t ||||\t3. Show                                          ||||\n";
        cout << "\t\t\t\t\t\t\t\t\t\t ------------------------------------------------------------\n";
        cout << "\t\t\t\t\t\t\t\t\t\t ||||\t4. Cancel Ticket                                 ||||\n";
        cout << "\t\t\t\t\t\t\t\t\t\t ------------------------------------------------------------\n";
        cout << "\t\t\t\t\t\t\t\t\t\t ||||\t5. Exit                                          ||||\n";
        cout << "\t\t\t\t\t\t\t\t\t\t ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n";

        cout << "\n\t\t\t\t\t\t\t\t\t\tEnter your choice:-> ";
        cin >> User_choice;

    switch (User_choice) {
    case 1:  bus[p].install();
      break;

    case 2:  bus[p].allotment();
    system("pause");
      break;

    case 3:  bus[p].show();
    system("pause");
      break;

    case 4:  bus[p].cancel();
    system("pause");
      break;
      
    case 5: bus[p].exit();
     exit(0);
     break;

  }

}

return 0;

}
