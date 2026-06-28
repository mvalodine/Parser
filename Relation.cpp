#include "Relation.h"


Relation::Relation(string name, Scheme s)
{
	name = name;
	schemaleme = s;
}
Relation::Relation()
{
}
Relation::~Relation(void)
{
}
void Relation::addtuples(Tuple T)
{
	tupleset.insert(T);
}
Relation Relation::select(int j, string s)
{
	Relation r(name, schemaleme);
	for(set<Tuple>::iterator i=tupleset.begin(); i!=tupleset.end(); i++)
	{
		Tuple Tup = *i;
		if(Tup[j] == s)
		{
			r.addtuples(Tup);
		}
	}
	return r;
}
Relation Relation::select(int k, int l)
{
	Relation r(name, schemaleme);
	for(set<Tuple>::iterator i=tupleset.begin(); i!=tupleset.end(); i++)
	{
		Tuple Tup = *i;
		if(Tup[k] == Tup[l])
		{
			r.addtuples(Tup);
		}
	}
	return r;
}
Relation Relation::project(vector<int> pos)
{
	Scheme s;
	for(int k=0; k<pos.size(); k++)
	{
		s.push_back(schemaleme.at(pos[k]));
	}
	Relation r(name, s);
	for(set<Tuple>::iterator i=tupleset.begin(); i!=tupleset.end(); i++)
	{
		Tuple Tup = *i;
		Tuple Two;
		for(int m=0; m<pos.size(); m++)
		{
			Two.push_back(Tup[pos[m]]);
		}
		r.addtuples(Two);
	}
	return r;
}
Relation Relation::rename(vector<string> queri)
{
	Scheme s;
	for(int i = 0; i < queri.size(); i++)
	{
		s.push_back(queri[i]);
	}
	Relation r(name, s);
	r.tupleset = tupleset;
	return r;
}
string Relation::print()
{
	// maybe sort in alpabetical
	string s;

	for(set<Tuple>::iterator i=tupleset.begin(); i!=tupleset.end(); i++)
	{
		Tuple Tup = *i;
		if(Tup.size()>0)
		{
		s+="  ";
			for(int j = 0; j<Tup.size(); j++)
			{
				s += schemaleme[j] + "=" + Tup[j] + " ";
			}
		s+="\n";
		}
	}
	return s;
}
int Relation::getsize()
{
	int size = tupleset.size();
	return size;
}
