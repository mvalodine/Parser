#ifndef ANALYZER_H_
#define ANALYZER_H_
#include "Database.h"
#include "Predicate.h"
#include "Relation.h"
#include <iostream>
#include <fstream>
using namespace std;


class Analyzer
{
private:
	Database data;
	vector<Predicate> q;
public:
	Analyzer(Database d, vector<Predicate> query);
	~Analyzer(void);
	void Analyze(ofstream& out);
	bool inrenamevec(string ID, vector<string> renamevec);
	int locate(string ID, vector<string> renamevec);
};

#endif /* ANALYZER_H_*/
