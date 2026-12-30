// Totals for the townhouses

#ifndef _TOWNHOUSES_H_
#define _TOWNHOUSES_H_

#include "Property.h"

struct Townhouse {
	struct Property property[NUM_TOWNHOUSES];
	double totalMonthlyEarnings;
	double totalAnnualROI;
	double averageAnnualROI;
	double totalCurrentValue;
	double totalCapitalGains;
};

#endif
