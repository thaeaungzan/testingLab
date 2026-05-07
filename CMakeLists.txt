cmake_minimum_required(VERSION 4.0)
project(capStoneLab)

set(CMAKE_CXX_STANDARD 20)

add_executable(capStoneLab main.cpp
        Donor.cpp
        Donor.h
        CollegeList.cpp
        CollegeList.h
        Donation.cpp
        Donation.h
        DonationList.cpp
        DonationList.h
        DonationManager.cpp
        DonationManager.h
        FileLoader.cpp
        FileLoader.h)
