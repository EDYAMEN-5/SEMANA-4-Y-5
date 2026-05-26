from abc import ABC, abstractmethod

# 1. Interfaz Producto (Clase base abstracta)
class Transporte(ABC):
    @abstractmethod
    def entregar(self) -> str:
        pass

# 2. Productos Concretos
class Auto(Transporte):
    def entregar(self) -> str:
        return "Entrega por tierra en una caja de carga protegida. 🚗"

class Barco(Transporte):
    def entregar(self) -> str:
        return "Entrega por mar en un contenedor marítimo. 🚢"

# 3. La Fábrica (Factory)
class FabricaTransporte:
    @staticmethod
    def crear_transporte(tipo_transporte: str) -> Transporte:
        tipo = tipo_transporte.strip().lower()
        
        if tipo == "tierra":
            return Auto()
        elif tipo == "mar":
            return Barco()
        else:
            raise ValueError(f"El tipo de transporte '{tipo_transporte}' no es válido.")

# --- Código del Cliente para probar el patrón ---
if __name__ == "__main__":
    print("--- Probando Patrón Factory en Python ---\n")
    
    medios_requeridos = ["tierra", "mar", "tierra"]
    
    for medio in medios_requeridos:
        try:
            # El cliente no sabe que existe la clase 'Auto' o 'Barco', solo interactúa con la fábrica
            transporte = FabricaTransporte.crear_transporte(medio)
            print(f"Pedido vía {medio.upper()}: {transporte.entregar()}")
        except ValueError as e:
            print(f"Error: {e}")