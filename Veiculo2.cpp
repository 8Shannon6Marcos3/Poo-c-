#include<iostream>
#include<string>
using namespace std;

//================ CLASSE BASE ===================//

class Veiculo2{
    private:
        string marca;
        string modelo;
        int ano;
    public:
        Veiculo2(string marca,string modelo,int ano){
            this->marca=marca;
            this->modelo=modelo;
            this->ano=ano;
        }
        string getMarca(){
            return marca;
        }
        string getModelo(){
            return modelo;
        }
        int getAno(){
            return ano;
        }
        virtual void mostrarInfo(){
            cout<<"Marca: "<<marca<<"Modelo: "<<modelo<<"Ano: "<<ano<<endl;
        }
};

//============= CLASSE FILHA "CARRO" ================//

class Carro: public Veiculo2{
    private:
        int numPortas;
    public:
        Carro(string marca,string modelo,int ano,int numPortas)
            : Veiculo2(marca,modelo,ano){
                this->numPortas = numPortas;
            }
        void mostrarInfo() override{
            cout<<"Marca: "<<getMarca()<<"\nModelo: "<<getModelo()<<"\nAno: "<<getAno()<<"\nnumero de portas: "<<numPortas<<endl;
        }
        void abrirPorta(){
            cout<<"porta esta aberta\n";
        }
};

//============= CLASS FILHA "MOTO" =================//

class Moto: public Veiculo2{
    private:
        bool tembau;
    public:
        Moto(string marca,string modelo,int ano,bool tembau)
            : Veiculo2(marca,modelo,ano){
                this->tembau=tembau;
            }
         void mostrarInfo() override{
            cout<<"Marca: "<<getMarca()<<"\nModelo: "<<getModelo()<<"\nAno: "<<getAno()<<"\nnumero de portas: "<<tembau<<endl;
        }
        void acionarBau(){
            cout<<"bau esta acionado\n";
        }

};

//=============== METODO MAIN ===============//

int main(){
    Veiculo2* v[4];
    v[0] = new Carro("BMW","AMG",2026,4);
    v[1]= new Carro("dgm","scd",2020,7);
    v[2]= new Moto("pth","dfg",2028,false);
    v[3]=new Moto("dgh","dgh",2029,true);
   
    for(int i=0;i<4;i++){
        v[i]->mostrarInfo();
    }
}

