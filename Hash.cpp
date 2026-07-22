#include "Hash.h"
#include <cstring>
#include <string>
#include <iostream>

using std::string;
using namespace std;

Hash::Hash() {    //αρχικοποίηση του table
    for (int i = 0; i < TABLE_SIZE; i++) {
        eisodoi[i].in_use = false;
    }
}

Hash::~Hash() {// Destructor
}

int Hash::symboloseira(const string& s) { //επιστρέφει έναν αριθμό υπολογισμένο από  τους χαρακτήρες του string
    
    int succ = 0;
    for (size_t i = 0; i < s.length(); i++) {
        succ += s[i];
    }
    return int(succ);
}

enter* Hash::Struct__search_function(const string& value) {
    int i=0;
    int hhash = symboloseira(value);
    int sta8mish = hhash % TABLE_SIZE;
    int step = ((hhash % TABLE_SIZE)%TABLE_SIZE);
    step += 1;                              //με τον τρόπο αυτό κάθε βήμα είναι περιττός αριθμός
                                            //και ο βρόχος επισκέπτεται κάθε είσοδο στο table
    for (i = 0; i < TABLE_SIZE; i++) {  
        enter* test = &eisodoi[sta8mish];
        if (!test->in_use || test->value == value) {        // Αν η θέση είναι άδεια ή αν βρήκαμε την τιμή, επιστρέφουμε τον δείκτη
            return test;
        }

        sta8mish=(sta8mish + step)%TABLE_SIZE;      // no match found yet
    }

    return nullptr; //hash table is full

}

bool Hash::searchN(const string& value) {
    enter* ent = Struct__search_function(value);
    return (ent != nullptr) && ent->in_use;
}

void Hash::insertN(const string& value) {
    enter* ent = Struct__search_function(value);
    // ΔΙΟΡΘΩΣΗ: Πρώτα ελέγχουμε αν είναι nullptr, μετά το in_use!
    if (ent != nullptr && !ent->in_use) {
        ent->in_use = true;
        ent->value = value;
    }
}