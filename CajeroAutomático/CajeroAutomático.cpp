// Hacer un programa que simule un cajero automático con un saldo inicial de 1000 dolares

#include<iostream>
using namespace std;

void mostrarMenu() {

	cout << "\tBienvenido al cajero automatico"<<endl;
	cout << "1. Consultar saldo\n";
	cout << "2. Retirar dinero\n";
	cout << "3. Depositar dinero\n";
	cout << "4. Salir\n";
	cout << "Ingresa una opcion: ";
}

void consultarSaldo(int &saldo){
	cout << "Tu saldo actual es: " << saldo << " dolares\n";
}

void retirarDinero(int &saldo) {
	int monto;

	cout << "Ingresa el monto a retirar: ";
	cin >> monto;
	if (monto > saldo) {
		cout << "No tienes suficiente saldo para retirar esa cantidad\n";
	} else {
		saldo -= monto;
		cout << "Has retirado: " << monto << " dolares\n";
		cout << "Tu saldo acutal es de:" << saldo << " dolares"<<endl;
	}
}

void depositarDinero(int &saldo) {
	int monto;
	cout << "Ingresa el monto a depositar: ";
	cin >> monto;
}

int cajero() {
	int saldoInicial = 1000, opt;

	mostrarMenu();
	cin >> opt;

	switch (opt) {
	case 1:
		consultarSaldo(saldoInicial);
		break;
	case 2:
		retirarDinero(saldoInicial);
		break;
	case 3:
		depositarDinero(saldoInicial);
		break;
	case 4:
		cout << "Gracias por usar el cajero automatico\n";
		exit(0);
		break;
	default:
		cout << "Opcion no valida\n";
		cajero();
		break;
	}
	return 1;
}

int main() {
	int optMenu;

	cajero();

	cout << "¿Desea realizar otra operacion?\n";
	cout << "1. SI \n";
	cout << "2. NO \n";
	cin >> optMenu;

	switch (optMenu) {
	case 1:
		main();
		break;
	case 2:
		cout << "Gracias por usar el cajero automatico\n";
		exit(0);
		break;
	default:
		cout << "Ingrese una opcion valida.\n";
		main();
		break;
	}
}

