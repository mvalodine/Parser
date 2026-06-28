#include "Scheme.h"


Scheme::Scheme()
{
}
Scheme::Scheme(vector<string> b)
{
	for(int i = 0; i<b.size(); i++)
	{
		push_back(b[i]);
	}
}
Scheme::~Scheme(void)
{
}
