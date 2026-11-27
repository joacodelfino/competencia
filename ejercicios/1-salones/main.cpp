#include <cassert>
#include <string>
#include <iostream>
#include <limits>
// Estructuras disponibles (descomentar las que se usen):
// #include "../../adts/ListImp.cpp"
// #include "../../adts/QueueImp.cpp"
// #include "../../adts/StackImp.cpp"
// #include "../../adts/MinHeap.cpp"
#include "../../helpers/MergeSort.cpp"
using namespace std;

// Ejercicio 1 - Salones de Bedelia
// La letra, el formato de entrada y de salida estan en el README.md de esta carpeta.



int cantMinima(int* horaFin, int* horaInicio, int cantidadCasos){
    int total = 0;
    int i = 0;
    int j = 0;
    int ocupados = 0;

    while(i < cantidadCasos && j < cantidadCasos ){
        if(horaInicio[i] < horaFin[j]){
            ocupados++;
            i++;
        } else {
            ocupados--;
            j++;
        }
        if(ocupados > total) total = ocupados;
    }
    return total;
}
    

int main()
{
    // Estas dos lineas son solo para optimizar: hacen que cin y cout sean mas
    // rapidos. No las borren. Con ellas, no mezclen cin/cout con scanf/printf.
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int totalCasos;
    cin >> totalCasos;
    for (int n = 0; n < totalCasos; n++)
    {
        int cantidadCasos;
        cin >> cantidadCasos;
        int* horaInicio = new int[cantidadCasos+1]();
        int* horaFin = new int[cantidadCasos+1]();
        
        for (int i = 0; i < cantidadCasos; i++)
        {
            cin >> horaInicio[i];
        }
        for (int j = 0; j < cantidadCasos; j++)
        {   
            cin >> horaFin[j];
        }
                mergeSort(horaFin, cantidadCasos);
        mergeSort(horaInicio, cantidadCasos);

        int total = cantMinima(horaFin, horaInicio, cantidadCasos);
        cout << total << endl;  
    }

    return 0;
}
