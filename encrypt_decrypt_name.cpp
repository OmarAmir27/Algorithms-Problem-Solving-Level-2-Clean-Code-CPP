// Encrypt and decrypt a name

#include <iostream>
#include<string>
using namespace std;

string ReadName()
{
	string Name = "";
	cout << "Plz Enter Your Name ? \n";
	getline(cin, Name);
	return Name;
}

string EncryptName(string Name, short EncryptionKey)
{
	string NameAfterEncript = "";
	for (char c : Name)
	{
		NameAfterEncript += char(int(char(c)) + EncryptionKey);
	}
	return NameAfterEncript;
}

string DecryptName(string EncryptName, short EncryptionKey)
{
	string NameBeforeEncript = "";
	for (char c : EncryptName)
	{
		NameBeforeEncript += char(int(char(c)) - EncryptionKey);
	}
	return NameBeforeEncript;
}


int main()
{
	string Name = ReadName();
	short EncryptionKey = 10; // Secret Key.

	string NameAfterEncryption = EncryptName(Name, EncryptionKey);
	string NameAfterDecryption = DecryptName(NameAfterEncryption, EncryptionKey);

	cout << "\n\n";
	cout << "\t************************************* Encript && Decript Program ************************************* \n";
	cout << "\t\t\t\t\t\tName Before Encript : " << Name << "\n";
	cout << "\t\t\t\t\t\tName After Encript  : " << NameAfterEncryption << "\n";
	cout << "\t\t\t\t\t\tName After Decript  : " << NameAfterDecryption << "\n";
	cout << "\t****************************************************************************************************** \n";
	cout << "\n\n";


	return 0;
}