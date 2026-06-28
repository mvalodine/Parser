/*
 * main.cpp
 *
 *  Created on: Sep 17, 2014
 *      Author: msteve22
 */
#include "Scanner.h"
#include "Token.h"
#include "Parser.h"
#include "Database.h"
#include "Analyzer.h"
#include <fstream>

int main(int argc, char *argv[])
{
	string infile = argv[1];
	string outfile = argv[2];
	Scanner scanone (infile, outfile);
	scanone.scan_in();
	Parser parsie(scanone.get_vec(), outfile);
	parsie.Parse();
	Database data;
	vector<Predicate> s = parsie.getscheme();
	vector<Predicate> f = parsie.getfact();
	vector<Predicate> q = parsie.getquery();
	data.makemap(s);
	data.fillmap(f);
	ofstream outputfile;
	outputfile.open(outfile.c_str());
	outputfile << "Scheme Evaluation\n\n";
	outputfile << "Fact Evaluation\n\n";
	outputfile << data.print();
	outputfile << "Query Evaluation\n\n";
	Analyzer analyzie(data, q);
	analyzie.Analyze(outputfile);
	outputfile.close();
	return 0;
}