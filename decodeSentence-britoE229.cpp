// ------------------------------------------------------------------
// File name:   decodeSentence.cpp
// Assign ID:   PROG4
// Due Date:    1/18/2025 
//
// Purpose:     Decode message of up to 8 scrambled words.
//              
// Requirement: (1) Use 8 string variables for the sentence words.
//                  DO NOT USE ARRAYS.
//              (2) Use a switch to assign the input word to 
//                  the specified sentence word.
//
// Author:      britoE229 Emilio Brito
// ------------------------------------------------------------------

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
   int place;      // Place marker for word.
   string iWord;   // Word from input string.

   string word1,     // Words within output sentence.
          word2, 
          word3, 
          word4, 
          word5, 
          word6, 
          word7, 
          word8;
   
   bool first = true;

   //-| ------------------------------------------------------
   //-| 0. Display copyright.
   //-| ------------------------------------------------------
   cout << "\n\n(c) 2025, britoE229 Emilio Brito\n\n";


   //-| ------------------------------------------------------
   //-| 1. Initialize sentence words to empty string.
   //-| ------------------------------------------------------
   word1 = word2 = word3 = word4 = word5 = word6 = word7 = word8 = "";

   //-| ------------------------------------------------------
   //-| 2. Prompt for entire encoded sentence. 
   //-| ------------------------------------------------------
   cout << "\n\nEnter ENCODED Sentence: ";

   //-| ------------------------------------------------------
   //-| 3. Read first <place>-<iWord> pair. 
   //-| ------------------------------------------------------
   while (cin >> place >> iWord) {

   //-| ------------------------------------------------------
   //-| 4. Begin output of encoded sentence.
   //-| ------------------------------------------------------
      if (first){ 
         cout << "\n\nENCODED: ";
         first = false;
      }
      cout << place << iWord << " ";

   //-| ------------------------------------------------------
   //-| 5. Repeat until end of encoded sentence is reached.
   //-|    5.1 Display the <place><iWord> from input string.
   //-|    5.2 [SWITCH] assign iWord to specified sentence word.
   //-|    5.3 Read place and iWord from input string.
   //-| ------------------------------------------------------

      if (place == 0 && iWord == "-|") {
         break;
      }

      switch(place){
         case 1: word1 = iWord; break;
         case 2: word2 = iWord; break;
         case 3: word3 = iWord; break;
         case 4: word4 = iWord; break;
         case 5: word5 = iWord; break;
         case 6: word6 = iWord; break;
         case 7: word7 = iWord; break;
   //-| ------------------------------------------------------
   //-| 6. Display the last <place><iWord> from input string.
   //-| ------------------------------------------------------
         case 8: word8 = iWord; break;
         default: break;
      }
   }

   //-| ------------------------------------------------------
   //-| 7. Display decoded sentence.
   //-| ------------------------------------------------------
   cout << "\n\nDECODED: " << word1;
   if (word2 != "") cout << " " << word2;
   if (word3 != "") cout << " " << word3;
   if (word4 != "") cout << " " << word4;
   if (word5 != "") cout << " " << word5;
   if (word6 != "") cout << " " << word6;
   if (word7 != "") cout << " " << word7;
   if (word8 != "") cout << " " << word8;
   cout << " ::";

   //-| ------------------------------------------------------
   //-| Display copyright.
   //-| ------------------------------------------------------
   cout << "\n\n(c) 2025, britoE229 Emilio Brito\n";

   return 0;

}//main
