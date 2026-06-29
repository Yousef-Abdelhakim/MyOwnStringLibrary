#include <iostream>
#include "clsString.h"

using namespace std;
int main()
{
	clsString String1;
	String1.StringValue = "yousef abelhakim mahjub";


cout << String1.ReplaceWordInStringUsingSplit( "mahjub", "taha", true);
 
}

