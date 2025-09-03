#include <iostream>
#include <cstdlib> // Para números aleatorios
#include <ctime>   // Para inicializar los números aleatorios

int main() {
    // Inicializa la semilla para que los números aleatorios cambien cada vez
    srand(time(0));

    // Variables para las estadísticas del jugador y el enemigo
    int saludHeroe = 100;
    int saludDuende = 50;
    int ataqueHeroe = 15;
    int ataqueDuende = 10;
    
    char entrada; // Variable para la entrada del usuario

    std::cout << "¡Has encontrado a un duende! La batalla comienza..." << std::endl;
    std::cout << "----------------------------------" << std::endl;

    // Bucle principal del juego: continúa mientras ambos estén vivos
    while (saludHeroe > 0 && saludDuende > 0) {
        // Turno del héroe
        int danoHeroe = (rand() % ataqueHeroe) + 5; // Daño aleatorio
        saludDuende -= danoHeroe;
        std::cout << "Atacas al duende y le infliges " << danoHeroe << " de dano." << std::endl;
        
        // Turno del duende (si aún está vivo)
        if (saludDuende > 0) {
            int danoDuende = (rand() % ataqueDuende) + 3; // Daño aleatorio
            saludHeroe -= danoDuende;
            std::cout << "El duende te ataca y te inflige " << danoDuende << " de dano." << std::endl;
        }

        std::cout << "\nTu salud: " << saludHeroe << std::endl;
        std::cout << "Salud del duende: " << saludDuende << std::endl;
        std::cout << "Presiona 'Enter' para continuar..." << std::endl;
        std::cin.get(entrada); // Espera la entrada del usuario
    }

    std::cout << "----------------------------------" << std::endl;

    // Determina el resultado de la batalla
    if (saludHeroe <= 0) {
        std::cout << "Has sido derrotado por el duende. ¡Fin del juego!" << std::endl;
    } else {
        std::cout << "¡Has derrotado al duende! ¡Victoria!" << std::endl;
    }

    return 0;
}
