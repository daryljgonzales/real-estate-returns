# Real estate returns

A C program that reads 15 rental properties from text files and works out how each group is doing: monthly earnings, return on investment, current value and capital gains.

**Built by** Daryl Gonzales (data structures, reading the files, the report) and two teammates (earnings, returns and capital gains) for SEP101 at Seneca Polytechnic, November 2025.

## What it does

- Reads five apartments, five townhouses and five semi-detached houses
- Works out the costs that apply to each type, such as condo fees, utilities and property tax
- Prints one summary for each type
- Prints an error if the files can't be read

## How it works

| File | What it does |
|---|---|
| `RealEstateMain.c` | Runs the steps in order |
| `RealEstate.c` | Reads the data, does the math, prints the report |
| `Property.h` | The details every property shares |
| `Apartments.h`, `Townhouses.h`, `SemiDetachedHouses.h` | The totals for each type |

## Run it

```
gcc -std=c11 -o returns RealEstateMain.c RealEstate.c
./returns
```

## What I'd improve next

- Accept any number of properties, instead of exactly five of each type
- Print the numbers for each property, not only the totals
