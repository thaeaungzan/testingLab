/*
(name header)
*/

#ifndef FILELOADER_H
#define FILELOADER_H

#include "DonationManager.h"

#include <string>

void loadCollegesFromFile(const std::string& fileName,
    DonationManager& manager);
void loadDonationsFromFile(const std::string& fileName,
    DonationManager& manager);

#endif