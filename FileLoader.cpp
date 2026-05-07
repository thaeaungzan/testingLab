/*
    (name header)
*/

#include "FileLoader.h"

#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

void loadCollegesFromFile(const string& fileName,
    DonationManager& manager)
{
    ifstream inFile(fileName);

    if (inFile)
    {
        string line;
        while (getline(inFile, line))
        {
            stringstream lineStream(line);
            string collegeCode;
            string collegeName;

            getline(lineStream, collegeCode, ',');
            getline(lineStream, collegeName);

            if (!collegeCode.empty() && collegeCode.back() == '\r')
                collegeCode.pop_back();
            if (!collegeName.empty() && collegeName.back() == '\r')
                collegeName.pop_back();

            manager.addCollege(collegeCode, collegeName);
        }

        inFile.close();
        cout << "=> College data loaded...\n";
    }
    else
    {
        cout << "=> Could not open " << fileName << "." << endl;
    }
}

void loadDonationsFromFile(const string& fileName,
    DonationManager& manager)
{
    ifstream inFile(fileName);

    if (inFile)
    {
        string line;
        while (getline(inFile, line))
        {
            stringstream lineStream(line);
            string donorName;
            string collegeCode;
            string amountText;

            getline(lineStream, donorName, ',');
            getline(lineStream, collegeCode, ',');
            getline(lineStream, amountText);

            if (!donorName.empty() && donorName.back() == '\r')
                donorName.pop_back();
            if (!collegeCode.empty() && collegeCode.back() == '\r')
                collegeCode.pop_back();
            if (!amountText.empty() && amountText.back() == '\r')
                amountText.pop_back();

            double amount = stod(amountText);

            manager.addDonation(donorName, collegeCode, amount);
        }

        inFile.close();
        cout << "=> Donation data loaded...\n";
    }
    else
    {
        cout << "=> Could not open " << fileName << "." << endl;
    }
}