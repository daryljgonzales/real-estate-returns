// The company, its three groups of properties, and the main functions

#ifndef _REALESTATE_H_
#define _REALESTATE_H_

// Defining some constants needed for the structures and functions
#define NUM_APARTMENTS 5
#define NUM_TOWNHOUSES 5
#define NUM_SEMIDETACHED_HOUSES 5
#define INTEREST_RATE 0.05

// Defining the txt files where we are getting our information from
#define APARTMENT_FILE "Apartments.txt"
#define TOWNHOUSES_FILE "Townhouses.txt"
#define SEMIDETACHED_HOUSES_FILE "SemiDetachedHouses.txt"

// Defining the name and address of the Real Estate Company as constants
// because these will never change
#define REAL_ESTATE_COMPANY_NAME "Sample Real Estate Company"
#define REAL_ESTATE_COMPANY_ADDRESS "100 Example Street"

// Including some useful libraries and the header files necessary for our code
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include "Apartments.h"
#include "SemiDetachedHouses.h"
#include "Townhouses.h"
#include "Property.h"

// Structure of all the property types that the Real Estate Company owns
struct RealEstateCompany {
	char name[MAX_STR];
	char address[MAX_STR];
	struct Apartment apartment;
	struct Townhouse townhouse;
	struct SemiDetachedHouse semiDetachedHouse;
};

// Some functions needed for our code

// Extracts data from the file names provided for each property type and assigns those 
// values to the features of each property in the structure of Real Estate Company.
int ExtractDataFromFile(struct RealEstateCompany* realEstate, char apartmentFilename[],
	char townhouseFilename[], char semiDetachedHouseFilename[]);
void DeterminePerformance(struct RealEstateCompany* realEstate);
void PrintReport(struct RealEstateCompany realEstate);

#endif
