#ifndef HASH_H
#define HASH_H
#include <cstring>
#include <iostream>
#define TABLE_SIZE 4096 // Πρέπει να είναι δύναμη του 2για να λειτουργεί το Struct__search_function()

struct enter {
    bool in_use;
    std::string value;

    enter() : in_use(false), value("") {}
};

class Hash {
public:
    Hash();
    virtual ~Hash();

    
    /*  unsigned int Getsymboloseira() { return symboloseira; }
        void Setsymboloseira(unsigned int val) { symboloseira = val; }
        bool Getin_use() { return in_use; }
        void Setin_use(bool val) { in_use = val; }
        string Getvalue() { return value; }
        void Setvalue(string val) { value = val; } */


    int symboloseira(const std::string& s);
    enter* Struct__search_function(const std::string& value);
    bool searchN(const std::string& value);
    void insertN(const std::string& value);

protected:
private:
    enter eisodoi[TABLE_SIZE];
};

#endif // HASH_H