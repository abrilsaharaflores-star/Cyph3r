#include <iostream> // Permite usar std::cin y std::coutpara la consola (entrada y salida)
#include <string> // Permite manejar cadenas de texto (std::string)
#include <sstream> // Permite tratar un texto como un flujo (stream) para separar letras o numeros por espacios
#include <cctype> // Contiene funciones utiles para verificar caracteres, como isalpha() (si es letra) o isdigit() (si es numero)
#include <algorithm>
#include <vector>
#include "cyph3r.h"
using namespace std;

int cyph3r::printMenu(string &user, int &usuario){
    cout << " " << endl;
    cout << "--- CYPH3R (programa de cifrado y descifrado de mensajes) ---\n" << endl;
    cout << "Menu" << endl;
    cout << "1. Informacion sobre los metodos de cifrado" << endl;
    cout << "2. Cifrar/Descifrar mensaje" << endl;
    cout << "3. Salir" << endl;
    cout << "Seleccione el numero de la opcion que desea visualizar: ";
    getline(cin, user);

    //validar y rechazar entradas invalidas. Volver a pedir
    while(user != "1" && user != "2" && user != "3"){ //si lo pongo en default, me vuelve a imprimir el menu. No quiero eso
        cout << "Dato invalido. Ingrese nuevamente: ";
        getline(cin, user);
    }

    //convertir strings a enteros (para usarlos en switch)
    usuario = stoi(user);
    return usuario;
}

void cyph3r::printDispMetod(){
    cout << endl;
    cout << "Metodos de cifrado en el programa" << endl;
    cout << "1. Cifrado Cesar" << endl;
    cout << "2. Codigo Morse" << endl;
    cout << "3. Cifrado por Transposicion" << endl;
    cout << "4. Cifrado A1Z26" << endl;
    cout << "5. Cifrado Atbash" << endl;
    cout << "6. Atras" << endl;
    cout << "Seleccione la opcion que desea visualizar: ";
}

void cyph3r::printMsjRep(const string &cifrado, string &rep){ //NUEVA FUNC: imprime la solicitud de volver a cifrar/descifrar
    cout << "\n\nSi desea seguir ";
    if(cifrado == "1"){
        cout << "cifrando ";
    }else{
        cout << "descifrando ";
    }
    cout << "ingrese (s) sino ingrese (n): ";
    getline(cin,rep);
    while(rep != "s" && rep != "n"){
        cout << "Entrada invalida o con espacios extra. Ingrese nuevamente: ";
        getline(cin,rep);
    }
}

void cyph3r::printInfo(const int &met){
    string stop;
    switch(met){
        case 1:{
            cout << "CIFRADO CESAR" << endl;
            cout << "El cifrado Cesar es uno de los metodos de criptografia mas antiguos y sencillos.\n";
            cout << "Consiste en un cifrado por sustitucion en el que cada letra del texto original se reemplaza\n";
            cout << "por otra que se encuentra un numero fijo de posiciones mas adelante en el alfabeto." << endl;
            cout << "Debe su nombre a Julio Cesar, quien lo utilizaba para proteger sus comunicaciones militares\n";
            cout << "usando un desplazamiento de 3 posiciones (por ejemplo, la A pasa a ser D, y la B pasa a ser E).\n";
            cout << "\nEjemplo: con un desplazamiento de 3 posiciones";
            cout << "\nMensaje: hola mundo" << endl << "Cifrado: krod pxqgr" << endl;
            cout << endl << "Presione enter para regresar al menu: ";
            getline(cin,stop);
            break;}
        case 2:{
            cout << "CODIGO MORSE" << endl;
            cout << "El codigo Morse es un sistema de comunicacion desarrollado en la decada de 1830\n";
            cout << "por Samuel Morse y Alfred Vail para facilitar la transmision de mensajes a\n";
            cout << "traves del telegrafo electrico, utilizando combinaciones de puntos y rayas\n";
            cout << "para representar letras, numeros y signos de puntuacion.\n\n";
            cout << "Este metodo se diseno de forma eficiente asignando los codigos mas cortos a\n";
            cout << "las letras mas frecuentes (del idioma ingles), como ocurre con la E y la T, y\n";
            cout << "estableciendo reglas temporales precisas donde un punto dura una unidad de\n";
            cout << "tiempo, una raya dura tres, y existen pausas especificas entre simbolos,\n";
            cout << "letras y palabras. Su ejemplo mas iconico es la senal internacional de\n";
            cout << "socorro SOS (... --- ...), que se convirtio en un estandar mundial por ser\n";
            cout << "corta e inconfundible.\n\n";
            cout << "Formas de transmision:\n";
            cout << "- Sonido: Tonos cortos y largos (como bips de radio).\n";
            cout << "- Luz: Destellos cortos y prolongados (linternas, senales de auxilio).\n";
            cout << "- Vibracion y Escritura: Mediante dispositivos tactiles, pantallas o marcas\n";
            cout << "  en papel.\n\n";
            cout << "Reglas de representacion escrita:\n";
            cout << "Punto: .\n";
            cout << "Raya: -\n";
            cout << "Separacion: Las letras de una misma palabra se separan con un espacio, y las\n";
            cout << "palabras con una barra (/).\n\n";
            cout << "Ejemplo: hola mundo" << endl;
            cout << "Cifrado: [.... --- .-.. .- / -- ..- -. -.. ---]\n" << endl;
            cout << endl << "Presione enter para regresar al menu: ";
            getline(cin,stop);
            break;}
        case 3:{
            cout << "CIFRADO POR TRANSPOSICION" << endl;
            cout << "El cifrado por transposicion es un metodo criptografico en el que las letras\n";
            cout << "del mensaje original se reordenan cambiando su posicion dentro del texto segun\n";
            cout << "una regla determinada.\n\n";
            cout << "En nuestro programa utilizaremos una de sus variantes: la inversion de letras\n";
            cout << "por palabra. Se toma cada palabra de forma individual y se invierte el orden de\n";
            cout << "sus caracteres (la ultima letra pasa a ser la primera, la penultima la segunda,\n";
            cout << "y asi sucesivamente), conservando los espacios entre palabras.\n\n";
            cout << "Ejemplo: hola mundo\n";
            cout << "Cifrado: aloh odnum\n";
            cout << endl << "Presione enter para regresar al menu: ";
            getline(cin,stop);
            break;}
        case 4:{
            cout << "CIFRADO A1Z26" << endl;
            cout << "El Cifrado A1Z26 es un cifrado por sustitucion simple en el que cada letra del\n";
            cout << "alfabeto se reemplaza por el numero de su posicion, empezando con A = 1, B = 2,\n";
            cout << "hasta Z = 26. El nombre especifico \"A1Z26\" es moderno y descriptivo: resume\n";
            cout << "literalmente la regla de sustitucion donde A = 1 y Z = 26 (basado en el\n";
            cout << "alfabeto ingles de 26 letras, sin la N).\n\n";
            cout << "Para codificar se cambia cada letra por su numero correspondiente. Se suelen\n";
            cout << "usar separadores (guiones, espacios o comas) para no confundir numeros de un\n";
            cout << "digito con los de dos. Por el otro lado, para descodificar se convierte cada\n";
            cout << "numero de vuelta en la letra que ocupa esa posicion.\n\n";
            cout << "Ejemplo: hola mundo\n";
            cout << "Cifrado: 8-15-12-1 _ 13-21-14-4-15\n" << endl;
            cout << "Presione enter para regresar al menu: ";
            getline(cin,stop);
            break;}
        case 5:{
            cout << "CIFRADO ATBASH" << endl;
            cout << "El Cifrado Atbash es un cifrado de sustitucion simple que es uno de los sistemas\n";
            cout << "criptograficos mas antiguos conocidos. Reemplaza cada letra del alfabeto con su\n";
            cout << "reverso, lo que significa que la primera letra se convierte en la ultima, la\n";
            cout << "segunda en la penultima, y asi sucesivamente. El Cifrado Atbash es relativamente\n";
            cout << "facil de entender e implementar, lo que lo convierte en una tecnica de\n";
            cout << "encriptacion historica fascinante.\n\n";
            cout << "En el Cifrado Atbash, cada letra en el texto original se sustituye por su\n";
            cout << "reverso del alfabeto. Por ejemplo, la letra \"A\" se convierte en \"Z\", \"B\" se\n";
            cout << "convierte en \"Y\", y asi sucesivamente.\n\n";
            cout << "Ejemplo: hola mundo\n";
            cout << "Cifrado: sloz nfmwl\n" << endl;
            cout << "Presione enter para regresar al menu: ";
            getline(cin,stop);
            break;}
    }
}

int cyph3r::printMetod(int &metod){
    string metodos;
    cyph3r::printDispMetod();
    getline(cin, metodos);

    while(metodos != "1" && metodos != "2" && metodos != "3" &&
          metodos != "4" && metodos != "5" && metodos != "6"){
            cout << "Entrada invalida.Ingrese nuevamente: ";
            getline(cin, metodos);
    }
    metod = stoi(metodos);
    return metod;
}

void cyph3r::cifrcesar(const string &cifrado, int &contD, int &contC){ //CAMBIO: reacomodo de variables y entrada de datos. ADD func descifrar
    string rep = "s"; //CAMBIO: solicitud de repeticion
    if(cifrado == "1"){
        cout << "\n---- Cifrado Cesar ----" << endl;
    } else {
        cout << "\n---- Descifrado Cesar ----" << endl;
    }
    cout << "Instrucciones de uso: " << endl;
    cout << "- Escriba el mensaje en minusculas, sin acentos" << endl;
    cout << "- Solo se acepta el alfabeto latino ingles" << endl;
    cout << "- No se procesan numeros ni caracteres especiales" << endl;
    cout << "- No podra salir del programa hasta ingresar un mensaje valido para ser procesado\n" << endl;

    while(rep == "s"){
        if(cifrado == "1"){
        string phrase;
        string recorrido;
        int rec = 0;
        bool rango = true;
        bool minusk = true;
        bool vacio = true;
        int letra;

        cout << "Ingrese mensaje a cifrar: ";

        do {
            getline(cin,phrase);

            minusk = true;
            vacio = true;
            //Se recorre todo el string mediante indices, para corroborar que solo se ingresaron minusculas
            for(int i = 0; i < phrase.size(); i ++) {
                if(phrase[i] < 'a' || phrase[i] > 'z'){
                    if(phrase[i]!=' '){
                        minusk = false; // si algún carácter es diferente de una letra minuscula se asigna valor falso
                        break; // al detectar un solo carácter diferente de una letra minuscula, se sale del ciclo for
                    }
                } else{
                    vacio = false;
                }
            }

            if(minusk == false){
                cout << "Entrada invalida. Ingrese el mensaje nuevamente: "; // Solicita nuevamente el mensaje
            } else if(vacio == true){
                cout << "Entrada vacia. Ingrese el mensaje nuevamente: "; // Solicita nuevamente el mensaje
            }
      }while(minusk == false || vacio == true);

        cout << "Ingrese numero de caracteres a recorrer (de 1 a 25): ";
        do {
            getline(cin,recorrido);
            rango = true;
            if(recorrido.empty() || recorrido.size() > 2){
                rango = false;
            }else if(recorrido.size() == 1){
            if(recorrido[0] < '1' || recorrido[0] > '9'){
                rango = false;
            }
            }else {
                if(recorrido[0] == '1'){
                    if(recorrido[1] < '0' || recorrido[1] > '9'){
                        rango = false;
                    }
                }else if(recorrido[0] == '2'){
                    if(recorrido[1] < '0' || recorrido[1] > '5'){
                        rango = false;
                    }
                }else {
                    rango = false;
                }
            }
            if(rango == false){
                cout << "Ingrese un numero en el rango: ";
            }
        }while(rango == false);

        rec = stoi(recorrido);

        cout << "\nMensaje cifrado: ";
        for(int i = 0; i < phrase.size(); i ++) {
            if(phrase[i] != ' ') {
                letra = phrase[i] + rec;
                if (letra > 122) {
                    letra = letra - 26;
                }

                phrase[i] = letra;
            }
            cout << phrase[i];
        }
        contC++;
    }else {
        string phrase = "";      // Almacena el mensaje cifrado ingresado por el usuario
        string conoceClave = ""; // Guarda si el usuario conoce o no el desplazamiento
        bool minusk = true;      // Valida que solo haya letras minusculas y espacios
        bool vacio = true;

        cout << "Ingrese mensaje a descifrar: ";
        do {
            getline(cin, phrase);
            minusk = true;
            vacio = true;
            for(int i = 0; i < phrase.size(); i++) {
                if(phrase[i] < 'a' || phrase[i] > 'z') {
                    if(phrase[i] != ' ') {
                        minusk = false;
                        break;
                    }
                }else {
                    vacio = false;
                }
            }

            if(minusk == false) {
                cout << "Entrada invalida. Ingrese un mensaje en minusculas: ";
            } else if(vacio == true) {
                cout << "Entrada vacia. Ingrese el mensaje nuevamente: ";
            }
        }while(minusk == false || vacio == true);

        // Pregunta si conoce el desplazamiento exacto o si prefiere probar todas las claves
        cout << "Conoce el numero de desplazamiento (1 a 25)? (s/n): ";
        getline(cin, conoceClave);

        while(conoceClave != "s" && conoceClave != "n") {
            cout << "Entrada invalido. Ingrese (s) si conoce el desplazamiento o (n) si no lo sabe: ";
            getline(cin, conoceClave);
        }

        if(conoceClave == "s") {
            int recorrido = 0;       // Desplazamiento exacto elegido por el usuario
            string entradaRec = "";  // Lee el desplazamiento como texto para validarlo

            cout << "Ingrese numero de caracteres a recorrer (de 1 a 25): ";
            getline(cin, entradaRec);

            // Verifica que la entrada sea un entero valido entre 1 y 25
            while (true) {
                bool esNumero = !entradaRec.empty();
                for(char c : entradaRec) {
                    if (!isdigit(static_cast<unsigned char>(c))) {
                        esNumero = false;
                        break;
                    }
                }

                if(esNumero && entradaRec.size() <= 2) {
                    recorrido = stoi(entradaRec);
                    if (recorrido >= 1 && recorrido <= 25) {
                        break;
                    }
                }

                cout << "Ingrese un numero valido en el rango (1 a 25): ";
                getline(cin, entradaRec);
            }

            string resultado = phrase; // Copia para no alterar el mensaje original
            for(int i = 0; i < resultado.length(); i++) {
                if(resultado[i] != ' ') {
                    int pos = resultado[i] - 'a';                  // Posicion de 0 a 25
                    int nuevaPos = (pos - recorrido + 26) % 26; // Retroceso circular
                    resultado[i] = static_cast<char>('a' + nuevaPos);
                }
            }

            cout << "\nMensaje descifrado: " << resultado;
        } else {
            // Si no conoce la clave, prueba los 25 desplazamientos posibles (fuerza bruta)
            cout << "\nProbando todos los desplazamientos posibles (1 a 25):" << endl;
            for(int k = 1; k <= 25; k++) {
                string candidato = phrase; // Genera una opcion por cada desplazamiento k
                for (int i = 0; i < candidato.length(); i++) {
                    if (candidato[i] != ' ') {
                        int pos = candidato[i] - 'a';
                        int nuevaPos = (pos - k + 26) % 26;
                        candidato[i] = static_cast<char>('a' + nuevaPos);
                    }
                }
                cout << "Desplazamiento " << k << ": " << candidato << endl;
            }
        }
        contD++;
    }
    printMsjRep(cifrado,rep);
    cout << endl;
    }
}

void cyph3r::codeMorse(const string &cifrado, int &contD, int &contC){ //CAMBIO
    string morse[26];
    morse[0]=".-"; morse[1]="-..."; morse[2]="-.-."; morse[3]="-.."; morse[4]=".";
    morse[5]="..-."; morse[6]="--."; morse[7]="...."; morse[8]=".."; morse[9]=".---";
    morse[10]="-.-"; morse[11]=".-.."; morse[12]="--"; morse[13]="-."; morse[14]="---";
    morse[15]=".--."; morse[16]="--.-"; morse[17]=".-."; morse[18]="..."; morse[19]="-";
    morse[20]="..-"; morse[21]="...-"; morse[22]=".--"; morse[23]="-..-"; morse[24]="-.--";
    morse[25]="--..";

    //Arreglo de letras
    char abc[26];
    for(int i = 0; i < 26; i++){
        int last = i;
        abc[i] = 'a' + static_cast<char>(last);
    }

    string rep = "s";

    if(cifrado == "1"){
        cout << "\n---- Codigo Morse (cifrado) ----" << endl;
        cout << "Instrucciones: " << endl;
        cout << "- Escriba el mensaje en minusculas, sin acentos" << endl;
        cout << "- Solo se acepta el alfabeto latino ingles." << endl;
        cout << "- No se procesan numeros ni caracteres especiales" << endl;
        cout << "- No podra salir del programa hasta ingresar un mensaje valido para ser procesado\n" << endl;
    } else {
        cout << "\n---- Codigo Morse (descifrado) ----" << endl;
        cout << "Instrucciones: " << endl;
        cout << "- Escriba el mensaje utilizando la representacion respectiva de las letras en codigo morse." << endl;
        cout << "- Si coloca puntos y guiones que no representan ninguna letra, se marcara como mensaje invalido." << endl;
        cout << "- Coloque espacios entre las representaciones de cada letra." << endl;
        cout << "- Coloque / dejando espacio antes y despues para separar palabras." << endl;
        cout << "- Cuide la colocacion correcta de los espacios. Un espacio mal colocado marca el mensaje como invalido." << endl;
        cout << "- No podra salir del programa hasta ingresar un mensaje valido para ser procesado\n" << endl;
        cout << "Ejemplo: hola mundo" << endl << "[.... --- .-.. .- / -- ..- -. -.. ---]" << endl;
    }


    while(rep == "s"){
        if(cifrado == "1"){
            string msj;
            string texto;
            char letra;
            bool pass = false;
            bool emp = true;
            cout << "Ingrese mensaje a cifrar: ";
            getline(cin,msj);
            while(pass == false || emp == true){
                pass = true;
                emp = true;
                for(int i = 0; i < msj.size(); i++){
                    if(msj[i] != ' ' && (msj[i] < 'a' || msj[i] > 'z')){
                        pass = false;
                        break;
                    }else if(msj[i] != ' '){
                        emp = false;
                    }
                }
                if(pass == false){
                    cout << "Dato invalido. Recuerde utilizar solo minusculas: ";
                    getline(cin,msj);
                }else if(emp == true){
                    cout << "Entrada vacia. Ingrese el mensaje nuevamente: ";
                    getline(cin,msj);
                }
            }

            for(int i = 0; i < msj.size(); i++){
                if(msj[i] == ' '){
                    if (texto.size() >= 2 && texto[texto.size() - 2] != '/') {
                        texto += "/ ";
                    }
                }else {
                    texto = texto + morse[msj[i] - 'a'] + " ";
                }
}
            cout << "\nMensaje cifrado: " << texto;
            contC++;
        } else {
            string tken;
            vector<string> msjD;
            vector<string>msjC;
            string temp;
            bool invalid = true;

            cout << "Ingrese mensaje a descifrar: ";
            getline(cin,temp);

            while(invalid == true){
                stringstream ss(temp);

                while(ss >> tken){
                    msjC.push_back(tken);
                }

                if(msjC.empty()){
                    cout << "Entrada vacia. Ingrese el mensaje nuevamente: ";
                    getline(cin, temp);
                    continue;
                }

                for(int i = 0; i < msjC.size(); i++){ //token de mensaje
                    invalid = true;
                    if(msjC[i] == "/" && i != 0){
                        msjD.push_back(" ");
                        invalid = false;
                    } else {
                        for(int j = 0; j < 26; j++){ //revisa el arreglo Morse
                            if(msjC[i] == morse[j]){
                                msjD.push_back(string(1, abc[j]));
                                invalid = false;
                                break;
                            }
                        }
                    }

                    if(invalid == true){
                        msjC.clear();
                        msjD.clear();
                        cout << "Mensaje invalido. No se aceptan letras, numeros o simbolos y compruebe que el codigo morse sea correcto" << endl;
                        cout << "Ingrese el mensaje nuevamente: ";
                        getline(cin, temp);
                        break;
                    }
                }
            }

            cout << "\nMensaje descifrado: ";
            for(int i = 0; i < msjD.size(); i++){
                cout << msjD[i];
            }
            contD++;
        }
        printMsjRep(cifrado,rep);
    }
}

void cyph3r::metTranspo(const string &cifrado, int &contD, int &contC){ //CAMBIO: reacomodo de variables. Dato de entrada.
    string word;
    string frase;
    vector <string>lista;
    string rep = "s";

    cout << endl;
    if(cifrado == "1"){
        cout << "---- Cifrado por Transposicion ----" << endl;
    } else {
        cout << "---- Descifrado por Transposicion ----" << endl;
    }

    cout << "Instrucciones de uso: " << endl;
    cout << "- Este cifrado acepta letras (mayusculas y minusculas), numeros, simbolos y caracteres especiales." << endl;
    cout << "- No podra salir del programa hasta ingresar un mensaje valido para ser procesado\n" << endl;

    while(rep == "s"){
        do {
            cout << "Ingrese mensaje a ";
            if(cifrado == "1"){
                cout << "cifrar: ";
            } else {
                cout << "descifrar: ";
            }
            getline(cin,frase);
            stringstream ss(frase);
            while(ss >> word){
                lista.push_back(word);
            }

            if(lista.empty()){
                cout << "Entrada vacia. ";
            }
        }while(lista.empty());

        if(cifrado == "1" ){
            cout << "\nCifrado: ";
            }else{
                cout << "\nDescifrado: ";
            }

        //invierte e imprime palabras del vector
        for(int i = 0; i < lista.size(); i++){
            reverse(lista[i].begin(), lista[i].end());
            cout << lista[i] << " ";
        }

        lista.clear();

        if(cifrado == "1"){
            contC++;
        }else{
            contD++;
        }
        printMsjRep(cifrado,rep);
    }
}

void cyph3r::codeA1Z26(const string &cifrado, int &contD, int &contC){ //NUEVA FUNC: (incluye las 2 de abajo)
    string entr;
    string rep = "s";

    if(cifrado == "1"){
        cout << "\n---- Cifrado A1Z26 ----" << endl;
        cout << "Instrucciones de uso: " << endl;
        cout << "- El objetivo del cifrado es procesar unicamente letras (mayusculas y minusculas)" << endl;
        cout << "- Si ingresa numeros, estos se procesaran como digitos y encapsularan en [num:]" << endl;
        cout << "- Si ingresa simbolos o caracteres especiales, estos se mantendran" << endl;
        cout << "- No podra salir del programa hasta ingresar un mensaje valido para ser procesado\n" << endl;
    } else {
        cout << "\n---- Descifrado A1Z26 ----" << endl;
        cout << "Instrucciones de uso: " << endl;
        cout << "- El objetivo del cifrado es procesar numeros validos (1-26) para descifrarlos." << endl;
        cout << "- Si se ingresa un numero fuera de este rango, se mantendra el numero tal cual." << endl;
        cout << "- Si se ingresa un numero encapsulado en [num:] se mantendra tal cual, incluso si hay letras dentro" << endl;
        cout << "- Si se ingresan simbolos, letras o caracteres especiales, estos se mantendran tal cual." << endl;
        cout << "- Los numeros que representan cada letra se separan por espacio." << endl;
        cout << "- Las palabras se separan con ' _ ' dejando espacio antes y despues." << endl;
        cout << "- Cuide la colocacion de los espacios, de otra forma el mensaje no se procesara correctamente." << endl;
        cout << "- No podra salir del programa hasta ingresar un mensaje valido para ser procesado\n" << endl;
        cout << "Ejemplo: 8 15 12 1 _ 13 21 14 4 15" << endl << "Descifrado: HOLA MUNDO\n" << endl;
    }

    // El bucle se repite mientras 'avnzr' sea 'true'
    while (rep == "s"){
    if(cifrado == "1"){
        string txt;
        bool vacio = true;
        cout << "Introduce el texto a cifrar: ";
        do{
            getline(cin, entr); // Lee toda la linea incluyendo espacios
            vacio = true;
            for(int i = 0; i < entr.size(); i++){
                if(entr[i] != ' '){
                    vacio = false;
                    break;
                }
            }
            if(vacio == true){
                cout << "Entrada vacia. Introduce el texto a cifrar: ";
            }
        }while(vacio == true);

        string cypher = cyph3r::cifrarA1Z26(entr); // Llamamos a nuestra funcion de cifrado
        cout << endl << "Resultado cifrado: " << endl << cypher;
        contC++;
        }else {
            string code;
            cout << "Introduce el codigo cifrado:";
            bool vacio = true;
            do{
                getline(cin, entr); // Lee toda la linea incluyendo espacios
                vacio = true;
                for(int i = 0; i < entr.size(); i++){
                    if(entr[i] != ' '){
                        vacio = false;
                        break;
                    }
                }
                if(vacio == true){
                    cout << "Entrada vacia. Introduce el codigo cifrado: ";
                }
            }while(vacio == true);

            string decypher = cyph3r::descifrarA1Z26(entr); // Llamamos a nuestra funcion de descifrado
            cout << endl << "Resultado descifrado: " << decypher;
            contD++;
        }
        cout << " " << endl;
        printMsjRep(cifrado,rep);
    }
}

string cyph3r::cifrarA1Z26(const string& txt){
    string result = ""; // Aqui guardamos el resultado final cifrado

    // Recorremos cada letra del texto recibido usando el indice i
    for (size_t i = 0; i < txt.length(); ++i) {
        char c = txt[i]; // 'c' es el caracter actual que estamos analizando

        // Si es una lera (mayuscula o minuscula)
        if (isalpha(c)) {
            // Determinamos si la base es 'A' (65 en ASCII) o 'a' (97 en ASCII)
            char base = isupper(c) ? 'A' : 'a';

            // Calculamos su posicion numerica> 'a' - 'a' + 1 = 1, 'b' - 'b' + 1 = 2, etc
            int num = (c - base) + 1;

            // Convertimos ese numero a texto y le anadimos un espaciopara separarlos
            result += to_string(num) + " ";

        // Si es un numero (digito) lo protegemos con la etiqueta [num: ]
        }else if (isdigit(c)) {
            result += "[num:" + string(1, c) + "] ";

        // Si es un espacio o un simbolo especial se queda igual
        } else if (c == ' '){
            result += "_ ";
        } else {
            result += c + " ";
        }
    }
    return result;
}

string cyph3r::descifrarA1Z26(const string& code){
    string result = "";
    stringstream ss(code);
    string token;

    while (ss >> token) {
        // Verifica formato mínimo "[num:X]" con dígito en índice 5 y cierre ']' en índice 6
        if (token.rfind("[num:", 0) == 0 && token.size() >= 7 &&
            isdigit(static_cast<unsigned char>(token[5])) && token[6] == ']') {
            result += token[5];
        } else {
            bool esNum = true;
            for (unsigned char c : token) {
                if (!isdigit(c)) {
                    esNum = false;
                    break;
                }
            }

            if (esNum) {
                    try {
                        int num = stoi(token);
                        if (num >= 1 && num <= 26) {
                            result += static_cast<char>('A' + num - 1);
                        } else {
                            result += token;
                        }
                    } catch (...) {
                        // Si el número excede el rango de int, no tumba el programa
                        result += token;
                    }
                } else if (token == "_") {
                    result += " ";
                } else {
                    result += token;
                }
            }
        }
    return result;
}


void cyph3r::cifratbash(const string &cifrado, int &contD, int &contC){ //CAMBIO
    bool minusc = true;
    bool vacio = true;
    string palabra;

    if(cifrado == "1"){
        cout << "---- Cifrado Atbash ----" << endl;
    } else {
        cout << "---- Descifrado Atbash ----" << endl;
    }

    cout << "Instrucciones de uso: " << endl;
    cout << "- Ingrese mensaje con letras minusculas." << endl;
    cout << "- No se acepatan letras mayusculas, numeros, simbolos o caracteres especiales." << endl;
    cout << "- No podra salir del programa hasta ingresar un mensaje valido para ser procesado\n" << endl;

    string rep = "s";
    // Se utiliza para imprimir, si "cifrar" o "descifrar", segun el metodo ingresado por el usuario
    while(rep == "s"){
        if(cifrado == "1"){
            cout << "Ingrese mensaje a cifrar: ";
        }else{
            cout << "Ingrese mensaje a descifrar: ";
        }
        do{
            getline(cin, palabra);
            minusc = true;
            vacio = true;
            // Se recorre todo el string mediante indices, para corroborar que solo se ingresaron minusculas
            for(int i = 0; i < palabra.size(); i++){
                if(palabra[i] < 'a' || palabra[i] > 'z'){
                    if(palabra[i] != ' '){
                        minusc = false;
                        // Si algun caracter es diferente de una letra minuscula se asigna valor falso
                        break; // Al detectar un solo caracter diferente a una letra minuscula, se sale del ciclo for
                    }
                }else{
                    vacio = false;
                }
            }

            if(minusc == false){
                cout << "Entrada invalida. Ingrese un mensaje valido: ";
            }else if(vacio == true){
                cout << "Entrada vacia. Ingrese un mensaje valido: ";
            }
        }while(minusc == false || vacio == true);

        //Personaliza el mensaje segun el metodo elegido
        if(cifrado == "1"){
            cout << "Mensaje cifrado: ";
            contC++;
            }else{
                cout << "Mensaje descifrado: ";
                contD++;
            }
            // Se utiliza el codigo ASCII para imprimir la letra contraria
            for(int i = 0; i < palabra.length(); i++){
                if(palabra[i] != ' '){
                    palabra[i] = 'z' - (palabra[i] - 'a');
                }
                cout << palabra[i];
            }
            cout << endl; // Mejorar interfaz
            printMsjRep(cifrado,rep);
            cout << endl;
    }
}
