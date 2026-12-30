// Runs the steps in order: read the files, do the math, print the report

#define _CRT_SECURE_NO_WARNINGS
#include "RealEstate.h"

int main(void) {

	int retVal = 0;

	// This sets every value to zero at the beginning by default which helps with calculations.
	struct RealEstateCompany realEstate = { 0 };

	strcpy(realEstate.name, REAL_ESTATE_COMPANY_NAME);
	strcpy(realEstate.address, REAL_ESTATE_COMPANY_ADDRESS);

	// Extract data from file
	retVal = ExtractDataFromFile(&realEstate, APARTMENT_FILE, TOWNHOUSES_FILE, SEMIDETACHED_HOUSES_FILE);

	// Validation for opening the txt files
	if (retVal > 0) {
		DeterminePerformance(&realEstate);
		PrintReport(realEstate);
	}
	else printf("ERROR: Something went wrong with extracting the files, please check the filenames and try again.\n");
	return retVal > 0 ? 0 : 1;
}
