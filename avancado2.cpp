#include <iostream>

class Qualquer
{
public:
    Qualquer()
    {
        std::cout << "Exemplo de construtor" <<"\n";
    }

    Qualquer(int n)
    {
        std::cout << "Sou nota " << n <<"!!\n";
    }
    
    void NaoQualquer()
    {
        std::cout <<"Funcao membro nao contrutora" <<"\n";
    }
    void NaoNaoQualquer();

    ~Qualquer()
    {
        std::cout <<"Destrutor" <<"\n";
    }
};

class HerdaQualquer : public Qualquer
{
public:
    void mensagemHerdaQualquer()
    {
        std::cout <<"Estamos dentro da class HerdaQualquer" << "\n";
    }


};

void Qualquer::NaoNaoQualquer()
{
    std::cout << "NaoNaoQualquer" <<"\n";
}

int main(int argc , char **argv)
{
   Qualquer q(10);
   //HerdaQualquer hq;
    //q.NaoQualquer();
    //q.NaoNaoQualquer();
    //hq.mensagemHerdaQualquer();

   return 0;
}
