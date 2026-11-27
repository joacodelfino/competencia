#include <cassert>
#include <string>
#include <iostream>
#include <limits>
// Estructuras disponibles (descomentar las que se usen):
// #include "../../adts/ListImp.cpp"
// #include "../../adts/QueueImp.cpp"
// #include "../../adts/StackImp.cpp"
// #include "../../adts/MinHeap.cpp"
// #include "../../helpers/MergeSort.cpp"
using namespace std;

// Ejercicio 2 - Ranking desordenado
// La letra, el formato de entrada y de salida estan en el README.md de esta carpeta.

int* intercalar(int* arr, int* arr2, int l1, int l2, int &contador){
    int * ret = new int[l1+l2];
    int i = 0, j=0,k=0;
    while(i < l1 && j < l2){
        if(arr[i] <= arr2[j]){
            ret[k++] = arr[i++];

        } else {
            ret[k++] = arr2[j++];
            contador+= l1 - i;
        }
    }
    while(i < l1) {
        ret[k++] = arr[i++];
    }

    while(j < l2){
        ret[k++] = arr2[j++];
    }
    return ret;
}


int* mergeSort(int* valores, int inicio, int fin, int &contador){
    if (inicio == fin){
        int* ret = new int[1];
        ret[0] = valores[inicio];
        return ret;
    }
    int mitad = (inicio+fin) /2 ;

    int* ord1 = mergeSort(valores, inicio,mitad, contador);
    int* ord2 = mergeSort(valores, mitad+1, fin, contador);

    return intercalar(ord1, ord2, mitad-inicio, fin - mitad, contador);

}





int main()
{
    // Estas dos lineas son solo para optimizar: hacen que cin y cout sean mas
    // rapidos. No las borren. Con ellas, no mezclen cin/cout con scanf/printf.
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // TODO
    int cantCasos;
    cin >> cantCasos;
    for (int i = 0; i < cantCasos; i++)
    {
        int cantElem;
        cin >> cantElem;
        int totalInv = 0;
        int* arr = new int[cantElem]();
        for (int j = 0; j < cantElem; j++)
        {
            cin >> arr[j];
        }
        int contador = 0;
        int* t = mergeSort(arr, 0, cantElem, contador);
        cout << contador << endl ;



        

    }
    
    return 0;
}
