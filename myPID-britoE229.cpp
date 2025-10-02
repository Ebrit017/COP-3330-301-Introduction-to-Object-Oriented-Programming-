// ---------------------------------------------------------------------------
// File name:   myPID.cpp
// Assign ID:   PROG1
// Due Date:    9/4/25 
//
// Purpose:     Construct personal ID, given FAMUID, first and last names.
//
// Author:      britoE229  Emilio Brito
// ---------------------------------------------------------------------------
#include <iostream>
#include <cstdlib>
#include <iomanip>
using namespace std;
int main()
{
   // ----------------------------------------------------------------------
   //  Declare variables
   // ----------------------------------------------------------------------
   long FAMUID;        // student's FAMU ID.
   string lastName,    // Last and first names.
	       firstName;  
   char firstInitial;  // First letter of first name.
   
   //-| ----------------------------------------------------------------------
   //-| Display the copyright notice on the screen.
   //-| ----------------------------------------------------------------------
   cout << endl << "(c) 2025, britoE229 Emilio Brito" << endl << endl; 

   //-| ----------------------------------------------------------------------
   //-| 1. Read FAMUID, last name, and first name.
   //-| ----------------------------------------------------------------------
   cout << endl << "Enter FAMUID: ";
   cin >> FAMUID;

   cout << endl << "Enter last name and first name: ";
   cin >> lastName >> firstName;
   cout << endl;

   //-| ----------------------------------------------------------------------
   //-| 2. ECHO inputs.
   //-| ----------------------------------------------------------------------
   cout << "INPUTS: " << lastName << " " << firstName << " " << FAMUID << endl;
        
   //-| ----------------------------------------------------------------------
   //-| 3. Convert last name to lower case.
   //-| ----------------------------------------------------------------------
   for (int k=0; k<lastName.length(); k++)
   {
      lastName[k] = tolower(lastName[k]);
   }
		 
   //-| ----------------------------------------------------------------------
   //-| 4. Select first letter of first name and conver to upper case.
   //-| ----------------------------------------------------------------------
   firstInitial = 'x';
	firstInitial = toupper(firstName[0]);

   //-| ----------------------------------------------------------------------
   //-| 5. Display the personal ID.
   //-| ----------------------------------------------------------------------
   cout << endl << "PID = |" << lastName << firstInitial << FAMUID % 1000 << "|" << endl;

   //-| ----------------------------------------------------------------------
   //-| Display copyright notice.
   //-| ----------------------------------------------------------------------
   cout << endl << "(c) 2025, britoE229 Emilio Brito" << endl; 

   return 0;

}//main

