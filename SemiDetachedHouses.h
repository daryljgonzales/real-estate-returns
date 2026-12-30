// Totals for the semi-detached houses

#ifndef _SEMIDETACHEDHOUSES_H_
#define _SEMIDETACHEDHOUSES_H_

#include "Property.h"

struct SemiDetachedHouse {
	struct Property property[NUM_SEMIDETACHED_HOUSES];
	double totalMonthlyEarnings;
	double totalAnnualROI;
	double averageAnnualROI;
	double totalCurrentValue;
	double totalCapitalGains;
};

#endif
