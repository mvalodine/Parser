#include "Analyzer.h"

Analyzer::Analyzer(Database d, vector<Predicate> query)
{
	data = d;
	q = query;
}

Analyzer::~Analyzer(void)
{
}
void Analyzer::Analyze(ofstream& out)
{
	for(int i = 0; i<q.size(); i++)
	{
		string queryname = q[i].getdescription();
		Relation R = data.getrelation(queryname);
		vector<Parameter> vecparam = q[i].getparameter();
		vector<string> renamevec;
		vector<int> position;
		for(int j = 0; j<vecparam.size(); j++)
		{
			if(vecparam[j].is_id())
			{
				string ID = vecparam[j].to_string();
				if(inrenamevec(ID, renamevec))
				{
					int pos = locate(ID, renamevec);
					pos = position[pos];
					R=R.select(j, pos); 
				}
				else
				{
					renamevec.push_back(ID);
					position.push_back(j);
				}
			}
			else
			{
				string s = vecparam[j].to_string();
				R=R.select(j, s);
			}
		}
		if(R.getsize()>0)
		{
			out << q[i].tostring() << "? Yes("  << R.getsize() <<")\n";
			out << "select \n" << R.print();
			R=R.project(position);
			string projection = "project\n"+R.print();
			out << projection;
			R=R.rename(renamevec);
			out << "rename \n" << R.print() <<"\n";
		}
		else
		{
			out << q[i].tostring() << "? No\n\n";
		}
		
	}
}
bool Analyzer::inrenamevec(string ID, vector<string> renamevec)
{
	for(int j = 0; j<renamevec.size(); j++)
	{
		if(renamevec[j]==ID)
		{
			return true;
		}
	}
	return false;
}
int Analyzer::locate(string ID, vector<string> renamevec)
{
	for(int j = 0; j<renamevec.size(); j++)
		{
			if(renamevec[j]==ID)
			{
				return j;
			}
		}
	return -1;
}
