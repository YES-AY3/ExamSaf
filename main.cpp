#include <iostream>
#include <string>
using namespace std;

int main(){
       string C;//stocker la phrase
    cout << "entre votre chaine CamelCase: " ;
    cin>>C;

    string P;//stocke le resultat final
    P += C[0];//

    for(int i=1;i < C.length();i++)//manisa longueur de caractere ecrit dans C ,du 2eme caractere jusqu'au dernier.d'ou i=1
        {
        if(C[i] >= 'A' && C[i]<='Z')// espace a chaque lettre majuscule de a à z
            {
            P += " ";//ajoutd'espace
            P+=C[i];//pour que la phrsa ne change pas
        }else {
        P += C[i];
        }
    }
    cout << "La phrase: " <<P<<endl;

    return 0;
}
