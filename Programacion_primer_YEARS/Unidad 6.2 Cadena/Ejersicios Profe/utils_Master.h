#include <stdio.h>
#include <string.h> 
#include <ctype.h>

typedef char cadena[100]; // Para tratar a los arrays de chars como 'cadena'

////////////////////////////  PROTOTIPOS  /////////////////////////////////
int leerEntero(cadena mensaje); //1
float leerFloat(cadena mensaje); //2
char leerCaracter(cadena mensaje); //3
int leerEnteroEntre(int valorMin, int valorMax, cadena mensaje); //4
float leerFloatEntre(float valorMin, float valorMax, cadena mensaje); //5
int confirmaUsuario(cadena mensaje); //6
int esPrimo(int numero); //7
int restoDivision(int num1, int num2); //8
char leerMetodoPago(char metodo1, char metodo2, char metodo3, cadena mensaje); //9
int multiplicarPor(int num, int multiplicarPor, cadena mensaje1, cadena mensaje2); //10
float sacarPorsentages(int numero1, int numero2); //11
float sumatoria4Numeros(float num1, float num2, float num3, float num4); //12

//////////////////////   VECTORES    ///////////////////////////////////////
void leerVectorDeEnteros(cadena mensaje, int vec[], int cant); //13
void leerVectorDeFloats(cadena mensaje, float vec[], int cant); //14
void leerVectorDeCaracteres(cadena mensaje, char vec[], int cant); //15
void leerVectorDeEnterosEntre(int valorMin, int valorMax, cadena mensaje, int vec[], int cant); //16
void leerVectorDeFloatsEntre(float valorMin, float valorMax, cadena mensaje, float vec[], int cant); //17
void mostrarVectorDeEnteros(int vec[], int cant); //18
void mostrarVectorDeFloats(float vec[], int cant); //19
void mostrarVectorDeDeCaracteres(char vec[], int cant); //20
void ordenarVectorDeEnterosAscendente(int vec[], int cant); //21
void ordenarVectorDeEnterosDescendente(int vec[], int cant); //22

////////////////////////////  CADENAS    //////////////////////////////////////////
void leerCadena(cadena mensaje, cadena vectorMensaje, int cantCadena);




/////////////////////////  IMPLEMENTACIONE PROTOTIPOS  //////////////////////////////

int leerEntero(cadena mensaje) {
    int numero;
    printf("%s ", mensaje);
    fflush(stdin);
    scanf("%d", &numero);
    return numero;
}

float leerFloat(cadena mensaje) {
    float numero;
    printf("%s: ", mensaje);
    fflush(stdin); 
    scanf("%f", &numero);
    return numero;
}

char leerCaracter(cadena mensaje) {  
    char caracter;
    printf("%s ", mensaje);
    fflush(stdin);
    scanf("%c", &caracter);
    caracter = toupper(caracter);
    return caracter;
}

int leerEnteroEntre(int valorMin, int valorMax, cadena mensaje) {
    int numEleccion = 0;
    printf("%s ", mensaje);
    fflush(stdin);
    scanf("%d", &numEleccion);
    if ((numEleccion < valorMin) || (numEleccion > valorMax))
    {
        do
        {
            printf("Error. Vuelva a ingresar un numero valido entre [%d y %d]: ", valorMin, valorMax);
            fflush(stdin);
            scanf("%d", &numEleccion);
        } while (numEleccion < valorMin || numEleccion > valorMax);
    }
    return numEleccion;
}

float leerFloatEntre(float valorMin, float valorMax, cadena mensaje) {
    float numValido;
    printf("%s ", mensaje);
    fflush(stdin);
    scanf("%f", &numValido);
    if (numValido < valorMin || numValido > valorMax)
    {
        do
        {
            printf("Error. Vuelva a ingresar un numero valido entre [%.0f y %.0f]", valorMin, valorMax);
            scanf("%f", &numValido);
        } while (numValido < valorMin || numValido > valorMax);  
    } 
    return numValido;
}

int confirmaUsuario(cadena mensaje) {
    char respuesta;
    printf("%s ", mensaje);
    fflush(stdin);
    scanf("%c", &respuesta);
    respuesta = toupper(respuesta);
   while (respuesta != 'S' && respuesta != 'N')
   {
    printf("Error. Vuelva a ingresar una respuesta valida [s/n]: ");
    fflush(stdin);
    scanf("%c", &respuesta);
    respuesta = toupper(respuesta);
   }
    return respuesta == 'S';
}
   
int esPrimo(int numero) {
    int primo;
    if (numero < 2)
    {
        return primo = 0;
    }
    for (int i = 2; i < numero; i++)
    {
        primo = i*i;
        if (numero % i == 0)
        {
            return primo = 0;
        }
    }
    return primo = 1;
}

int restoDivision(int num1, int num2) {
    
    int cociente = num1 / num2;
    int resto = num1 - (cociente * num2);
    return resto;
}

char leerMetodoPago(char metodo1, char metodo2, char metodo3, cadena mensaje) {
    char eleccionUsuario;
    printf("%s", mensaje);
    fflush(stdin);
    scanf("%c", &eleccionUsuario);
    eleccionUsuario = toupper(eleccionUsuario);
    while (eleccionUsuario != metodo1 && eleccionUsuario != metodo2 && eleccionUsuario!= metodo3)
    {
        printf("Error. Vuelva a ingresar un metodo de pago valido [%c, %c, %c]: ", metodo1, metodo2, metodo3);
        fflush(stdin);
        scanf("%c", &eleccionUsuario);
        eleccionUsuario = toupper(eleccionUsuario);
    }
    return eleccionUsuario;
}

int multiplicarPor(int num, int multiplicarPor, cadena mensaje1, cadena mensaje2) {
    int resultado = 0;
    printf("%s ", mensaje1);
    scanf("%d", &num);
    printf("%s ", mensaje2);
    scanf("%d", &multiplicarPor);

    return resultado = num*multiplicarPor;
}

float sacarPorsentages(int numero1, int numero2) {
    return ((float)numero1*(float)numero2)/100;
}

float sumatoria4Numeros(float num1, float num2, float num3, float num4) {
    float result = (num1+num2)+(num3+num4);
    return result;
}

/*float calcularPromedio(int grupo) {

    int suma = 0;
    for (int grupo = 0; grupo <= 5; grupo++)
    {
        suma += grupo;
    }
    return (float)sumaño;
}*/

////////////////////////    IMPLEMENTACION VECTORES     ///////////////////////7

    void leerVectorDeEnteros(cadena mensaje, int vec[], int cant) {
    /* Lee 'cant' enteros, mostrando el mismo mensaje cada vez,
    y guarda los valores en cada posición de 'vec' */
    for (int i = 0; i < cant; i++)
    {
        printf("[%d] ", i);
        vec[i] = leerEntero(mensaje);    
    }
    }

    void leerVectorDeFloats(cadena mensaje, float vec[], int cant) {
    /* Lee 'cant' floats, mostrando el mismo mensaje cada vez,
    y guarda los valores en cada posición de 'vec' */
    for (int i = 0; i < cant; i++) {
        printf("[%d] ", i); // Los corchetes se imprimen a modo ilustrativo
        vec[i] = leerFloat(mensaje); // Reaprovecho la función hecha antes
    }
    }

    void leerVectorDeCaracteres(cadena mensaje, char vec[], int cant) {
    /* Lee 'cant' chars, mostrando el mismo mensaje cada vez,
    y guarda los valores en cada posición de 'vec' */
    for (int i = 0; i < cant; i++)
    {
        printf("[%d]", i);
        vec[i] = leerCaracter(mensaje);
    }
    }

    void leerVectorDeEnterosEntre(int valorMin, int valorMax, cadena mensaje, int vec[], int cant) {
    /* Lee 'cant' enteros, dentro del rango [valorMin, valorMax],
    mostrando el mismo mensaje cada vez, y guarda los
    valores en cada posición de 'vec' */
    for (int i = 0; i < cant; i++)
    {
        printf("[%d]", i);
        vec[i] = leerEnteroEntre(valorMin, valorMax, mensaje);
    }
    
    }

    void leerVectorDeFloatsEntre(float valorMin, float valorMax, cadena mensaje, float vec[], int cant) {
        /* Lee 'cant' floats, dentro del rango [valorMin, valorMax],
        mostrando el mismo mensaje cada vez, y guarda los
    valores en cada posición de 'vec' */
     for (int i = 0; i < cant; i++)
    {
        printf("[%d]", i);
        vec[i] = leerFloatEntre(valorMin, valorMax, mensaje);
    }
    }

    void mostrarVectorDeEnteros(int vec[], int cant) {
    /* Muestra el contenido de 'vec' en renglones separados,
    Incluyendo también el número de posición (empezando desde cero) */
    for (int i = 0; i < cant; i++)
    {
        printf("[%d] => %d\n", i, vec[i]);
    }
    }

    void mostrarVectorDeFloats(float vec[], int cant) {
    for (int i = 0; i < cant; i++) {
    printf("[%d] => %.2f\n", i, vec[i]); // Los corchetes se imprimen a modo ilustrativo
    }
    }

    void mostrarVectorDeCaracteres(char vec[], int cant) {
    /* Muestra el contenido de 'vec' en renglones separados,
    Incluyendo también el número de posición (empezando desde cero) */
        for (int i = 0; i < cant; i++)
        {
            printf("[%d] => %c\n", i, vec[i]);
        }
    }

    void ordenarVectorDeEnterosAscendente(int vec[], int cant) {
    /* Ordena los valores de 'vec' de forma ascendente (menor a mayor),
    utilizando algún algoritmo de ordenamiento (investigar) */
        int ordenado;
        do
        {
            ordenado = 0;
            for (int i = 0; i < cant - 1; i++)
            {
                if (vec[i] > vec[i + 1])
                {
                    int aux = vec[i];
                    vec[i] = vec[i + 1];
                    vec[i + 1] = aux;
                    ordenado = 1;
                } 
            } 
        } while (ordenado == 1);
}

    void ordenarVectorDeEnterosDescendente(int vec[], int cant) {
    /* Ordena los valores de 'vec' de forma descendente (mayor a menor),
    utilizando algún algoritmo de ordenamiento (investigar) distinto al
    anterior */
    for (int i = 0; i < cant - 1; i++) {
        int maxIndex = i;
        for (int j = i + 1; j < cant; j++) {
            if (vec[j] > vec[maxIndex]) {
                maxIndex = j;
            }
        }
        // Intercambiar el elemento máximo encontrado con el primer elemento del segmento no ordenado
        if (maxIndex != i) {
            int aux = vec[i];
            vec[i] = vec[maxIndex];
            vec[maxIndex] = aux;
        }
    }
}

//////////////////////////////IMPLEMENTASION CADENA/////////////////////////////////////

    void leerCadena(cadena mensaje, cadena vectorMensaje, int cantCadena) {
        /* Muestra el mensaje al usuario y luego lee una
        cadena por referencia usando la función 'fgets()' */
        printf("%s: ", mensaje);
        fgets(vectorMensaje, cantCadena, stdin);
        // Eliminar el posible salto de línea al final de la cadena
        vectorMensaje[strcspn(vectorMensaje, "\n")] = '\0';
    }

