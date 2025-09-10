#include <iostream>
//#include <list>
//#include <vector>
#include <queue>

int main(){
    /*
    std::list<std::string> nomes = {"Ana", "Carla", "Paula"};
    
    nomes.push_front("Luiza");
    nomes.push_back("Luana");

    for(const auto& nome : nomes){
        std::cout<<"Nome: " << nome <<std::endl;
    }

    


    return 0;
    */
    std::queue<int> fila;
    
    fila.push(1); fila.push(2); fila.push(3);

    while(!fila.empty()){
        std::cout <<"Elemento: " << fila.front() <<std::endl;
        fila.pop();
        std::cout<<"Removeu..." <<std::endl;
    }
    std::cout<<"Removeu todos os elementos!" <<std::endl;

    return 0;
}