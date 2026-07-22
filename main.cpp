#include <iostream>
#include <cctype>
#include <string>
#include <fstream>
#include "BST.h"
#include "AVL.h"
#include "Hash.h"
#include <chrono>
#include <ctime>


using namespace std;
using std::string;
//using namespace std::chrono;

int main()
{
    std::chrono::time_point<std::chrono::system_clock> start, end;
    BST a;
    BST *head=nullptr;
    AVL b;
    BST *root=nullptr; 
    Hash d;
    string linestr = "";
    ifstream file("small-file.txt",ios::binary|ios::in);
    fstream myfile;
    myfile.open("example.txt", std::ios_base::app|ios::binary);
    if (file.is_open() && myfile.is_open())
    {
        while (getline(file, linestr))
        {
            for(auto &c : linestr)  //loop checks every character
        {
             if (ispunct(c)) //to see if its a punctuation
              {
               c=' ';       //if so it replaces it with a blank space.(delete)
              }
        }
            myfile << linestr << endl;
        }
    }
    myfile.close();
    file.close();

    myfile.open("example.txt",ios::in);
    if ( myfile.is_open())
 {

    int c=0;
    int j=0;
    start = std::chrono::system_clock::now();

    while (getline(myfile, linestr) && c<200)
        {
            string word = "";
            string aword = "";
            for (auto &x : linestr)
                {
                    if (x == ' ')
                        {
                            if (!word.empty()) {
                                aword=word;
                                word = "";
                                root=b.insertN(root,aword);
                                j++;
                            }
                            //a.insertNode(head,aword);
                            //d.insertN(aword);

                        }
                    else
                        {
                            word = word + x;
                        }
                }
            if (!word.empty()) {
                root=b.insertN(root,word);
                j++;
            }

                c++;
        }
         end = std::chrono::system_clock::now();
         std::chrono::duration<double> elapsed_seconds = end - start;
         std::cout<<"elapsed seconds to insert "<<j<<" words using AVL took "<<elapsed_seconds.count()<<endl;
}
myfile.close();

 myfile.open("example.txt",ios::in);
    if ( myfile.is_open())
 {

    int c=0;
    int j=0;
    start = std::chrono::system_clock::now();

    while (getline(myfile, linestr) && c<200)
        {
            string word = "";
            string aword = "";
            for (auto &x : linestr)
                {
                    if (x == ' ')
                        {
                            if (!word.empty()) {
                                aword=word;
                                word = "";
                               // b.insertN(root,aword);
                                head=a.insertNode(head,aword);
                                j++;
                               // d.insertN(aword);
                            }

                        }
                    else
                        {
                            word = word + x;
                        }
                }
            if (!word.empty()) {
                head=a.insertNode(head,word);
                j++;
            }

                c++;
        }
        end = std::chrono::system_clock::now();
        std::chrono::duration<double> elapsed_seconds = end - start;
        std::cout<<"elapsed seconds to insert "<<j<<" words using Binary Search Tree took "<<elapsed_seconds.count()<<endl;
}
myfile.close();

 myfile.open("example.txt",ios::in);
    if ( myfile.is_open())
 {

    int c=0;
    start = std::chrono::system_clock::now();
    int j=0;

    while (getline(myfile, linestr) && c<200)
        {
            string word = "";
            string aword = "";
            for (auto &x : linestr)
                {
                    if (x == ' ')
                        {
                            if (!word.empty()) {
                                aword=word;
                                word = "";
                                //b.insertN(root,aword);
                               // a.insertNode(head,aword);
                                d.insertN(aword);
                                j++;
                            }

                        }
                    else
                        {
                            word = word + x;
                        }
                }
            if (!word.empty()) {
                d.insertN(word);
                j++;
            }

                c++;
        }
        end = std::chrono::system_clock::now();
        std::chrono::duration<double> elapsed_seconds = end - start;
        std::cout<<"elapsed seconds to insert "<<j<<" words using HASHTABLE took "<<elapsed_seconds.count()<<endl;
}
myfile.close();


myfile.open("example.txt",ios::in);
    if ( myfile.is_open())
 {
     int c=0;
     start = std::chrono::system_clock::now();
     int j=0;


    while (getline(myfile, linestr) && c<200)
        {

//            char x;
            string word = "";
            string aword = "";
            for (auto &x : linestr)
                {
                    if (x == ' ')
                        {
                            if (!word.empty()) {
                                aword=word;
                                word = "";
                               if( b.searchN(aword,root))
                               {
                                   j++;
                                   //cout<<aword<<endl;
                               }
                            }



                            //if (a.Search(head,aword))

                            //if (d.searchN(aword))


                        }
                    else
                        {
                            word = word + x;
                        }
                }
            if (!word.empty() && b.searchN(word,root)) {
                j++;
            }
                c++;
        }
        end = std::chrono::system_clock::now();
        std::chrono::duration<double> elapsed_seconds = end - start;
        cout<<"elapsed seconds to search "<<j<<" words using AVL took "<<elapsed_seconds.count()<<endl;
        //cout<<j<<endl;
        //cout<<k<<endl;
        //cout<<l<<endl;
}

myfile.close();

myfile.open("example.txt",ios::in);
    if ( myfile.is_open())
 {
     int c=0;
     int j=0;
     start = std::chrono::system_clock::now();

    while (getline(myfile, linestr) && c<200)
        {

//            char x;
            string word = "";
            string aword = "";
            for (auto &x : linestr)
                {
                    if (x == ' ')
                        {
                            if (!word.empty()) {
                                aword=word;
                                word = "";
                               //if( b.searchN(aword,root))


                                if (a.search(head,aword))
                                    {
                                   j++;
                                   //cout<<aword<<endl;
                               }

                                //if (d.searchN(aword))
                            }

                        }
                    else
                        {
                            word = word + x;
                        }
                }
            if (!word.empty() && a.search(head,word)) {
                j++;
            }

                c++;
        }
         end = std::chrono::system_clock::now();
         std::chrono::duration<double> elapsed_seconds = end - start;
         std::cout<<"elapsed seconds to search "<<j<<" words using Binary Search Tree took "<<elapsed_seconds.count()<<endl;
        //cout<<j<<endl;
        //cout<<k<<endl;
        //cout<<l<<endl;
}

myfile.close();

myfile.open("example.txt",ios::in);
    if ( myfile.is_open())
 {
     int c=0;
     int j=0;
     start = std::chrono::system_clock::now();

    while (getline(myfile, linestr) && c<200)
        {

//            char x;
            string word = "";
            string aword = "";
            for (auto &x : linestr)
                {
                    if (x == ' ')
                        {
                            if (!word.empty()) {
                                aword=word;
                                word = "";
                               //if( b.searchN(aword,root))


                                //if (a.Search(head,aword))

                                if (d.searchN(aword))
                                    {
                                   j++;
                                   //cout<<aword<<endl;
                               }
                            }

                        }
                    else
                        {
                            word = word + x;
                        }
                }
            if (!word.empty() && d.searchN(word)) {
                j++;
            }
                c++;
        }
         end = std::chrono::system_clock::now();
         std::chrono::duration<double> elapsed_seconds = end - start;
         std::cout<<"elapsed seconds to search "<<j<<" words using HASHTABLE took "<<elapsed_seconds.count()<<endl;
        //cout<<j<<endl;
        //cout<<k<<endl;
        //cout<<l<<endl;
}

myfile.close();

return 0;
}