// Bank 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<string>
#include<iomanip>
#include"MyLib.h"
#include"Clients.h"
using  namespace std;
const string ClientsFile = "Clients.txt";
void PrintMinMenue();
void PrintMinMenue();
string ReadAccountNumber()
{
	string n = "";
	cout << "Enter your AccountNumber:\n";
		getline(cin >> ws, n);


	return n;
}
void GoBackToMinMenu()
{
	cout << "\n\nPress any key to go back to Min Menu....\n\n";
	system("pause>0");
	PrintMinMenue();
}
enum enMinMenueOptions
{
	emListClients = 1, emAddNewClient = 2,
	emDeleteClient = 3, emUpdateClient = 4,
	emFindClient = 5, emExit = 6
};
short ReadMinMenueOptions()
{
	cout << "Choose what do yoy want to do [1..6]";
	short Choice = 0;
	cin >> Choice;
	return Choice;
}

void ShowAddNweClientsScreen()
{
	cout << "\n-------------------------------------------------\n";
	cout << "\t Add New Clients Screen ";
	cout << "\n-------------------------------------------------\n";
	Clients::AddNewClients();
}
void ShowDeleteClientScreen()
{
	cout << "\n-------------------------------------------------\n ";
	cout << "              Delete Client Screen                 ";
	cout << "\n-------------------------------------------------\n ";
	
	vector<Clients::Clients>Vclient = Clients::LoadClientDataFromFile(Clients::ClientsFile);
	string AccountNumber = ReadAccountNumber();
	Clients::DeleteClientsByAccountNumber(AccountNumber, Vclient);
	

}
void ShowUpdateClientScreen()
{
	cout << "\n-------------------------------------------------\n ";
	cout << "\t UpDate Client Info Screen";
	cout << "\n-------------------------------------------------\n ";
	vector<Clients::Clients>Vclient = Clients::LoadClientDataFromFile(Clients::ClientsFile);
	string AccountNumber = ReadAccountNumber();
	Clients::UPDateClientWithAccountNumber(Vclient, AccountNumber);
	

}
void ShowFindClientScreen()
{
	cout << "\n-------------------------------------------------\n ";
	cout << "\t  Find Client Screen";

	cout << "\n-------------------------------------------------\n ";
	Clients::Clients stC;
	vector<Clients::Clients>Vclient = Clients::LoadClientDataFromFile(Clients::ClientsFile);
	string AccountNumber = ReadAccountNumber();
	if (Clients::FindeClientByAccountNumber(Mylib::Trim(AccountNumber), Vclient, stC))
	{
		Clients::PrintClientCard(stC);
	}
	else
	{
		cout << "\n Client With AcountNumber(" << AccountNumber << ") is Not Found";

	}
}
void ShowAllClient()
{
	vector<Clients::Clients>Vclien= Clients::LoadClientDataFromFile(Clients::ClientsFile);
	Clients::pRINTAllClientsData(Vclien);
}
void ShowEndScreen()
{
	cout << "\n-------------------------------------------------\n ";
	cout << "\t  Program Ends :-)";

	cout << "\n-------------------------------------------------\n ";
}
void PrintOperation(enMinMenueOptions em)
{
	switch (em)
	{
	    case enMinMenueOptions::emListClients:
		
		system("cls");
		ShowAllClient();
		GoBackToMinMenu();
		break;
		
		case enMinMenueOptions::emAddNewClient:
			system("cls");
			ShowAddNweClientsScreen();
			GoBackToMinMenu();
			break;
		
		case enMinMenueOptions::emDeleteClient:
		
			system("cls");
			ShowDeleteClientScreen();
			GoBackToMinMenu();
			break;
		
		case enMinMenueOptions::emUpdateClient:
		
			system("cls");
			ShowUpdateClientScreen();
			GoBackToMinMenu();
			break;
		
		
		case enMinMenueOptions::emFindClient:
		
			system("cls");
			ShowFindClientScreen();
			GoBackToMinMenu();
			break;
		
		case enMinMenueOptions::emExit:
		
			system("cls");
			ShowEndScreen();
			GoBackToMinMenu();
			break;

		
	 }

	

}
void PrintMinMenue()
{
	system("cls");

	cout << "------------------------------------------------------\n" << "          MinMenue          " << "\n------------------------------------------------------\n";
	cout << " \t [1]Show Client list. \n";
	cout << " \t [2] Add New Client .\n ";
	cout << " \t [3] Delete Client .\n ";
	cout << " \t [4] Update Client  Info.\n ";
	cout << " \t [5] Find  Client .  \n";
	cout << "  \t [6] Exit .\n ";
	PrintOperation((enMinMenueOptions)ReadMinMenueOptions());
}
int main()
{

	PrintMinMenue();
	
	
	system("pause>0");
	return 0;
}

