#include <iostream>
#include <iomanip>
using namespace std;

int main(){
	string name, typeRoom;
	int room, day, patient=0;
	char medical, dietary, next;
	float charge, total=0,collect=0;
	
	cout << "WeCare Service: Charges";
	cout << "\nRoom Type";
	cout << "\n\t1. Single(RM300/day)";
	cout << "\n\t2. Twin Sharing(RM200/day)";
	cout << "\n\t3. Triple Sharing(RM100/day)";
	cout << "\nUtility charges (RM20/day)";
	cout << "\nHousekeeping charges (RM30/day)";
	cout << "\nOptional:";
	cout << "\n\tMedical service fee (RM20/day)";
	cout << "\n\tDietary service fee (RM25/day)" << endl << endl;

	do{
	cout << "Enter patient name: ";
	getline(cin, name);

	cout << "Enter room choice: ";
	cin >> room;

	while(room!=1 && room!=2 && room!=3){
		cout << "Enter room choice: ";
		cin >> room;
	}
	
	switch(room){
		case 1:
			typeRoom = "Single"; 
			charge = 300;
			break;
		case 2:
			typeRoom = "Twin Sharing";
			charge = 200;
			break;
		case 3:
			typeRoom = "Triple Sharing";
			charge = 100;
	}

	cout << "Enter number of days: ";
	cin >> day;
	
	cin.ignore();
	
	cout << "Medical service required? (Y/N): ";
	cin.get(medical);

	cin.ignore();

	cout << "Dietary service required? (Y/N): ";
	cin.get(dietary);


	cout << "\n        WeCare Services: Patient Billing Statement\n\n";

	cout << "Patient Name : " << name << endl;
	cout << "Type of room : " << typeRoom << endl;
	cout << "No. of Days : " << day << endl << endl;

	float RoomC=charge*day, UtilityC = 20.00*day, HousekeepingC=30.00*day, MedicalFee=20.00*day, DietaryFee=25.00*day;

	cout << fixed << setprecision(2) << "Room Charges (RM)          : " << RoomC;
	cout << "\nUtility Charges (RM)       : " << UtilityC;
	cout << "\nHousekeeping (RM)          : " << HousekeepingC;

	if(medical=='Y'){
		cout << "\nMedical Fee (RM)           : " << MedicalFee;
		total += RoomC+UtilityC+HousekeepingC+MedicalFee;
	}else if(medical='N'){
		total += RoomC+UtilityC+HousekeepingC;
	}

	if(dietary=='Y'){
		cout << "\nDietary Fee (RM)           : " << DietaryFee;
		total += DietaryFee;
	}else if(dietary='N'){
	
	}
	
	cout <<fixed<<setprecision(2) <<"\n\nTOTAL DUE (RM)             : " << total;
	
	cout << "\n\nNext patient? (Y/N): ";
	cin >> next;
	
	
	cin.ignore();
	
	patient++;
	collect+=total;
	total=0;
	}while(next=='Y');
	
	cout << "\nTotal patient: " << patient;
	cout << fixed << setprecision(2) << "\nTotal collection: RM" << collect;
	
	
	return 0;
}
