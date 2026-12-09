#ifndef _OT_USERINPUT_
#define _OT_USERINPUT_
#include <string>
#include <iostream>

using namespace std;

string safeUserInputStr();

int safeUserInputInt();

int safeUserInput(vector<int>);

string safefUserInput(vector<string>);

void enterContinue();

void enterContinue(bool);
#endif