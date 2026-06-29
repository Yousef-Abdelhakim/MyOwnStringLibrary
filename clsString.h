#pragma once
#include<iostream>
#include<string>
#include<vector>

using namespace std;
class clsString
{
private:
	string _StringValue;
	
	enum _enWhatToCount { SmallLetters = 0, CapitalLetters = 1, All = 3 };
	
	static bool _IsVowel(char Ch1)
	{
		Ch1 = tolower(Ch1);
		return ((Ch1 == 'a') || (Ch1 == 'e') || (Ch1 == 'i') || (Ch1
			== 'o') || (Ch1 == 'u'));
	}
	static vector<string> _SplitString(string S1, string Delim)
	{
		vector<string> vString;
		short pos = 0;
		string sWord; // define a string variable
		// use find() function to get the position of the delimiters
		while ((pos = S1.find(Delim)) != std::string::npos)
		{
			sWord = S1.substr(0, pos); // store the word
			if (sWord != "")
			{
				vString.push_back(sWord);
			}
			S1.erase(0, pos + Delim.length()); /* erase() until
			positon and move to next word. */
		}
		if (S1 != "")
		{
			vString.push_back(S1); // it adds last word of the string.
		}
		return vString;
	}
	static char _InvertLetterCase(char char1)
	{
		return isupper(char1) ? tolower(char1) : toupper(char1);
	}
	
public:
	void SetValue(string value)
	{
		_StringValue = value;
	}
	string GetValue()
	{
		return _StringValue;
	}
	__declspec(property(get = GetValue, put = SetValue)) string StringValue;
	
	static	void PrintFirstLetterOfEachWord(string S1)
	{
		bool isFirstLetter = true;
		cout << "\nFirst letters of this string: \n";
		for (short i = 0; i < S1.length(); i++)
		{
			if (S1[i] != ' ' && isFirstLetter)
			{
				cout << S1[i] << endl;
			}
			isFirstLetter = (S1[i] == ' ' ? true : false);
		}
	}
	void PrintFirstLetterOfEachWord()
	{
		PrintFirstLetterOfEachWord(_StringValue);
	}
	static string UpperFirstLetterOfEachWord(string S1)
	{
		bool isFirstLetter = true;
		for (short i = 0; i < S1.length(); i++)
		{
			if (S1[i] != ' ' && isFirstLetter)
			{
				S1[i] = toupper(S1[i]);
			}
			isFirstLetter = (S1[i] == ' ' ? true : false);
		}
		return S1;

	}
	string UpperFirstLetterOfEachWord()
	{
		return UpperFirstLetterOfEachWord(_StringValue);
	}
	static string LowerFirstLetterOfEachWord(string S1)
	{
		bool isFirstLetter = true;
		for (short i = 0; i < S1.length(); i++)
		{
			if (S1[i] != ' ' && isFirstLetter)
			{
				S1[i] = tolower(S1[i]);
			}
			isFirstLetter = (S1[i] == ' ' ? true : false);
		}
		return S1;
	}
	string LowerFirstLetterOfEachWord()
	{
		return LowerFirstLetterOfEachWord(_StringValue);
	}
	static string UpperAllString(string S1)
	{
		for (short i = 0; i < S1.length(); i++)
		{
			S1[i] = toupper(S1[i]);
		}
		return S1;
	}
	string UpperAllString()
	{
		return UpperAllString(_StringValue);
	}
	static string LowerAllString(string S1)
	{
		for (short i = 0; i < S1.length(); i++)
		{
			S1[i] = tolower(S1[i]);
		}
		return S1;
	}
	string LowerAllString()
	{
		return LowerAllString(_StringValue);
	}
	static string InvertAllStringLettersCase(string S1)
	{
		for (short i = 0; i < S1.length(); i++)
		{
			S1[i] = _InvertLetterCase(S1[i]);
		}
		return S1;
	}
	string InvertAllStringLettersCase()
	{
		return InvertAllStringLettersCase(_StringValue);
	}
	static short CountLetters(string S1, _enWhatToCount
		WhatToCount = _enWhatToCount::All)
	{
		if (WhatToCount == _enWhatToCount::All)
		{
			return S1.length();
		}
		short Counter = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (WhatToCount == _enWhatToCount::CapitalLetters &&
				isupper(S1[i]))
				Counter++;
			if (WhatToCount == _enWhatToCount::SmallLetters &&
				islower(S1[i]))
				Counter++;
		}
		return Counter;
	}
	short CountLetters()
	{
		return CountLetters(_StringValue);
	}
	static short CountCapitalLetters(string S1)
	{
		short Counter = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (isupper(S1[i]))
				Counter++;
		}
		return Counter;
	}
	short CountCapitalLetters()
	{
		return CountCapitalLetters(_StringValue);
	}
	static short CountSmallLetters(string S1)
	{
		short Counter = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (islower(S1[i]))
				Counter++;
		}
		return Counter;
	}
	short CountSmallLetters()
	{
		return CountSmallLetters(_StringValue);
	}
	static short CountLetter(string S1, char Letter, bool MatchCase = true)
	{
		short Counter = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (MatchCase)
			{
				if (S1[i] == Letter)
					Counter++;
			}
			else
			{
				if (tolower(S1[i]) == tolower(Letter))
					Counter++;
			}
		}
		return Counter;
	}
	short CountLetter(char Letter)
	{
		return CountLetter(_StringValue, Letter);
	}
    static short CountVowels(string S1)
	{
		short Counter = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (_IsVowel(S1[i]))
				Counter++;
		}
		return Counter;
	}
	short CountVowels() 
	{
		return CountVowels(_StringValue);
	}
	static void PrintVowels(string S1)
	{
		cout << "\nVowels in string are: ";
		for (short i = 0; i < S1.length(); i++)
		{
			if (_IsVowel(S1[i]))
				cout << S1[i] << " ";
		}
	}
	void PrintVowels()
	{
		PrintVowels(_StringValue);
	}
	static void PrintEachWordInString(string S1)
	{
		string delim = " "; // delimiter
		cout << "\nYour string wrords are: \n\n";
		short pos = 0;
		string sWord; // define a string variable
		// use find() function to get the position of the delimiters
		while ((pos = S1.find(delim)) != std::string::npos)
		{
			sWord = S1.substr(0, pos); // store the word
			if (sWord != "")
			{
				cout << sWord << endl;
			}
			S1.erase(0, pos + delim.length()); /* erase() until
			positon and move to next word. */
		}
		if (S1 != "")
		{
			cout << S1 << endl; // it print last word of the string
		}
	}
	void PrintEachWordInString()
	{
		PrintEachWordInString(_StringValue);
	}
	static short CountWords(string S1)
	{
		string delim = " "; // delimiter
		short Counter = 0;
		short pos = 0;
		string sWord; // define a string variable
		// use find() function to get the position of the delimiters
		while ((pos = S1.find(delim)) != std::string::npos)
		{
			sWord = S1.substr(0, pos); // store the word
			if (sWord != "")
			{
				Counter++;
			}
			//erase() until positon and move to next word.
			S1.erase(0, pos + delim.length());
		}
		if (S1 != "")
		{
			Counter++; // it counts the last word of the string.
		}
		return Counter;
	}
	short CountWords()
	{
		return CountWords(_StringValue);
	}
static	string TrimLeft(string S1)
	{
		for (short i = 0; i < S1.length(); i++)
		{
			if (S1[i] != ' ')
			{
				return S1.substr(i, S1.length() - i);
			}
		}
		return "";
	}
string TrimLeft()
{
	return TrimLeft(_StringValue);
}
	static string TrimRight(string S1)
	{
		for (short i = S1.length() - 1; i >= 0; i--)
		{
			if (S1[i] != ' ')
			{
				return S1.substr(0, i + 1);
			}
		}
		return "";
	}
	string TrimRight()
	{
		return TrimRight(_StringValue);
	}
	static string Trim(string S1)
	{
		return (TrimLeft(TrimRight(S1)));
	}
	string Trim()
	{
		return Trim(_StringValue);
	}
	static string JoinString(vector<string> vString, string Delim)
	{
		string S1 = "";
		for (string& s : vString)
		{
			S1 = S1 + s + Delim;
		}
		return S1.substr(0, S1.length() - Delim.length());
	}
	/*string JoinString(vector<string> vString, string Delim)

	{
		return JoinString(vString, Delim);
	}*/
	static string ReverseWordsInString(string S1)
	{
		vector<string> vString;
		string S2 = "";
		vString = _SplitString(S1, " ");
		// declare iterator
		vector<string>::iterator iter = vString.end();
		while (iter != vString.begin())
		{
			--iter;
			S2 += *iter + " ";
		}
		S2 = S2.substr(0, S2.length() - 1); //remove last space.
		return S2;
	}
	string ReverseWordsInString()
	{
		return ReverseWordsInString(_StringValue);
	}
static	string ReplaceWordInStringUsingBuiltInFunction(string S1, string
		StringToReplace, string sRepalceTo)
	{
		short pos = S1.find(StringToReplace);
		while (pos != std::string::npos)
		{
			S1 = S1.replace(pos, StringToReplace.length(),
				sRepalceTo);
			pos = S1.find(StringToReplace);//find next
		}
		return S1;
	}
string ReplaceWordInStringUsingBuiltInFunction( string
	StringToReplace, string sRepalceTo)
{
	return ReplaceWordInStringUsingBuiltInFunction(_StringValue, StringToReplace, sRepalceTo);
}
static string ReplaceWordInStringUsingSplit(string S1, string
	StringToReplace, string sRepalceTo, bool MatchCase = true)
{
	vector<string> vString = _SplitString(S1, " ");
	for (string& s : vString)
	{
		if (MatchCase)
		{
			if (s == StringToReplace)
			{
				s = sRepalceTo;
			}
		}
		else
		{
			if (LowerAllString(s) ==
				LowerAllString(StringToReplace))
			{
				s = sRepalceTo;
			}
		}
	}
	return   JoinString(vString, " ");
}
string ReplaceWordInStringUsingSplit(string
	StringToReplace, string sRepalceTo, bool MatchCase = true)
{
	return ReplaceWordInStringUsingSplit(_StringValue, StringToReplace, sRepalceTo);
}
};

