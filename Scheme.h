#ifndef SCHEME_H_
#define SCHEME_H_
#include<vector>
#include<string>

using namespace std;

class Scheme : public vector<string>
{
public:
	Scheme();
	Scheme(vector<string> b);
	~Scheme(void);
};
#endif /*SCHEME_H_*/
