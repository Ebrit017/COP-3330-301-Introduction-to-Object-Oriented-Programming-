// ---------------------------------------------------------------------------
// File name:   hashes.cpp
// Assign ID:   PROG2
// Due Date:    9/4/25 
//
// Purpose:     Compute hash values for input string.
//               - HASH1: Sum of codes for each character in string.
//               - HASH2: Sum of codes for each NON-BLANK character in string.
//               - HASH3: Weighted sum of each NON-BLANK character weighted
//                        by POSITION (starting at 1) in string.
//
// Author:      britoE229  Emilio Brito
// ---------------------------------------------------------------------------
#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{

  long hash1,    // Computed HASH1 score.
       hash2,    // Computed HASH2 score.
       hash3;    // Computed HASH3 score.

  string Text;   // Input text.

  //-| -----------------------------------------------------------
  //-| Display copyright.
  //-| -----------------------------------------------------------
    cout << endl << "(c) 2025, britoE229 Emilio Brito" << endl << endl << endl;

  //-| -----------------------------------------------------------
  //-| 1. Read input text string.
  //-| -----------------------------------------------------------
    cout << "Enter text: ";
    getline(cin, Text);
    cout << endl << "INPUT TEXT: |" + Text + "|" << endl;

  //-| -----------------------------------------------------------
  //-| 2. Compute HASH1.
  //-| -----------------------------------------------------------
  hash1 = 0;
    for (int k = 0; k < Text.length(); k++){
      hash1 = hash1 + int(Text[k]);
    }

  //-| -----------------------------------------------------------
  //-| 3. Compute HASH2.
  //-| -----------------------------------------------------------
  hash2 = 0;
  for (int k = 0; k < Text.length(); k++){
      if (Text[k] != ' ') {
            hash2 = hash2 + int(Text[k]);
        }
    }

  //-| -----------------------------------------------------------
  //-| 4. Compute HASH3.
  //-| -----------------------------------------------------------
  hash3 = 0;
  int pos = 1;
  for (int k = 0; k < Text.length(); k++){
      if (Text[k] != ' ') {
        hash3 = hash3 + (pos * int(Text[k]));
      }
      pos++;
    }

  //-| -----------------------------------------------------------
  //-| 5. Display input, then values for HASH1, HASH2, HASH3.
  //-| -----------------------------------------------------------
  cout << endl << "HASH1 = " << hash1 << endl;
  cout << endl << "HASH2 = " << hash2 << endl;
  cout << endl << "HASH3 = " << hash3 << endl;

  //-| -----------------------------------------------------------
  //-| Display copyright.
  //-| -----------------------------------------------------------
  cout << endl << "(c) 2025, britoE229 Emilio Brito" << endl;

  return 0;
}
