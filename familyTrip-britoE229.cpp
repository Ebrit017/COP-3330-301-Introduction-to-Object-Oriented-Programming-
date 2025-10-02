//-------------------------------------------
// AssignID:  PROG2a
// File name: familyTrip.cpp
// Purpose:   Print statistics for family trip by car.
//
// Author:    britoE229 Emilio Brito
// Due Date:  2/7/2023
//-------------------------------------------
#include <iostream>
#include <iomanip>
using namespace std;
int main ()
{
   //----------------------------------------------------------------------
   // Declare Variables
   //----------------------------------------------------------------------
   string family_name,     // Family name (one word).
          home_city,       // Name of home city (one word).
          dest_city;       // Name of desitnation city (one word).

   int dest_miles,         // Distance from home to destination.
       home_miles,         // Distance from destination to home.
       trip_miles;         // Total miles traveled.

   float dest_time,        // Travel time from home to destination.
         home_time,        // Travel time from destination back home.
         trip_time;        // Total travel time,

   float avg_speed,        // Average round-trip speed.
         gas_price,        // Gas price per gallon.
         MPG,              // Car gas mileage (miles/gal).
         gals_used,        // Total gallons of gas used on trip.
         fuel_cost;        // Total fuel cost.

   //-|---------------------------------------------------------------------
   //-| Display copyright
   //-|---------------------------------------------------------------------
   cout << endl << "(c) 2025, britoE229 Emilio Brito" << endl << endl << endl;
	
   //-|----------------------------------------------------------------------
   //-| YOU MUST USE THE SAME PROMPTS that the key-familyTrip.crun uses. 
   //-|----------------------------------------------------------------------
   //-| 1. Read inputs.
   //-|    - family name.
   //-|    - name of home city.
   //-|    - name of destination city.
   //-|    - miles from home to destination.
   //-|    - miles from destination back destination.
   //-|    - travel time from home to destination.
   //-|    - travel time from destination back home.
   //-|    - gas mileage.
   //-|    - gas price per gallon.
   //-|----------------------------------------------------------------------
   cout << "Enter family name (no spaces): ";
   cin >> family_name;
   cout << endl;

   cout << "Enter home city (no spaces): ";
   cin >> home_city;
   cout << endl;

   cout << "Enter destination city (no spaces): ";
   cin >> dest_city;
   cout << endl;

   cout << "Enter miles from home to destination: ";
   cin >> dest_miles;
   cout << endl;

   cout << "Enter miles from destination back home: ";
   cin >> home_miles;
   cout << endl;

   cout << "Enter travel time from home to destination: ";
   cin >> dest_time;
   cout << endl;

   cout << "Enter travel time from destination back home: ";
   cin >> home_time;
   cout << endl;

   cout << "Enter car gas mileage (MPG): ";
   cin >> MPG;
   cout << endl;

   cout << "Enter the price of a gallon of gas: ";
   cin >> gas_price;

   //-|----------------------------------------------------------------------
   //-| 2. PERFORM CALCULATIONS.
   //-|----------------------------------------------------------------------

   //-|----------------------------------------------------------------------
   //-| 2.1 Compute trip_miles.
   //-|----------------------------------------------------------------------
   trip_miles = (dest_miles + home_miles);

   //-|----------------------------------------------------------------------
   //-| 2.2 Compute driving tim.
   //-|----------------------------------------------------------------------
   trip_time = (dest_time + home_time);

   //-|---------------------------------------
   //-|----------------------------------------------------------------------
   //-| 2.3 Compute average driving speed.
   //-|----------------------------------------------------------------------
   avg_speed = (trip_miles / trip_time);

   //-|----------------------------------------------------------------------
   //-| 2.4 Compute gallons of gas used.
   //-|----------------------------------------------------------------------
   gals_used = (trip_miles / MPG);

   //-|----------------------------------------------------------------------
   //-| 2.5 Compute total fuel cost.
   //-|----------------------------------------------------------------------
   fuel_cost = (gals_used * gas_price);

   //-|----------------------------------------------------------------------
   //-| YOU MUST DISPLAY THE OUTPUTS SAME WAY that key-familyTrip.crun does. 
   //-|----------------------------------------------------------------------
   //-| 3. Write the TRIP REPORT in the required format.
   //-|----------------------------------------------------------------------
   cout << endl << endl;
   cout << family_name << " Family Trip" << endl;
   cout << "Roundtrip: " << home_city << " to " << dest_city << endl;
   cout << "Trip Statistics:" << endl;
   cout << "===============================================\n";
   cout << fixed << showpoint << setprecision(2);

   // I'll do the FIRST line for you.
   cout << setw(8) << right << setprecision(2) << trip_miles 
	     << " = Total miles traveled\n";

   cout << setw(8) << right << setprecision(2) << trip_time 
	     << " = Total travel time (hours)\n";

   cout << setw(8) << right << setprecision(2) << avg_speed 
	     << " = Average driving speed (mph)\n";

   cout << setw(8) << right << setprecision(1) << gals_used 
	     << " = Gallons of gas used @ " << MPG << " mpg\n";

   //************************************
   // I'll do the last line for you.
   //************************************
   cout << "$" << setw(7) << right << setprecision(2) << fuel_cost 
        << " = Total fuel cost @ $" << gas_price << "/gal\n";
   cout << endl << endl;
 
   //-|----------------------------------------------------------------------
   //-| Display copyright
   //-|----------------------------------------------------------------------
   cout << "(c) 2025, britoE229 Emilio Brito" << endl;

   return 0;
}


