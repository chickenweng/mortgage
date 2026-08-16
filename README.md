# Mortgage Calculator
Calculates how much interest you will acrue based on a principal, APR, and fixed monthly payment

## build
`cmake -S . -B build`: setup the build folder (only needed once)

`cmake --build build`: build (run on code change)

`build/mortgage`: output executable

## usage
`./build/mortgage <principal> <APR> <monthly payment>`

Fiddle around with the numbers to see how much money you could save by budgeting a little better or refinancing
