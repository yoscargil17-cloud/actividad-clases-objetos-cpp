#include <iostream>
#include <string>
#include <vector>
#include <limits>

using namespace std;

class Computadora {
private:
    int codigo;
    string marca;
    double memoriaRAM;
    bool disponible;
    bool danada;

public:
    Computadora(int cod, string mar, double ram) {
        codigo = cod;
        marca = mar;
        memoriaRAM = (ram > 0) ? ram : 1;
        disponible = true;
        danada = false;
    }

    int getCodigo() const { return codigo; }
    string getMarca() const { return marca; }
    double getMemoriaRAM() const { return memoriaRAM; }
    bool getDisponible() const { return disponible; }
    bool getDanada() const { return danada; }

    void setCodigo(int cod) { codigo = cod; }
    void setMarca(const string& mar) { marca = mar; }

    void setMemoriaRAM(double ram) {
        if (ram > 0) {
            memoriaRAM = ram;
        } else {
            cout << "Error: la memoria RAM debe ser mayor que cero.\n";
        }
    }

    void asignar() {
        if (danada) {
            cout << "No se puede asignar: la computadora esta danada.\n";
        } else if (!disponible) {
            cout << "No se puede asignar: la computadora ya esta ocupada.\n";
        } else {
            disponible = false;
            cout << "Computadora asignada correctamente.\n";
        }
    }

    void liberar() {
        if (disponible) {
            cout << "No se puede liberar: la computadora no esta ocupada.\n";
        } else {
            disponible = true;
            cout << "Computadora liberada correctamente.\n";
        }
    }

    void reportarDano() {
        if (danada) {
            cout << "La computadora ya esta reportada como danada.\n";
        } else {
            danada = true;
            disponible = false;
            cout << "Dano reportado. El equipo queda fuera de servicio.\n";
        }
    }

    void reparar() {
        if (!danada) {
            cout << "No se puede reparar: la computadora no tiene danos reportados.\n";
        } else {
            danada = false;
            disponible = true;
            cout << "Computadora reparada y disponible.\n";
        }
    }

    void mostrarInformacion() const {
        cout << "Codigo: " << codigo
             << " | Marca: " << marca
             << " | RAM: " << memoriaRAM << " GB"
             << " | Estado: " << (danada ? "Danada" : (disponible ? "Disponible" : "Ocupada"))
             << '\n';
    }
};

int leerEntero(const string& mensaje) {
    int valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor) return valor;
        cout << "Entrada no valida. Intente nuevamente.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

double leerRAM(const string& mensaje) {
    double ram;
    while (true) {
        cout << mensaje;
        if (cin >> ram && ram > 0) return ram;
        cout << "La RAM debe ser un numero mayor que cero. Intente nuevamente.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    vector<Computadora> equipos;
    int cantidad = 3;

    cout << "=== REGISTRO DE COMPUTADORAS DEL LABORATORIO ===\n";
    cout << "Debe registrar al menos tres equipos.\n";

    for (int i = 0; i < cantidad; i++) {
        cout << "\nEquipo " << i + 1 << '\n';
        int codigo = leerEntero("Codigo: ");
        string marca;
        cout << "Marca: ";
        cin >> ws;
        getline(cin, marca);
        double ram = leerRAM("Memoria RAM (GB): ");
        equipos.push_back(Computadora(codigo, marca, ram));
    }

    int opcion;
    do {
        cout << "\n========== MENU PRINCIPAL ==========\n"
             << "1. Mostrar todos los equipos\n"
             << "2. Elegir equipo y asignar\n"
             << "3. Elegir equipo y liberar\n"
             << "4. Elegir equipo y reportar dano\n"
             << "5. Elegir equipo y reparar\n"
             << "6. Salir\n";

        opcion = leerEntero("Seleccione una opcion: ");

        if (opcion == 1) {
            cout << "\n--- LISTA DE COMPUTADORAS ---\n";
            for (const Computadora& equipo : equipos) {
                equipo.mostrarInformacion();
            }
        } else if (opcion >= 2 && opcion <= 5) {
            cout << "\n--- EQUIPOS REGISTRADOS ---\n";
            for (const Computadora& equipo : equipos) {
                equipo.mostrarInformacion();
            }

            int codigoBuscado = leerEntero("Digite el codigo del equipo: ");
            bool encontrado = false;

            for (Computadora& equipo : equipos) {
                if (equipo.getCodigo() == codigoBuscado) {
                    encontrado = true;
                    if (opcion == 2) equipo.asignar();
                    else if (opcion == 3) equipo.liberar();
                    else if (opcion == 4) equipo.reportarDano();
                    else if (opcion == 5) equipo.reparar();
                    break;
                }
            }

            if (!encontrado) {
                cout << "No existe una computadora con ese codigo.\n";
            }
        } else if (opcion == 6) {
            cout << "Gracias por utilizar el sistema.\n";
        } else {
            cout << "Opcion no valida. Seleccione del 1 al 6.\n";
        }
    } while (opcion != 6);

    return 0;
}
