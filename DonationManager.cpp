/*
    (name header)
*/

#include "DonationManager.h"

#include <iostream>

using namespace std;

int DonationManager::addDonor(const string& donorName)
{
    donors.insert(Donor(donorName, nextDonorID));
    return nextDonorID++;
}

void DonationManager::addCollege(const string& collegeCode, const string& collegeName)
{
    colleges.addCollege(collegeCode, collegeName);
}

void DonationManager::addDonation(const string& donorName, const string& collegeCode, double amount)
{
    addDonor(donorName);
    donations.addDonation(Donation(donorName, collegeCode, amount));
}

void DonationManager::printColleges() const
{
    colleges.printColleges();
}

void DonationManager::printDonationsByCollege() const
{
    const map<string, string>& collegeMap = colleges.getColleges();

    for (const auto& college : collegeMap)
    {
        cout << college.first << " - " << college.second << ":\n";

        DonationNode* current = donations.getFirst();
        while (current != nullptr)
        {
            if (current->data.getCollegeCode() == college.first)
                cout << "  " << current->data.getDonorName()
                     << " - $" << current->data.getAmount() << "\n";
            current = current->next;
        }
    }
}

void DonationManager::printDonationsByDonor() const
{
    for (const Donor& donor : donors)
    {
        DonationNode* current = donations.getFirst();
        while (current != nullptr)
        {
            if (current->data.getDonorName() == donor.getDonorName())
            {
                cout << donor.getDonorID() << " - " << donor.getDonorName()
                     << " | " << current->data.getCollegeCode()
                     << " - " << colleges.getCollegeName(current->data.getCollegeCode())
                     << " | $" << current->data.getAmount() << "\n";
                break;
            }
            current = current->next;
        }
    }
}

void DonationManager::printTotalsByCollege() const
{
    const map<string, string>& collegeMap = colleges.getColleges();

    for (const auto& college : collegeMap)
        cout << college.first << " - " << college.second
             << ": $" << getCollegeTotal(college.first) << "\n";
}

void DonationManager::printTotalsByDonor() const
{
    for (const Donor& donor : donors)
        cout << donor.getDonorID() << " - " << donor.getDonorName()
             << ": $" << getDonorTotal(donor.getDonorName()) << "\n";
}

void DonationManager::printStatistics() const
{
    cout << "Number of donors: " << donors.size() << "\n";
    cout << "Number of colleges: " << colleges.getColleges().size() << "\n";
    cout << "Number of donations: " << donations.getNumOfDonations() << "\n";
}

void DonationManager::printHighestDonor() const
{
    double highestAmount = -1;
    string highestDonorName;

    for (const Donor& donor : donors)
    {
        double total = getDonorTotal(donor.getDonorName());
        if (total > highestAmount)
        {
            highestAmount = total;
            highestDonorName = donor.getDonorName();
        }
    }

    cout << "Highest donor: " << highestDonorName << " - $" << highestAmount << "\n";
}

void DonationManager::printCollegeWithHighestTotal() const
{
    const map<string, string>& collegeMap = colleges.getColleges();

    double highestTotal = -1;
    string highestCode;
    string highestName;

    for (const auto& college : collegeMap)
    {
        double total = getCollegeTotal(college.first);
        if (total > highestTotal)
        {
            highestTotal = total;
            highestCode = college.first;
            highestName = college.second;
        }
    }

    cout << "College with highest total: " << highestCode
         << " - " << highestName << " - $" << highestTotal << "\n";
}

double DonationManager::getDonorTotal(const string& donorName) const
{
    DonationNode* current = donations.getFirst();
    while (current != nullptr)
    {
        if (current->data.getDonorName() == donorName)
            return current->data.getAmount();
        current = current->next;
    }
    return 0.0;
}

double DonationManager::getCollegeTotal(const string& collegeCode) const
{
    double total = 0.0;
    DonationNode* current = donations.getFirst();
    while (current != nullptr)
    {
        if (current->data.getCollegeCode() == collegeCode)
            total += current->data.getAmount();
        current = current->next;
    }
    return total;
}