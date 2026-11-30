#ifndef CYPH3R_H_INCLUDED
#define CYPH3R_H_INCLUDED
#include <string>

using namespace std;
namespace cyph3r {

//Encargado: Alef Luna
int printMenu(string &user, int &usuario);
void printDispMetod();
void printInfo(const int &met);
void printMsjRep(const string &cifrado, string &rep);
void codeMorse(const string &cifrado,int &contD, int &contC);

//Encargado: Yulehimy Martinez
int printMetod(int &metod);
void metTranspo(const string &cifrado,int &contD, int &contC);

//Encargado: Abril Flores
void cifrcesar(const string &cifrado,int &contD, int &contC);
void cifratbash (const string &cifrado,int &contD, int &contC);

//Encargado: Gabriel Ibarra
void codeA1Z26(const string &cifrado,int &contD, int &contC);
string cifrarA1Z26(const string& txt);
string descifrarA1Z26(const string& code);
}

#endif // CYPH3R_H_INCLUDED
