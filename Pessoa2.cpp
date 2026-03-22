#include<iostream>
#include<string>
using namespace std;

//==============CLASSE PESSOA==============//

 class Pessoa2{
    private:
        string nome;
        int idade;
    public:
        Pessoa2(string nome,int idade){
            this->nome=nome;
            this->idade=idade;
        }
        string getNome(){ return nome; }
        int getIdade(){ return idade; }

        void setIdade(int idade){ if(idade>=0){this->idade=idade;}}
        
        virtual void mostrarInfo(){
            cout<<"===========INFORMACAO DA PESSOA============\n";
            cout<<"Nome: "<<nome<<"\nIdade: "<<idade<<endl;
        }

        virtual ~Pessoa2(){}
 };

 //=============CLASSE ESTUDANTE HERDA PESSOA==============//

 class Estudante: virtual public Pessoa2{
    private:
        string curso;
        float notaFinal;
    public:
        Estudante(string nome,int idade,string curso,float notaFinal)
            :Pessoa2("",0){
                this->curso=curso;
                this->notaFinal=notaFinal;
            }

        void mostrarInfo() override{
            cout<<"=============INFORMACAO DE ESTUDANDE===============\n";
            cout<<"Nome: "<<getNome()<<"\nIdade"<<getIdade()<<"\nCurso: "<<curso<<"\nNota Final: "<<notaFinal<<endl;
        }
        void estudar(){
            cout<<getNome()<<" Esta estudando Programacao"<<endl;
        }
        string getCurso(){
            return curso;
        }
        float getNotaFinal(){
            return notaFinal;
        }
 };

 //===============CLASSE TRABALHADOR HERDA PESSOA==============//

 class Trabalhador: virtual public Pessoa2{
    private:
        string nomeDaEmpresa;
        float salario;
    public:
        Trabalhador(string nome,int idade,string nomeDaEmpresa,float salario)
            :Pessoa2("",0){
                this->nomeDaEmpresa=nomeDaEmpresa;
                this->salario=salario;
            }
        void mostrarInfo() override{
            cout<<"=========INFORMACOES DO TRABALHADOR==============\n";
            cout<<"Nome: "<<getNome()<<"\nIdade: "<<getIdade()<<"\nNome da Empresa: "<<nomeDaEmpresa<<"\nSalario: "<<salario<<endl;
        }
        void trabalhar(){
            cout<<getNome()<<"Trabalha Na Propria Grande Empresa Dele Mesmo"<<endl;
        }
        string getNomeDaEmpresa(){
            return nomeDaEmpresa;
        }
        float getSalario(){
            return salario;
        }
 };

 //===========================CLASSE ESTAGIARIO HERDA DE ESTUDANTE E TRABALHADOR==============================//
 
 class Estagiario : public Estudante,public Trabalhador{
    private:
        int numeroHoras;
    public:
        Estagiario(string nome,int idade,string curso,float notaFinal,string nomeDaEmpresa,float salario,int numeroHoras)
            :Pessoa2(nome,idade),Estudante(nome,idade,curso,notaFinal),Trabalhador(nome,idade,nomeDaEmpresa,salario){
                this->numeroHoras=numeroHoras;
            }
        void setNumeroHoras(int numeroHoras){
            if(numeroHoras>=0){
            this->numeroHoras=numeroHoras;
        }
    }
        void mostrarInfo() override{
            cout<<"==========Dados Do Estagiario========\n";
            cout<<"Nome: "<<getNome()<<"\nIdade: "<<getIdade()<<"\nCuros: "<<getCurso()<<"\nNota Final: "<<getNotaFinal()<<"\nNome Da Empresa: "<<getNomeDaEmpresa()<<"\nSalario: "<<getSalario()<<"\nHoras DE trabalho: "<<numeroHoras<<endl;
        }
 };

 int main(){
    Pessoa2* p[3];
    p[0]=new Estudante("Shannon marcos",20,"Engenharia",18.5);
    p[1]=new Trabalhador("Marcos Chongol",29,"DMI",20000000000);
    p[2]=new Estagiario("Joao Marcelo",27,"ENgenharia",17,"HCB",30000000,8);

    for(int i=0;i<3;i++){
        p[i]->mostrarInfo();
    }
    for(int i=0;i<3;i++){
        if(Estudante* E = dynamic_cast<Estudante*>(p[i])){
            E->estudar();
        }
        if(Trabalhador* T=dynamic_cast<Trabalhador*>(p[i])){
            T->trabalhar();
        }
    }
    for(int i=0;i<3;i++){
        delete p[i];
    }

 }