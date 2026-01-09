// LaserQuestion.cpp
// Count Laser Beams in a Bank
// This program calculates the total number of laser beams in a bank represented as a 2D array.
// Main logic: totalBeams += prev * curr;
//   for (int i = 0; i < r; i++) {
//       int curr = 0;
//       for (int j = 0; j < c; j++) {
//           if (bank[i][j] == '1') curr++;
//       }
//       if (curr > 0) {
//           totalBeams += prev * curr;
//           prev = curr;
//       }
//   }
// LeetCode problem link: https://leetcode.com/problems/number-of-laser-beams-in-a-bank/
//on internet resource: https://www.geeksforgeeks.org/count-laser-beams-in-a-bank/  
//
#include <iostream>
using namespace std;

int main() {
    int r, c;
    cout << "Enter number of rows: ";
    cin >> r;//no of rows
    cout << "Enter number of columns: ";
    cin >> c;//no of columns
    char bank[100][101];//declare 2D array to store bank pattern
    cout << "Enter the bank pattern row-wise (only 0s and 1s):\n";//ask user to enter the bank pattern
    for (int i = 0; i < r; i++) { //loop for rows
        cout << "Enter row " << (i + 1) << ": ";//ask user to enter each row
        cin >> bank[i];//store each row in the 2D array
    }

    int totalBeams = 0;//variable to store total beams
    int prev = 0;//devices in previous non-empty row

    for (int i = 0; i < r; i++) { //loop for rows
        int curr = 0;//variable to store current row devices

        for (int j = 0; j < c; j++) {//loop for columns
            if (bank[i][j] == '1') curr++;//count '1' in row i (loop exactly n columns)
        }
        if (curr > 0) {//if current row has devices
            totalBeams += prev * curr;//form beams with previous non-empty row
            prev = curr;//update previous row devices
        }
    }

    cout <<"Total beams: "<<totalBeams <<endl;// print total beams

    return 0;
}
//Let dry run the code and check for errors if any.
//Test case 1:
//Input:
//Enter number of rows: 4
//Enter number of columns: 6
//Enter the bank pattern row-wise (only 0s and 1s):
//Enter row 1: 011001
//Enter row 2: 000000
//Enter row 3: 010100
//Enter row 4: 001000
//Output:
//Total beams: 8
//Explanation:
//Row 1 has 3 devices, Row 3 has 2 devices, Row 4 has 1 device.
//Beams between Row 1 and Row 3: 3 * 2 = 6
//Beams between Row 3 and Row 4: 2 * 1 = 2
//Total beams = 6 + 2 = 8
//Test case 2:
//Input:
//Enter number of rows: 3
//Enter number of columns: 4
//Enter the bank pattern row-wise (only 0s and 1s):
//Enter row 1: 0000
//Enter row 2: 1111
//Enter row 3: 0001
//Output:
//Total beams: 4
//Explanation:
//Row 1 has 0 devices, Row 2 has 4 devices, Row 3 has 1 device.
//Beams between Row 2 and Row 3: 4 * 1 = 4
//Total beams = 4  
//The code runs successfully and gives the expected output for the test cases.