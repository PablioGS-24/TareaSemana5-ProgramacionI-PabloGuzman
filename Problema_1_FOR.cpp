#include <iostream>
using namespace std;

int main(){

    double nota, suma_Total = 0, promedio;
    int notas_Aprob = 0, notas_Reprop = 0;

    cout << "--- Registro de notas ---" << "\n" <<endl;

    //Ciclo for para pedir las notas
    for(int i = 1; i <= 5; i++){
        cout << "Ingrese la nota " << i << " => ";
        cin >> nota;
        suma_Total += nota;

        if(nota >= 61){
            notas_Aprob++;
        } else {
            notas_Reprop++;
        }
    }

    promedio = suma_Total / 5;

    //Mostrar los resultados
    cout << "\n --- RESULTADOS DEL ESTUDIANTE ---" << "\n" << endl;
    cout << "Suma Total => " << suma_Total << "\n"
    << "Promedio => " << promedio << "\n"
    << "Notas Aprobadas => " << notas_Aprob << "\n"
    << "Notas Reprobadas => " << notas_Reprop << endl;

    if(promedio >= 61){
        cout << "Resultado Final -----> APRUEBA";
    }else{
        cout << "Resultado Final -----> REPRUEBA";
    }

    return 0;
}