#include <iostream>

int main(){

    /*
    int* ptr = new int;
    *ptr = 42;

    std::cout <<"Valor dinâmico: " << *ptr <<std::endl;

    delete ptr;

    */

    // Alocação de arrays

    /*
    int* array = new int[5];

    for(int i = 0; i < 5; i++){
        array[i] = i*2;
    }

    for(int i = 0; i < 5; i++){ 
        std::cout <<"Elemento " << "["<< i <<"]" << ":" << array[i] << std::endl;
    }

    delete[] array;
    */
    int linhas = 3, colunas = 4;
    int** matriz = new int*[linhas];

    for(int i = 0; i < linhas; i++){
        matriz[i] = new int[colunas];
    }

    for(int i = 0; i < linhas; i++){
        for(int j = 0; j < colunas; j++){
            matriz[i][j] = i * j;
            std::cout << matriz[i][j] << " ";
        }
        std::cout << std::endl;
    }

    for(int i = 0; i < linhas; i++){
        delete[] matriz[i];
    }
    delete[] matriz;

}