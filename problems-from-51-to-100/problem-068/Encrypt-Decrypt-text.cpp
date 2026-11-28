#include<iostream>
#include<string>
using namespace std;

string ReadText()
{
	string text = "";
	cout << "enter the test\n";
	getline(cin, text);
	return text;
}

string EncryptText(string Text, short EncrypttionKey)
{
	for (int i = 0;i < Text.length();i++)
	{
		Text[i] = char((int)Text[i] + EncrypttionKey);
	}
	return Text;
}

string DecrytText(string Text, short EncrypttionKey)
{
	for (int i = 0;i < Text.length();i++)
	{
		Text[i] = char((int)Text[i] - EncrypttionKey);
	}
	return Text;
}

int main() {

	const short  EncrypttionKey = 2;

	string text = ReadText();
	string TextAfterEncryption = EncryptText(text, EncrypttionKey);
	string TextAfterDecryption = DecrytText(TextAfterEncryption, EncrypttionKey);

	cout << "\nText Before Encryption : " << text << endl;
	cout << "Text After Encryption    : " << TextAfterEncryption << endl;
	cout << "Text After Decryption    : " << TextAfterDecryption << endl;

	return 0;
}