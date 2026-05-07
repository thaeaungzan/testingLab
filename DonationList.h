/*
(name header)
*/

#ifndef DONATIONLIST_H
#define DONATIONLIST_H

#include "Donation.h"

#include <string>

struct DonationNode
{
    Donation data;
    DonationNode* next;

    DonationNode(const Donation& donation)
        : data(donation), next(nullptr) {
    }
};

class DonationList
{
public:
    DonationList() : first(nullptr), last(nullptr), numOfDonations(0) {}

    void addDonation(const Donation& donation);
    int getNumOfDonations() const;
    DonationNode* getFirst() const;
    DonationNode* getLast() const;

    ~DonationList();

private:
    DonationNode* first;
    DonationNode* last;
    int numOfDonations;
};

#endif