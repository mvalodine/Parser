#include "Tuple.h"


Tuple::Tuple(void)
{
}
Tuple::Tuple(Predicate facts)
{
	vector<Parameter> params = facts.getparameter();
	for(int i = 0; i<params.size(); i++)
	{
		push_back(params[i].to_string());
	}
}
Tuple::~Tuple(void)
{
}
