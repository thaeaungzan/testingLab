/*
    (name header)
*/

#include <iostream>
#include "Donor.h"
#include "CollegeList.h"
#include "Donation.h"
#include "DonationList.h"
#include "DonationManager.h"
#include "FileLoader.h"

using namespace std;

int main()
{
    // IMPORTANT TESTING RULES:
    //
    // 1. DO NOT delete or change any of the provided test comments.
    // 2. Each test must PRODUCE OUTPUT--silent or skipped tests will lose points.
    // 3. If a test fails, fix YOUR implementation, not the test.
    // 4. You may add additional tests for clarity, but do not remove any required ones.

    cout << "===== PHASE 1: Testing Donor =====\n\n";

    // Test parameterized constructor + all accessors.
    Donor donor1("Daisy Duck", 3000);
    cout << "-- Testing parameterized constructor --\n";
    cout << "Input: (\"Daisy Duck\", 3000)\n";
    cout << "Expected name: Daisy Duck\n";
    cout << "Actual name: " << donor1.getDonorName() << "\n";
    cout << "Expected ID: 3000\n";
    cout << "Actual ID: " << donor1.getDonorID() << "\n\n";

    // Test Donor::operator<.
    Donor donor2("Mickey Mouse", 3001);
    cout << "-- Testing operator< --\n";
    cout << "Comparing donor ID 3000 with donor ID 3001\n";
    cout << "Expected: true\n";
    cout << "Actual: " << (donor1 < donor2) << "\n";


    cout << "\n===== PHASE 2: Testing CollegeList =====\n\n";

    // Create CollegeList object.
    CollegeList collegeList;

    // Test CollegeList::addCollege.
    cout << "-- Testing addCollege --\n";
    collegeList.addCollege("OCC", "Orange Coast College");
    collegeList.addCollege("GWC", "Golden West College");
    collegeList.addCollege("IVC", "Irvine Valley College");
    cout << "Added 3 colleges.\n\n";

    // Test CollegeList::getCollegeName with an existing college code.
    cout << "-- Testing getCollegeName --\n";
    cout << "Expected: Orange Coast College\n";
    cout << "Actual: " << collegeList.getCollegeName("OCC") << "\n\n";

    // Test CollegeList::printColleges.
    cout << "-- Testing printColleges --\n";
    collegeList.printColleges();
    cout << "\n";

    // Test CollegeList::getColleges.
    cout << "-- Testing getColleges (map size) --\n";
    cout << "Expected size: 3\n";
    cout << "Actual size: " << collegeList.getColleges().size() << "\n";


    cout << "\n===== PHASE 3: Testing Donation =====\n\n";

    // Test parameterized constructor + all accessors.
    Donation donation1("Daisy Duck", "OCC", 100.0);
    cout << "-- Testing parameterized constructor --\n";
    cout << "Input: (\"Daisy Duck\", \"OCC\", 100.0)\n";
    cout << "Expected donor name: Daisy Duck\n";
    cout << "Actual donor name: " << donation1.getDonorName() << "\n";
    cout << "Expected college code: OCC\n";
    cout << "Actual college code: " << donation1.getCollegeCode() << "\n";
    cout << "Expected amount: 100\n";
    cout << "Actual amount: " << donation1.getAmount() << "\n";


    cout << "\n===== PHASE 4: Testing DonationList =====\n\n";

    // Create DonationList object.
    DonationList donationList;

    // Test DonationList::getNumOfDonations on an empty list.
    cout << "-- Testing getNumOfDonations() before adding donations --\n";
    cout << "Expected: 0\n";
    cout << "Actual: " << donationList.getNumOfDonations() << "\n\n";

    // Test DonationList::getFirst and DonationList::getLast on an empty list.
    cout << "-- Testing getFirst() and getLast() on empty list --\n";
    cout << "Expected first: nullptr\n";
    cout << "Actual first: " << (donationList.getFirst() == nullptr ? "nullptr" : "not null") << "\n";
    cout << "Expected last: nullptr\n";
    cout << "Actual last: " << (donationList.getLast() == nullptr ? "nullptr" : "not null") << "\n\n";

    // Create and add a few Donation objects to the list.
    donationList.addDonation(Donation("Daisy Duck", "OCC", 100.0));
    donationList.addDonation(Donation("Mickey Mouse", "IVC", 200.0));
    donationList.addDonation(Donation("John Smith", "GWC", 75.0));

    // Test DonationList::getNumOfDonations after adding donations.
    cout << "-- Testing addDonation() --\n";
    cout << "Added 3 donations.\n";
    cout << "Expected count: 3\n";
    cout << "Actual count: " << donationList.getNumOfDonations() << "\n\n";

    // Test DonationList::getFirst.
    // Print the data stored in the first node.
    cout << "-- Testing first node --\n";
    cout << "Expected: Daisy Duck, OCC, 100\n";
    cout << "Actual: " << donationList.getFirst()->data.getDonorName()
         << ", " << donationList.getFirst()->data.getCollegeCode()
         << ", " << donationList.getFirst()->data.getAmount() << "\n\n";

    // Test DonationList::getLast.
    // Print the data stored in the last node.
    cout << "-- Testing last node --\n";
    cout << "Expected: John Smith, GWC, 75\n";
    cout << "Actual: " << donationList.getLast()->data.getDonorName()
         << ", " << donationList.getLast()->data.getCollegeCode()
         << ", " << donationList.getLast()->data.getAmount() << "\n\n";

    // Traverse the DonationList manually using getFirst and next.
    // Print all donations in the list.
    cout << "-- Traversing full DonationList --\n";
    DonationNode* current = donationList.getFirst();
    while (current != nullptr)
    {
        cout << current->data.getDonorName()
             << ", " << current->data.getCollegeCode()
             << ", $" << current->data.getAmount() << "\n";
        current = current->next;
    }


    cout << "\n===== PHASE 5: Testing DonationManager with manual data =====\n\n";

    // Create DonationManager object.
    DonationManager manager;

    // Test DonationManager::addCollege by adding several colleges.
    cout << "-- Testing addCollege --\n";
    manager.addCollege("OCC", "Orange Coast College");
    manager.addCollege("GWC", "Golden West College");
    manager.addCollege("IVC", "Irvine Valley College");
    cout << "Added 3 colleges.\n\n";

    // Test DonationManager::printColleges.
    cout << "-- Testing printColleges --\n";
    manager.printColleges();
    cout << "\n";

    // Test DonationManager::addDonor by adding several donors.
    // Print the ID returned for each donor.
    // Using a separate manager to isolate addDonor testing.
    cout << "-- Testing addDonor --\n";
    DonationManager donorTestManager;
    int id1 = donorTestManager.addDonor("Daisy Duck");
    int id2 = donorTestManager.addDonor("Mickey Mouse");
    int id3 = donorTestManager.addDonor("John Smith");
    cout << "Daisy Duck assigned ID: " << id1 << " (Expected: 3000)\n";
    cout << "Mickey Mouse assigned ID: " << id2 << " (Expected: 3001)\n";
    cout << "John Smith assigned ID: " << id3 << " (Expected: 3002)\n\n";

    // Test DonationManager::addDonation by adding several donations.
    cout << "-- Testing addDonation --\n";
    manager.addDonation("Daisy Duck", "OCC", 100.0);
    manager.addDonation("Mickey Mouse", "IVC", 200.0);
    manager.addDonation("John Smith", "GWC", 75.0);
    cout << "Added 3 donations.\n\n";

    // Test DonationManager::printDonationsByCollege.
    cout << "-- Testing printDonationsByCollege --\n";
    manager.printDonationsByCollege();
    cout << "\n";

    // Test DonationManager::printDonationsByDonor.
    cout << "-- Testing printDonationsByDonor --\n";
    manager.printDonationsByDonor();
    cout << "\n";

    // Test DonationManager::printTotalsByCollege.
    cout << "-- Testing printTotalsByCollege --\n";
    manager.printTotalsByCollege();
    cout << "\n";

    // Test DonationManager::printTotalsByDonor.
    cout << "-- Testing printTotalsByDonor --\n";
    manager.printTotalsByDonor();
    cout << "\n";

    // Test DonationManager::printStatistics.
    cout << "-- Testing printStatistics --\n";
    manager.printStatistics();
    cout << "\n";

    // Test DonationManager::printHighestDonor.
    cout << "-- Testing printHighestDonor --\n";
    manager.printHighestDonor();
    cout << "\n";

    // Test DonationManager::printCollegeWithHighestTotal.
    cout << "-- Testing printCollegeWithHighestTotal --\n";
    manager.printCollegeWithHighestTotal();


    cout << "\n===== PHASE 6: Testing FileLoader with colleges.csv and donations.csv =====\n\n";

    // Create DonationManager object.
    DonationManager fileManager;

    // Test loadCollegesFromFile.
    cout << "-- Testing loadCollegesFromFile --\n";
    loadCollegesFromFile("colleges.csv", fileManager);
    cout << "\n";

    // After calling loadCollegesFromFile, test DonationManager::printColleges.
    cout << "-- printColleges after file load --\n";
    fileManager.printColleges();
    cout << "\n";

    // Test loadDonationsFromFile.
    cout << "-- Testing loadDonationsFromFile --\n";
    loadDonationsFromFile("donations.csv", fileManager);
    cout << "\n";

    // After calling loadDonationsFromFile, test all report functions:
    // printDonationsByCollege
    cout << "-- printDonationsByCollege --\n";
    fileManager.printDonationsByCollege();
    cout << "\n";

    // printDonationsByDonor
    cout << "-- printDonationsByDonor --\n";
    fileManager.printDonationsByDonor();
    cout << "\n";

    // printTotalsByCollege
    cout << "-- printTotalsByCollege --\n";
    fileManager.printTotalsByCollege();
    cout << "\n";

    // printTotalsByDonor
    cout << "-- printTotalsByDonor --\n";
    fileManager.printTotalsByDonor();
    cout << "\n";

    // printStatistics
    cout << "-- printStatistics --\n";
    fileManager.printStatistics();
    cout << "\n";

    // printHighestDonor
    cout << "-- printHighestDonor --\n";
    fileManager.printHighestDonor();
    cout << "\n";

    // printCollegeWithHighestTotal
    cout << "-- printCollegeWithHighestTotal --\n";
    fileManager.printCollegeWithHighestTotal();
    cout << "\n";


    cout << "\n===== All tests completed. =====\n";

    cout << endl;
    system("Pause");
    return 0;
}