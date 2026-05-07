/*
(name header)
*/

#include "CollegeList.h"

#include <iostream>

using namespace std;

void CollegeList::addCollege(const string& code, const string& name)
{
    colleges[code] = name;
}

string CollegeList::getCollegeName(const string& code) const
{
    return colleges.at(code);
}

void CollegeList::printColleges() const
{
    for (const auto& college : colleges)
        cout << college.first << " - " << college.second << "\n";
}

const map<string, string>& CollegeList::getColleges() const
{
    return colleges;
}