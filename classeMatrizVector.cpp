#include <iostream>
#include <vector>

class Matriz{

private:
    std::vector<std::vector<int>> dados;
    int linhas;
    int colunas;

public:
    // Construtor
    Matriz(int l, int c) : linhas(l), colunas(c){
        dados = std::vector<std::vector<int>>(linhas, std::vector<int>(colunas,0));
    }

    // Definindo valor

    void setValor(int i, int j, int valor){
        if(i >= 0 && i < linhas && j >= 0 && j < colunas){
            dados[i][j] = valor;
        }
    }

    // Obter valor
    int getValor(int i, int j){
        if(i >= 0 && i < linhas && j >= 0 && j < colunas){
            return dados[i][j];
        }
        return -1;
    }

    // Mostrar a matriz

    void mostrar() const {
        for(int i = 0; i < linhas; i++){
            for(int j = 0; j < colunas; j++){
                std::cout << dados[i][j] << " ";
            }
            std::cout << std:: endl;
        }
    }

    // Redimensionar matriz
    void redimensionarMatriz(int novasLinhas, int novasColunas){
        dados.resize(novasLinhas, std::vector<int>(novasColunas, 0));
        for(auto& linha : dados){
            linha.resize(novasColunas, 0);
        }
        linhas = novasLinhas;
        colunas = novasColunas;
    }

    // Preencher matriz
    void preencherMatriz(int linhas, int colunas){
        for(int i = 0; i < linhas; i++){
            for(int j = 0; j < colunas; j++){
                setValor(i, j, i*j);
            }
        }
    }
    

};

int main(){
    Matriz m(3, 4);
    
    m.preencherMatriz(3, 4);
    std::cout << "\nMatriz inicial:\n\n";
    m.mostrar();

    // Redimensionando a matriz

    m.redimensionarMatriz(6, 7);
    m.preencherMatriz(6, 7);
    std::cout << "\nMatriz redimensionada:\n";

    m.mostrar();

    return 0;
    
    
}