#include<iostream>
#include<string>
using namespace std;

//=============CLASSE BASSE PESSOA============//
class Pessoa{
    private:
        string nome;
        int idade;
        char genero;
    public:
        Pessoa(string nome,int idade,char genero){
            this->nome=nome;
            this->idade=idade;
            this->genero=genero;
        }
        string getNome(){return nome;}
        int getIdade(){return idade;}
        char getGenero(){return genero;}

        void setNome(string nome){
            this->nome=nome;}
        
        void setIdade(int idade){
            if(idade>=0){this->idade=idade;}
        }
        void virtual mostrarInformacao(){
            cout<<"Nome: "<<nome<<"\nIdade: "<<idade<<"\nGenero: "<<genero<<endl;
        }
}; 
//================CLASSE ESTUDANTE HERDA PESSOA================//
class Estudante: virtual public Pessoa{
    private:
        string matricula;
        string curso;
        int anoIngresso;
    public:
        Estudante(string nome,int idade,char genero,string matricula,string curso,int anoIngrso){
            this->matricula=matricula;
            this->curso=curso;
            this->anoIngresso=anoIngresso;
        }
        string getMatricula(){return matricula;}
        string getCurso(){return curso;}
        int getAnoIngreso(){return anoIngresso;}

        void setMatricula(){this->matricula=matricula;}
        void setCurso(){this->curso=curso;}
        void mostrarInformacao() override{
cout<<"===============DADOS DO ESTUDANTE================\n";
            cout<<"Nome: "<<getNome()<<"\nIdade: "<<getIdade()<<"\nGenero: "<<getGenero()<<"\nAno de Ingresso: "<<anoIngresso<<"\nCurso: "<<curso<<"\nEstado Da Matricula: "<<matricula<<endl;
        }
         void estudar(){
            cout<<getNome()<<" Esta Estudando NA UEM "<<endl;
        }
};
//================CLASSE TRABALHADOR HERDA PESSOA================//
class Trabalhador: virtual public Pessoa{
    private:
        string cargo;
        string nomeEmpresa;
        double salario;
    public:
        Trabalhador(string nome,int idade,char genero,string cargo,string nomeEmpresa,double salario){
            this->cargo=cargo;
            this->nomeEmpresa=nomeEmpresa;
            this->salario=salario;
        }
        string getCargo(){return cargo;}
        string getNomeEmpresa(){return nomeEmpresa;}
        double getSalario(){return salario;}
        void setCargo(string cargo){this->cargo=cargo;}
        void setNomeEmpresa(string setNomeEmpresa){
            this->nomeEmpresa=nomeEmpresa;
        }
        void setSalario(double salario){
            if(salario>=0){this->salario=salario;}
        }
        void mostrarInformacao() override{
cout<<"==============DADOS DO TRABALHADOR===============\n";
            cout<<"Nome: "<<getNome()<<"\nIdade: "<<getIdade()<<"\nGenero: "<<getGenero()<<"\nCargo: "<<cargo<<"\nSalario: "<<salario<<"\nEmpresa: "<<nomeEmpresa<<endl;
        }
        void trabalhar(){
            cout<<getNome()<<" Esta Trabalhando na "<<nomeEmpresa<<endl;
        }
};
//========CLASSE ESTAGIARIO HERDA DE ESTUDANTE E TRABALHADOR==========//
class Estagiario:virtual public Estudante,virtual Trabalhador{
    private:
        string areaEstagio;
        string supervisor;
        string dataInicio;
    public:
        Estagiario(string nome,int idade,char genero,string curso,double salario,string nomeEmpresa,string areaEstagio,string supervisor,int dataInicio)
            :Pessoa(nome,idade,genero),Estudante(curso),Trabalhador(salario,nomeEmpresa){
                this->areaEstagio=areaEstagio;
                this->supervisor=supervisor;
                this->dataInicio=dataInicio;
            }
        void mostrarInformacao() override{
            cout<<"========DADOS DO ESTAGIARIO===============\n";
            cout<<"Nome: "<<getNome()<<"\nIdade: "<<getIdade()<<"\nGenero: "<<getGenero()<<"\nCurso: "<<getCurso()<<"\nSalario: "<<getSalario()<<"\nNomeEmpresa: "<<getNomeEmpresa()<<"\nArea de Estagio: "<<areaEstagio<<"\nSupervisor: "<<supervisor<<"Inicio do Estagio: "<<dataInicio<<endl;
            void estagiar(){
            cout<<getNome()<<" Esta Estagiando na Empresa "<<getNomeEmpresa()<<endl;
            }
        }
};
//==============METODO MAIN===============//
int main(){
    Pessoa* p[6];
    p[0]=new Estudante("Shannon Marcos",20,'M',"Atualizada","Engenharia Informatica",2025);
    p[1]=new Estudante("Jessica jorge",19,'F',"Atualizado","Emgenharia Informatica",2025);
    p[2]=new Trabalhador("Rikinho",21,'M',"gerente","HCB",2000.0);
    p[3]=new Trabalhador("Liroy",21,'F',"Asistente","Movitel",20000);
    p[4]=new Estagiario("Kelvin",19,'M',"ENgenharia Informatica",0,"T-mcel","Redes","Cunhane","2/04/2028");
    p[5]=new Estagiario("Hup",20,'M',"ENgenharia Informatica",20000.0,"LAM","Softwhares","Ivo","02/2/2029");

    for(int i=0;i<=6;i++){
        p[i]->mostrarInformacao();
    }
    for(int i=0;i<6;i++){
        if(Estudante* E = dynamic_cast<Estudante*>(p[i])){
            E->estudar();
        }else if(Trabalhador* t= dynamic_cast<Trabalhador*>(p[i])){
            t->trabalhar();
        }else if(Estagiario* Es = dynamic_cast<Estagiario*>(p[i])){
            Es->estagiar();
        }
    }

}


