#include <iostream>

class Singleton {
private:
    // 1. Constructor privado para evitar instanciación externa
    Singleton() {
        std::cout << "[Singleton] Instancia creada por primera vez.\n";
    }

public:
    // 2. Eliminar el constructor de copia y el operador de asignación
    Singleton(const Singleton&) = delete;
    Singleton& operator=(const Singleton&) = delete;

    // 3. Método estático global para acceder a la instancia
    static Singleton& getInstance() {
        // Se garantiza una única inicialización y es thread-safe (C++11)
        static Singleton instance;
        return instance;
    }

    // Un método cualquiera para probar funcionalidad
    void mostrarMensaje(const std::string& emisor) {
        std::cout << "[Singleton] Mensaje impreso por: " << emisor << " | Dirección de memoria: " << this << "\n";
    }
};

int main() {
    std::cout << "--- Probando Patrón Singleton en C++ ---\n";

    // Intentamos obtener la instancia desde dos variables distintas
    Singleton& instanciaA = Singleton::getInstance();
    Singleton& instanciaB = Singleton::getInstance();

    // Probamos llamando a sus métodos
    instanciaA.mostrarMensaje("Variable A");
    instanciaB.mostrarMensaje("Variable B");

    // Verificación de unicidad comparando sus direcciones de memoria
    if (&instanciaA == &instanciaB) {
        std::cout << "\n[ÉXITO] Ambas variables apuntan exactamente a la misma dirección de memoria.\n";
    } else {
        std::cout << "\n[ERROR] Se han creado instancias diferentes.\n";
    }

    return 0;
}