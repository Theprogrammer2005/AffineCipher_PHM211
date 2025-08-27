/*

Code made by Mohamed Ahmed Abdelwahab on 19-Aug-2025

Copyright to original writer

Please do not copy without crediting the owner


Submitted for Discrete maths under guidance of Dr.Betty Nagy and Eng Mohammed Borg


 This project uses affine cipher which is based on modular arithmetic

ax+b mod m = number which corresponds to our cipher*/
#include <iostream>
#include <string>
using namespace std;
//Cipher function number 1


string cipher1(string input, int a, int b) {
    // ax+b mod 19
    //scottish gaelic alphabet containing 18 letters only plus 1 character which is ' '

    //Captial letters
    char arr[19] = { 'a','b ', 'c', 'd','e','f', 'g','h', 'i','l', 'm', 'n','o','p', 'r','s', 't','u', ' ' };
    char arr2[19] = { 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'L', 'M', 'N', 'O', 'P', 'R', 'S', 'T', 'U', ' ' };

    string output = "";
    //inital for loop to parse each letter

    for (int i = 0; i < input.length(); i++) {
        int j;

         if (input[i] >= 'a' && input[i] <= 'i') {
            j = (a * (input[i] - 'a' +1) + b) % 19; //using ascii code
            if (j == 0) j = 19;
            output += arr2[j - 1];
        }
         else if (input[i] >= 'l' && input[i] <= 'p') {
             j = (a * (input[i] - 'l' + 10) + b) % 19; //using ascii code
             if (j == 0) j = 19;
             output += arr2[j - 1];
         }
         else if (input[i] >= 'r' && input[i] <= 'u') {
             j = (a * (input[i] - 'r' + 15) + b) % 19; // R=15, S=16, ..., U=18 
             if (j == 0) j = 19;
             output += arr2[j - 1];
         }
        else if (input[i] >= 'A' && input[i] <= 'I') {
            j = (a * (input[i] - 'A' + 1) + b) % 19; //using ascii code
            if (j == 0) j = 19;
            output += arr2[j - 1];
        }
        else if (input[i] >= 'L' && input[i] <= 'P') {
            j = (a * (input[i] - 'L' + 10) + b) % 19; // L=10, M=11, ..., P=14, etc
            if (j == 0) j = 19;
            output += arr2[j - 1];
        }
        else if (input[i] >= 'R' && input[i] <= 'U') {
            j = (a * (input[i] - 'R' + 15) + b) % 19; // R=15, S=16, ..., U=18 
            if (j == 0) j = 19;
            output += arr2[j - 1];
        }
        else if (input[i] == ' ') {
            j = (a * 19 + b) % 19; // R=15, S=16, ..., U=18
            if (j == 0) j = 19;
            output += arr2[j - 1];
        }
        else output += input[i]; //non alphabet characters are not ciphered
    }

    return output;
}

string decipher1(string input, int a, int b) {

    char arr2[19] = { 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'L', 'M', 'N', 'O', 'P', 'R', 'S', 'T', 'U', ' ' };
    string output = "";
    int inv = 0; //inverse to a

    for (int i = 0; i <19; i++) {
        inv = i;
        if (a * inv % 19 == 1) break;
    }

    for (int i = 0; i < input.length(); i++) {
        int x;

        if (input[i] >= 'A' && input[i] <= 'I') {
            int y = input[i] - 'A' + 1; // 1–9
            x = (inv * (y - b + 19)) % 19;
            if (x == 0) x = 19;
            output += arr2[x - 1];
        }
        else if (input[i] >= 'L' && input[i] <= 'P') {
            int y = input[i] - 'L' + 10; // 10–14
            x = (inv * (y - b + 19)) % 19;
            if (x == 0) x = 19;
            output += arr2[x - 1];
        }
        else if (input[i] >= 'R' && input[i] <= 'U') {
            int y = input[i] - 'R' + 15; // 15–18
            x = (inv * (y - b + 19)) % 19;
            if (x == 0) x = 19;
            output += arr2[x - 1];
        }
        else if (input[i] == ' ') {
            int y = 19;
            x = (inv * (y - b + 19)) % 19;
            output += arr2[x - 1]; // space characters 
        }
        else output += input[i];
    }

    return output;
}

int main() {
    int a;
    int b;
    cout << "suppose ciphering keys  " <<endl <<"a:";
   
    cin >> a;
    if (a % 19 == 0) {
            cout << "please enter another number";
            cin >> a;

     }
     
    cout << "b:";
    cin >> b;

    string input = "THA AN TEACHDAIREACHD SEO DHUT";
    string encrypted = cipher1(input, a, b);
    string decrypted = decipher1(encrypted, a, b);

    cout << "Original: " << input << endl;
    cout << "Encrypted: " << encrypted << endl;
    cout << "Decrypted: " << decrypted << endl;
    return 0;
}
