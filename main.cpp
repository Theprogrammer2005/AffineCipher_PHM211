/*

Code made by Mohamed Ahmed Abdelwahab on 19-Aug-2025

Copyright to original writer

Please do not copy without crediting the owner


*/

#include <iostream>
#include <string>
using namespace std;
//Cipher function number 1
string cipher1(string input, int a, int b) {
    // ax+b mod 18
    //scottish gaelic alphabet containing 18 letters only
    char arr[18] = { 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'l', 'm', 'n', 'o', 'p', 'r', 's', 't', 'u' };

    //Captial letters
    char arr2[18] = { 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'L', 'M', 'N', 'O', 'P', 'R', 'S', 'T', 'U' };
    
    string output = "";
    //inital for loop to parse each letter

    for (int i = 0; i < input.length(); i++) {
        int j;
        if (input[i] >= 'a' && input[i] <= 'i') {
            j = (a * (input[i] - 'a' + 1) + b) % 18;
            if (j == 0) j = 18;
            output += arr[j -1];
        }
        else if (input[i] >= 'l' && input[i] <= 'p') {
            j = (a* (input[i] - 'l' + 10) + b) % 18; // l=10, m=11, ..., p=14
            if (j == 0) j = 18;
            output += arr[j-1];
        }
        else if (input[i] >= 'r' && input[i] <= 'u') {
            j = (a * (input[i] - 'r' + 15) + b) % 18; // r=15, s=16, ..., u=18
            if (j == 0) j = 18;
            output += arr[j-1];
        }
        else if (input[i] >= 'A' && input[i] <= 'I') {
            j = (a * (input[i] - 'A' + 1) + b) % 18;
            if (j == 0) j = 18;
            output += arr2[j - 1];
        }
        else if (input[i] >= 'L' && input[i] <= 'P') {
            j = (a * (input[i] - 'L' + 10) + b) % 18; // L=10, M=11, ..., P=14
            if (j == 0) j = 18;
            output += arr2[j - 1];
        }
        else if (input[i] >= 'R' && input[i] <= 'U') {
            j = (a * (input[i] - 'R' + 15) + b) % 18; // R=15, S=16, ..., U=18
            if (j == 0) j = 18;
            output += arr2[j - 1];
        }
        else {
            output += input[i]; // Non-alphabet characters unchanged
        }
    }

    return output;
}

string decipher1(string input, int a, int b) {
    char arr[18] = { 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'l', 'm', 'n', 'o', 'p', 'r', 's', 't', 'u' };
    char arr2[18] = { 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'L', 'M', 'N', 'O', 'P', 'R', 'S', 'T', 'U' };
    string output = "";
    int inv = 0; //inverse to a

    for (int i = 0; i < 18; i++) {
        inv = i;
        if (a*inv%18==1 ) break;
    }

    for (int i = 0; i < input.length(); i++) {
        int x;
        if (input[i] >= 'a' && input[i] <= 'i') {
            int y = input[i] - 'a' + 1; // 1–9
            x = (inv * (y - b + 18)) % 18;
            if (x == 0) x = 18;
            output += arr[x - 1];
        }
        else if (input[i] >= 'l' && input[i] <= 'p') {
            int y = input[i] - 'l' + 10; // 10–14
            x = (inv * (y - b + 18)) % 18;
            if (x == 0) x = 18;
            output += arr[x - 1];
        }
        else if (input[i] >= 'r' && input[i] <= 'u') {
            int y = input[i] - 'r' + 15; // 15–18
            x = (inv * (y - b + 18)) % 18;
            if (x == 0) x = 18;
            output += arr[x - 1];
        }
        else if (input[i] >= 'A' && input[i] <= 'I') {
            int y = input[i] - 'A' + 1; // 1–9
            x = (inv * (y - b + 18)) % 18;
            if (x == 0) x = 18;
            output += arr2[x - 1];
        }
        else if (input[i] >= 'L' && input[i] <= 'P') {
            int y = input[i] - 'L' + 10; // 10–14
            x = (inv * (y - b + 18)) % 18;
            if (x == 0) x = 18;
            output += arr2[x - 1];
        }
        else if (input[i] >= 'R' && input[i] <= 'U') {
            int y = input[i] - 'R' + 15; // 15–18
            x = (inv * (y - b + 18)) % 18;
            if (x == 0) x = 18;
            output += arr2[x - 1];
        }
        else {
            output += input[i]; // Non-alphabet characters,, don't care abgut them
        }
    }

    return output;
}

int main() {
    string input = "THA AN TEACHDAIREACHD SEO DHUT";
    string encrypted = cipher1(input,7,5 );
    string decrypted = decipher1(encrypted,7,5);

    cout << "Original: " << input << endl;
    cout << "Encrypted: " << encrypted << endl;
    cout << "Decrypted: " << decrypted << endl;

    return 0;
}
