#include <iostream>
using namespace std;

int main(){

    int meses, meses_DeMas_500 = 0, mes_DeMas_ahorro = 0;
    double ahorro, total_Ahorro = 0, ahorro_Mayor = 0;
    double promedio;

    cout << "--- CAJERO DE AHORRO PROGRAMADO ---" << "\n" << endl;
    cout << "Ingrese la cantidad de meses que desea ahorrar => ";
    cin >> meses;

    //Ciclo for para ver el ahorro de cada mes
    for(int i = 1; i <= meses; i++){
        cout << "Ingrese la cantidad que desea ahorrar " << i << " => Q ";
        cin >> ahorro;
        total_Ahorro += ahorro;

        if(ahorro >= 500){
            meses_DeMas_500++;
        }
        if(i == 1 || ahorro > ahorro_Mayor){
            ahorro_Mayor = ahorro;
            mes_DeMas_ahorro = i;
        }
    }

    promedio = total_Ahorro / meses;

    //Mostrar los resultados
    cout << "\n --- RESULTADOS ---" << "\n" << endl;
    cout << "Total Ahorrado => " << total_Ahorro << "\n"
    << "Promedio Mensual => " << promedio << "\n"
    << "Mayor ahorro realizado en el mes => " << mes_DeMas_ahorro << "\n"
    << "Meses con ahorro de Q500 o mas => " << meses_DeMas_500;

    return 0;
}