// ------------------------------------------------------------------
// File name:   arraysWfunctions.cpp
// Assign ID:   PROG5
// Due Date:    9/23/2025
//
// Purpose:     
//
// Author:      britoE229 Emilio Brito
// ------------------------------------------------------------------
#include <iostream>
using namespace std;

//*****************************************************************
// Write required functions below, ABOVE THE main.
//*****************************************************************
void ShowReversed(string Label, int N, int A[]){
    cout << endl << Label;
    for(int i = N-1; i >= 0; i--){
        cout << A[i] << " ";
    }
    cout << "END" << endl;
}


void Show(int B[], string Label, int nB){
    cout << endl << Label;
    for(int i = 0; i < nB; i++){
        cout << B[i] << " ";
    }
    cout << "END" << endl;
}


void Double(int D[], int nD){
    for(int i = 0; i < nD; i++){
        D[i] = D[i] * 2;
    }
}


void LoadArray(int nC, int C[]){
    for(int i = 0; i < nC; i++){
        cout << "Enter element " << i+1 << ": ";
        cin >> C[i];
    }
}


int CountOdd(int N, int V[]){
    int oddCount = 0;
    for(int i = 0; i < N; i++){
        if(V[i] % 2 != 0){
            oddCount++;
        }
    }
    return oddCount;
}




//*****************************************************************
// Write main.
//*****************************************************************

int main()
{
    //-| 0. Display copyright.
    cout << "\n\n(c) 2025, britoE229 Emilio Brito\n\n";


    //-| 1. Initialize array Odd to first 15 positive odd numbers.
    //-| Display Odd in reverse order.
    int Odd[15];
    for(int i = 0; i < 15; i++){
        Odd[i] = (i * 2) + 1;
    }
    ShowReversed("REVERSED Odd: ", 15, Odd);


    //-| 2. Double the first 5 values in Odd.
    //-| Display updated array Odd as "Odd REV1: xx xx xx xx xx END"
    Double(Odd, 5);
    Show(Odd, "Odd REV1: ", 15);


    //-| 3. Triple the elements of array Odd that have an even
    //-| subscript.
    //-| Display array Odd as "Odd REV2: xx xx xx xx xx END"
    for(int i = 0; i < 15; i++){
        Odd[i] *= 3;
    }
    Show(Odd, "Odd REV2: ", 15);


    //-| 4. Count the number of even numbers in array Odd.[NO FUNCTION]
    //-| Display as "xx EVEN VALUES in array Odd"
    int evenCount = 0;
    for(int i = 0; i < 15; i++){
        if(Odd[i] % 2 == 0){
            evenCount++;
        }
    }
    cout << endl << evenCount << " EVEN VALUES in array Odd" << endl;


    //-| 5. Add 5 to the elements of array Odd that have an odd 
    //-| subscript. [NO FUNCTION]
    //-| Display array Odd as "Odd REV3: xx xx xx xx xx END"
    for(int i = 1; i < 15; i+=2){
        Odd[i] += 5;
    }
    Show(Odd, "Odd REV3: ", 15);


    //-| 6. Read N, the number of values to be read from keyboard.
    //-| Read N values from the keyboard into array B.
    //-| Display array values as "ARRAY B: xx xx xx xx xx END"
    int N;
    cout << endl << "Enter #values: ";
    cin >> N;

    int B[N];
    LoadArray(N, B);
    Show(B, "ARRAY B: ", N);
    

    //-| 7. Count the number of odd numbers in array B. 
    //-| Display array B as "Array B HAS xx ODD VALUES"
    int oddCountB = CountOdd(N, B);
    cout << endl << "Array B HAS " << oddCountB << " ODD VALUES" << endl;


    //-| 8. Copy values in array Odd into array OddRev in reverse order.
    //-| Example: 1 3 5 7   becomes 5 7 3 1
    //-| Display array OddRev as "OddRev ARRAY: xx xx xx xx END"
    int OddRev[15];
    for(int i = 0; i < 15; i++){
        OddRev[i] = Odd[i];
    }
    ShowReversed("ARRAY OddRev: ", 15, OddRev);


    //-| 9. Display copyright.
    cout << "\n\n(c) 2025, britoE229 Emilio Brito\n";

  return 0;
}//main
