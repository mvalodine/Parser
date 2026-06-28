#ifndef RELATION_H_
#define RELATION_H_
#include <string>
#include <set>
#include "Scheme.h"
#include "Tuple.h"

using namespace std;

class Relation
{
private:
	string name;
	Scheme schemaleme;
	set<Tuple> tupleset;
public:
	Relation(string name, Scheme s);
	Relation();
	~Relation(void);
	void addtuples(Tuple T);
	Relation select(int j, string s);
	Relation select(int k, int l);
	Relation project(vector<int> pos);
	Relation rename(vector<string> queri);
	string print();
	int getsize();
};
#endif /* RELATION_H_*/

