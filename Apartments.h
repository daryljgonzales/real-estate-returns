// Totals for the apartments

#ifndef _APARTMENTS_H_
#define _APARTMENTS_H_

#include "Property.h"

struct Apartment {
	struct Property property[NUM_APARTMENTS];
	double totalMonthlyEarnings;
	double totalAnnualROI;
	double averageAnnualROI;
	double totalCurrentValue;
	double totalCapitalGains;
};

#endif
