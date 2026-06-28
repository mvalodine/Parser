#ifndef DATABASE_H_
#define DATABASE_H_
#include <string>
#include<map>
#include "Relation.h"
#include "Predicate.h"
#include <vector>
#include <iostream>

using namespace std;

class Database
{
private: 
	map<string, Relation> mymap;

public:
	Database();
	virtual ~Database();
	void makemap(vector<Predicate> Schemes);
	void fillmap(vector<Predicate> Facts);
	Relation getrelation(string nameof);
	string print();
};

#endif /* DATABASE_H_ */
