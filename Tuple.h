#ifndef TUPLE_H_
#define TUPLE_H_

#include "Predicate.h"
#include <vector> 

using namespace std;

class Tuple : public vector<string>
{
public:
	Tuple(void);
	Tuple(Predicate fact);
	~Tuple(void);
};

#endif /* TUPLE_H_ */