// The details every property shares, and the functions that work on one property

#ifndef _PROPERTY_H_
#define _PROPERTY_H_

#define MAX_STR 255

struct Property {
	char address[MAX_STR];
	int numRooms;
	int numBathrooms;
	double purchasePrice;
	double monthlyRent;
	double monthlyCondoFees;
	double monthlyPropertyTax;
	double monthlyUtilities;
	double monthlyEarnings;
	double annualROI;
	double currentValue;
	double capitalGains;
};

// Changes the monthlyEarnings, annualROI,currentValue and capitalGains inside Property for each unit
void ApartmentMonthlyEarnings(struct Property* p);
void TownhouseMonthlyEarnings(struct Property* p);
void SemiDetachedMonthlyEarnings(struct Property* p);
void CalculateROI(struct Property* property);
void CalculateCurrentValue(struct Property* property);
void CalculateCapitalGains(struct Property* property);

#endif
