// String Related Programs 
// (a) Write a program to concatenate one string to another string. 
// (b) Write a program to reverse a string. 
// (c) Write a program to delete all the vowels from the string. 
// (d) Write a program to sort the strings in alphabetical order. 
// (e) Write a program to convert a character from uppercase to lowercase.

#include <iostream>
#include <algorithm>
#include <string>
#include <set>
#include <cctype>
using namespace std;

int main(){
    string s1 = "hello";
    string s2 = "bye";

    // concateningting strings
    string s3 = s1 + s2;
    cout << "Concatenated String :- " << s3 << endl;


    // reverse string s3 i.e. "hellobye" -> "eybolleh"
    char temp;
    for(int i = 0; i < s3.length() / 2; i++){
        temp = s3[i];
        s3[i] = s3[s3.length() - i - 1];
        s3[s3.length() - i - 1] = temp;
    }
    cout << "\nReversed String :- " << s3 << endl;

    // delete all the vowels
    set<char> vowels = {'a', 'e', 'i', 'o', 'u'};

    string final;
    for(int i = 0; i < s3.length(); i++){
        if(vowels.find(s3[i]) == vowels.end()){
            final = final + s3[i];
        }
    }

    cout << "\nString with Vowels removed :- " << final << endl;

    // sort the string alphabetically - will use internal library , bye -> bey
    sort(s2.begin(), s2.end());
    cout << "\nSorted String :- " << s2 << endl;

    // Write a program to convert a character from uppercase to lowercase
    string s5 = "ABCDE";

    for(int i = 0; i < s5.length() ; i++){
        s5[i] = tolower(s5[i]);
    }

    cout << "\nLower case character :- " << s5;


    return 0;
}