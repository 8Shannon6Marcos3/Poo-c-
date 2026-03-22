#include<iostream>
#include<string>
using namespace std;
 class Funcionario{
    private:
        string nome;
        float salario;
        int idade;
    public:
        Funcionario(string nome,float salario,int idade){
            this->nome=nome;
            this->salario=salario;
            this->idade=idade;
        };
        ~Funcionario(){

        }
        void mostrarInfo(){
            cout<<"nome: "<<nome<<" idade: "<<idade<<" salario: "<<salario<<"\n";
        }
       
        void aumentarSalario(float persentual){
            if(persentual>=0){
    salario+=(persentual*salario)/100;}
        }
        void estadoAposentado(){
            if(idade>65){
                cout<<"true \n";
            }else{
                cout<<"false\n";
            }
        }
        void setIdade(int idade){
            if(idade>=0){
                this->idade=idade;
            }else{
                cout<<"idade invalida \n";
            }
        }
        void setSalario(float salario){
            if(salario>=0){
                this->salario=salario;
            }else{
                cout<<"salario invalido\n";
            }
        }
 };
 int main(){
    Funcionario f1("Shanon Marcos",20000000000000,24);

    Funcionario f2("jesica jorge",1000000,24);
    f1.mostrarInfo();
    f2.mostrarInfo();
    f1.aumentarSalario(-2220);
    f2.aumentarSalario(-2220);
    f1.estadoAposentado();
    f2.estadoAposentado();
 }