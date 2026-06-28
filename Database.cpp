#include "Database.h"

Database::Database(void)
{
}
Database::~Database(void)
{
}
void Database::makemap(vector<Predicate> Schemes)
{
	for(int i = 0; i<Schemes.size(); i++)
	{
		string relationname = Schemes[i].getdescription();
		Relation R;
		mymap[relationname] = R; 
		vector<string> v;
		v = Schemes[i].parameterstrings();
		Scheme relativescheme = Scheme(v);
		Relation newrelation(relationname, relativescheme);
		mymap[relationname] = newrelation;
	}
}
void Database::fillmap(vector<Predicate> Facts)
{
	for(int i = 0; i<Facts.size(); i++)
	{
		Tuple Tup(Facts[i]);
		mymap[Facts[i].getdescription()].addtuples(Tup); 
	}
}
Relation Database::getrelation(string nameof)
{
	return mymap[nameof];
}
string Database::print()
{
	string s;
	for(map<string, Relation>::iterator i=mymap.begin(); i!=mymap.end(); i++)
	{
		s += i->first + "\n" + i->second.print() +"\n";
	}
	return s;
}
