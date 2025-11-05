#pragma once
#include <vector>
#include <string>
using namespace std;


class Person{
public:
	string strname, strpassword;
	vector <string> vstrnamelist, vstrpassword;
	int money=0, balance=0;
	vector <int> vbalance;
};

extern Person* pPerson;