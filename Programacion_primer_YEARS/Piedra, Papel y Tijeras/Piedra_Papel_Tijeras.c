#include "C:\Users\54375\Desktop\Piedra, Papel y Tijeras\utils_Master.h"

/*Para empezar, se debe preguntar a cuántos puntos se desea jugar.
● Luego, mientras ni el jugador ni la máquina hayan alcanzado esa cantidad de puntos, se
debe jugar una nueva ronda de Piedra, Papel o Tijera.
● En cada ronda, se le debe pedir al jugador que ingrese “Piedra”, “Papel” o “Tijera”. A su vez,
la máquina también elegirá uno de esos 3 valores al azar.
○ En principio, pueden asumir que siempre el usuario escribirá correctamente.
● Luego, se debe calcular quién ganó la ronda en base a ambas elecciones (o si fue empate).
● Finalmente, se le debe otorgar un punto al ganador de la ronda, e informar como va el
puntaje.
● Una vez que alguno de los dos alcanzó el puntaje final, informar quién fue el ganado*/

int main() {

    int sigaEljuego1 = 0, sigaEljuego2 = 0;
    int cantDePuntos = 0;
    int puntageJugador = 0, puntageMaquina = 0;
    int opcionUsuario = 0, opcionMaquina = 0;
    cadena opsiones[] = {"Piedra", "Papel", "Tigera"};

    cantDePuntos = leerEnteroPositivo("A cuantos puntos desea jugar?");

    while ((cantDePuntos > puntageJugador) && (cantDePuntos > puntageMaquina) && !((sigaEljuego1 < puntageJugador) || (sigaEljuego2 < puntageMaquina)))
    {
        sprintf(mensajeSprintf, "Elija entre [0_%s/ 1_%s o 2_%s]", opsiones[0], opsiones[1], opsiones[2]);
        opcionUsuario = leerEnteroEntre(0,2, mensajeSprintf);
        
        srand(time(NULL));
        opcionMaquina = rand()%3;
        
        // JUEGO DEL LADO DEL USUARIO...
        if (opcionUsuario == opcionMaquina)
        {
            printf("Que bien es un empate de: %s contra %s\n\n", opsiones[opcionUsuario], opsiones[opcionMaquina]);
        }else if ((opcionUsuario == 1 && opcionMaquina == 0) || (opcionUsuario == 0 && opcionMaquina == 2) || (opcionUsuario == 2 && opcionMaquina == 1)){
            printf("Esta ronda ganaste +1 punto <<%s contra %s>>\n\n", opsiones[opcionUsuario], opsiones[opcionMaquina]);
            puntageJugador += 1;
        }else{
            printf("Esta ronda la maquina gana +1 punto <<%s contra %s>>\n\n", opsiones[opcionMaquina], opsiones[opcionUsuario]);
            puntageMaquina += 1;
        }

        sigaEljuego1 = cantDePuntos - puntageJugador;
        sigaEljuego2 = cantDePuntos - puntageMaquina;
    }if (puntageJugador > puntageMaquina)
    {
        printf("\nExelente has ganado la partida :)\n");
    }else if(puntageJugador < puntageMaquina){
        printf("\nNo te desanimes por perder, siempre que quieras puedes volver a intentarlo\n");
    }else
    {
        printf("Uffff que jugadita ee. Que gran empate!!\n");
    }
    printf("Puntages finales: JUGADOR[%d], MAQUINA[%d].", puntageJugador, puntageMaquina);
    
}
