# Datalog Interpreter (Parser)

## Overview
This C++ program is a **full Datalog interpreter**. It includes:
- A lexical analyzer (Scanner) and recursive descent parser.
- A simple in-memory relational database.
- Query evaluation using relational algebra operations (`select`, `project`, `rename`).

The program reads a Datalog file with **Schemes**, **Facts**, **Rules**, and **Queries**, populates a database, and evaluates each query, producing detailed output showing the steps and results.

## Features
- Tokenization and parsing of Datalog syntax.
- Database construction from schemes and facts.
- Query evaluation with variable binding (via select on constants and variables).
- Step-by-step output of relational operations for each query.
- Support for multiple queries and complex predicates.

## Project Structure
.
├── main.cpp
├── Analyzer.cpp/h
├── Database.cpp/h
├── Relation.cpp/h
├── Scheme.cpp/h
├── Tuple.cpp/h
├── Scanner.cpp/h
├── Parser.cpp/h
├── Predicate.cpp/h
├── Parameter.cpp/h
├── Rule.cpp/h
├── Token.cpp/h
├── input.txt
├── output.txt
└── README.md
text### Core Components
- **Scanner + Parser**: Tokenize and parse into internal structures.
- **Database**: Holds relations indexed by name.
- **Relation**: Stores tuples with a scheme (attribute names).
- **Tuple**: Represents individual data rows.
- **Analyzer**: Evaluates queries using select/project/rename.

## How It Works
1. Parse Schemes → Create empty Relations with attribute schemes.
2. Parse Facts → Insert tuples into corresponding relations.
3. Parse Queries → For each query:
   - Apply selections for constant values and variable equality.
   - Project onto relevant variables.
   - Rename attributes to match query variables.
4. Output results with "Yes(n)" / "No" and intermediate steps.

## Build & Run

```bash
g++ -std=c++11 *.cpp -o datalog_interpreter
./datalog_interpreter input.txt output.txt
Example
The project includes input.txt with university-style relations (snap, csg, cdh, cr) and several queries.
See output.txt for the generated results, which include:

Fact loading summary
Query evaluation with select, project, and rename steps

Limitations

Rules are parsed but not evaluated (DoNothing rule in example is ignored).
No recursive/fixpoint evaluation for rules.
Basic error handling (stops at first syntax error).
No support for negation or arithmetic.

Author
Original implementation by msteve22 (2014). Extended with relational engine.
Last updated: July 2026
