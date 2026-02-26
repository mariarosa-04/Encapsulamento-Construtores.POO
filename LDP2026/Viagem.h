//Viagem.h
class Viagem {
	private: 
	int id;
	string descricao;
	int tipoComb;  //1-Gasolina,2-Diesel, 3-Etanol
	float kmSaida;
	float kmChegada;
	
	
	public:  //metdos
	Viagem(); //construtor padrão
	
	//construtor parametrizado ou com argumentos
	Viagem(int, string, int, float, float);
	Viagem(int,string,int,float);
	~Viagem();
	
	
	int getId() {return this->id;}
	string getDescricao() {return this->descricao;}
	int getTipoComb() {return this-> tipoComb;}
	float getKmSaida() {return this->kmSaida;}
	float getKmChegada() {return this->kmChegada;}
	float getDistancia();
	string getNomeComb();
	
	//metodos de modificação de valores - seters
	void setId(int);
	void setDescricao(string);
	void setTipoComb(int);
	void setKmSaida(float);
	void setKmChegada (float);
	
	
	void imprimir();
	
};

Viagem::Viagem(){
	
this->id = 0;
this->descricao = "Viagem Padrão";
this->tipoComb = 0;
this->kmSaida = 0;
this->kmChegada = 0;
}

Viagem::Viagem(int id, string desc, int tipo, float saida, float chegada){
	setId(id); //id; 
	setDescricao(desc); //desc;
	setTipoComb(tipo); //tipo;
	setKmSaida (saida); //saida;
	setKmChegada (chegada); //chegada;
}

Viagem::Viagem(int id, string desc, int tipo, float saida){
	this->id = id;
	this->descricao = desc;
	this->tipoComb = tipo;
	this->kmSaida = saida;
	this->kmChegada = 0;
}

Viagem::~Viagem(){
	cout <<"\nObjeto destruido com sucesso, memoria liberada";
}

//implementação geters

float Viagem::getDistancia(){
	float dist;
	//dist = (this->kmChegada - this->kmSaida);
	dist = getKmChegada() - getKmSaida();
	return dist;
}

string Viagem::getNomeComb(){
	string combustivel ="Não Definido";
	
	if (this->tipoComb==1)
	 combustivel = "Gasolina";
	else if (this->tipoComb==2)
	 combustivel = "Diesel";
	else if (this->tipoComb==3)
	combustivel = "Etanol";
	 return combustivel;
}

//implementação seters
void Viagem::setId(int id){
	if (id>0 && id<1000000)
	this-> id = id;
	else cout <<"/n Id invalido: " << id <<endl;
	this-> id = 0;
}

void Viagem::setDescricao(string desc){
	this->descricao = desc;
}

void Viagem::setTipoComb(int tipo){
	if (tipo > 0 && tipo < 4)
	this->tipoComb = tipo;
	else {cout << "\nTipo combustivel invalido: " << tipo <<endl;
	tipo = 0;
	}
}

void Viagem::setKmSaida(float saida){
	if (saida>0)
	this->kmSaida = saida;
	else this->kmSaida = 0;
}

void Viagem::setKmChegada(float chegada){
	if (chegada==0 || chegada > this->kmSaida)
	this->kmChegada = chegada;
	else cout << "\nChegada menor que saida: " << chegada <<endl;
}


void Viagem::imprimir(){

	cout << "\nImprimir Viagem\n";
	cout << "Id: " << this->id <<endl;
	cout << "Descricao: " << this->descricao << endl;
	//cout << "Tipo Combustivel: " << this->tipoComb << endl;
	cout << "Tipo Combustivel: " << getTipoComb()<<"-"
	                             << getNomeComb()<<endl;
	cout << "Km de Saida: " << this->kmSaida  << endl;
	cout << "Km de Chegada: " << this->kmChegada <<endl;
}
