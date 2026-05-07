/*
(name header)
*/

#include "DonationList.h"

using namespace std;

void DonationList::addDonation(const Donation& donation)
{
    DonationNode* newNode = new DonationNode(donation);

    if (first == nullptr)
    {
        first = newNode;
        last = newNode;
    }
    else
    {
        last->next = newNode;
        last = newNode;
    }

    numOfDonations++;
}

int DonationList::getNumOfDonations() const
{
    return numOfDonations;
}

DonationNode* DonationList::getFirst() const
{
    return first;
}

DonationNode* DonationList::getLast() const
{
    return last;
}

DonationList::~DonationList()
{
    DonationNode* current = first;

    while (current != nullptr)
    {
        DonationNode* nextNode = current->next;
        delete current;
        current = nextNode;
    }

    first = nullptr;
    last = nullptr;
    numOfDonations = 0;
}