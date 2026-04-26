#include <stdio.h>
#include <string.h> 
#include <ctype.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include <stdbool.h>
#include <conio.h>

typedef char cadena[200]; // Para tratar a los arrays de chars como 'cadena'
char mensajeSprintf[200]; //Para guardar los mensajes del Sprintf

////////////////////////////  PROTOTIPOS  /////////////////////////////////
int leerEntero(const char *mensaje); //1
float leerFlotante(const char *mensaje, float *numero); //2
char leerCaracter(cadena mensaje); //3
int leerEnteroEntre(const char *msj, int min, int max); //4
float leerFloatEntre(float valorMin, float valorMax, cadena mensaje); //5
int confirmaUsuario(cadena mensaje); //6
int esPrimo(int numero); //7
int restoDivision(int num1, int num2); //8
char leerMetodoPago(char metodo1, char metodo2, char metodo3, cadena mensaje); //9
int multiplicarPor(int num, int multiplicarPor, cadena mensaje1, cadena mensaje2); //10
float sacarPorsentages(int numero1, int numero2); //11
float sumatoria4Numeros(float num1, float num2, float num3, float num4); //12
int leerEnteroPositivo(cadena mensaje); //13
char leer3Caracter(char caracter1, char caracter2, char caracter3, cadena mensaje); //14
char leer4Caracter(char caracter1, char caracter2, char caracter3, char caracter4, cadena mensaje); //15
void linea(int x); //16
void limpiarBuffer(); //17
void utf8(); //18
void tecla(); //19
float leerFloat(cadena mensaje); //20 Solo la uso para las funciones que piden leer un Float

//////////////////////  PROTOTIPOS VECTORES    ///////////////////////////////////////
void leerVectorDeEnteros(cadena mensaje, int vec[], int cant); //1
void leerVectorDeFloats(cadena mensaje, float vec[], int cant); //2
void leerVectorDeCaracteres(cadena mensaje, char vec[], int cant); //3
void leerVectorDeEnterosEntre(int valorMin, int valorMax, cadena mensaje, int vec[], int cant); //4
void leerVectorDeFloatsEntre(float valorMin, float valorMax, cadena mensaje, float vec[], int cant); //5
void mostrarVectorDeEnteros(int vec[], int cant); //6
void mostrarVectorDeFloats(float vec[], int cant); //7
void mostrarVectorDeCaracteres(char vec[], int cant); //8
void ordenarVectorDeEnterosAscendente(int vec[], int cant); //9
void ordenarVectorDeEnterosDescendente(int vec[], int cant); //10
float calcularPromedioVec(int vec[], int cantVec); //11
void numerosMayoresAlPromedio(int promedio, int cant, int vec[]); //12
void mostrarMultiplosUltimoNumVec(int vec[], int cantVec); //13
void valorMaximo(int vect[], int cant); //14
int sumaVecPosPares(int vec[], int cant); //15
void invertirOrdenVector(char vec[], int cant); //16
void mueveLaUltimaAlaPrimera(char vec[], int cant); //17
void mueveLaPrimeraALaUltima(char vec[], int cant); //18
void eliminarRepetidas(char vec[], int cant); //19
void cargarVecEnterosRand(int vec[], int cant, int valorMin, int valorMax); //20
int numMaxVecEnteros(int vec[], int cant); //21
int numMinVecEnteros(int vec[], int cant); //22
int numMenorDelVecFloat(float vec[], int cant); //23
int numMayorDelVecFloat(float vec[], int cant); //24
float promedioVecFloat(float vec[], int cant); //25
int cantPositivosVecEnteros(int vec[], int cant); //26
int cantNegativosVecEnteros(int vec[], int cant); //27
int cantCerosVecEnteros(int vec[], int cant); //28
bool esCapicua(int vec[], int cant); //29
int numeroAleatorio(int numMin, int numMax); //30
float calcularPromedioPositivos(int vec[], int cant); //31
float calcularPromedioNegativos(int vec[], int cant); //32
float calcularPromedio(int vec[], int cant); //33
void ordenarVectorDeFloatAscendente(float vec[], int cant); //34

//////////////////////////// PROTOTIPOS CADENAS   //////////////////////////////////////////
void leerCadena(const char *mensaje, char *dest, int maxlen); //1
void leerCadenaEntre(int MIN_LENGTH, int MAX_LENGTH, cadena mensaje, cadena target); //2
void mostrarCadenaImpares(char vec[]); //3
void mostrarCadenaPares(char vec[]); //4
void cantDeVocales(char vec[]); //5
int cantPalabras(char vec[]); //6
int cantEspacios(char vec[]); //7
float longPromedioPalabras(char vec[]); //8
void convertirAMayusculas(cadena fraseUsuario); //9
void mostrarCadena(cadena fraseUsuario); //10
void cifrarCadena(cadena mensaje, int numDesplasamientoDeSifrado); //11
void desifrarCadena(cadena desifrar); //12
void mostrarSinRepeticiones(cadena palabra); //13
void verSiEsCapicua(cadena palabra); //14
void concatenarDosPalabras(cadena palabra1, cadena palabra2, cadena palabraResultante); //15 // SIN USAR strcat();
void leerCadenasHasta(cadena cadenas[], int *cant, cadena finalizarCon); //16
void ordenamientoCadenasAscendende(cadena cadenas[], int cant); //17
void ordenamientoCadenasDecendente(cadena cadenas[], int cant); //18
void mostrarCadenas(cadena cadenas[], int cant); //19

//////////////////////////// PROTOTIPOS MATRISES   //////////////////////////////////////////
void leerMatrizDeEnteros(cadena mensaje, int f, int c, int mat[f][c]); //1
void leerMatrizDeFloats(cadena mensaje, int f, int c, float mat[f][c]); //2
void mostrarMatrizDeEnteros(int f, int c, int mat[f][c]); //3
void mostrarMatrizDeFloats(int f, int c, float mat[f][c]); //4
int sumaPrimeraDiagonal(int n, int matriz[n][n]); //5
int sumaSegundaDiagonal(int n, int matriz[n][n]); //6

/////////////////////////  IMPLEMENTACIONE PROTOTIPOS  //////////////////////////////
int leerEntero(const char *mensaje){
    char buffer[100];
    int numero;
    int flag = 1;

    while (flag){
        printf("%s", mensaje);
        if (fgets(buffer, sizeof(buffer), stdin) != NULL){
            if (sscanf(buffer, "%d", &numero) == 1){
                flag = 0;
            }
            else{
                printf("Entrada inválida. Intente nuevamente.\n");
            }
        }
    }
    return numero;
}

float leerFlotante(const char *mensaje, float *numero){
    char buffer[100];
    int flag = 1;

    while (flag){
        printf("%s", mensaje);
        if (fgets(buffer, sizeof(buffer), stdin) != NULL){
            if (sscanf(buffer, "%f", numero) == 1){
                flag = 0;
            }
            else{
                printf("Entrada inválida. Intente nuevamente.\n");
            }
        }
    }
    return *numero;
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
    printf("%s: ", mensaje);
    fflush(stdin);
    scanf("%c", &caracter);
    caracter = toupper(caracter);
    return caracter;
}

int leerEnteroEntre(const char *msj, int min, int max){
    int n;
    do{
        n = leerEntero(msj);
        if (n < min || n > max){
            printf("Fuera de rango [%d - %d]. ", min, max);
        }
    } while (n < min || n > max);
    return n;
}

float leerFloatEntre(float valorMin, float valorMax, cadena mensaje) {
    float numValido;
    printf("%s: ", mensaje);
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
    printf("%s: ", mensaje);
    fflush(stdin);
    scanf("%c", &respuesta);
    respuesta = toupper(respuesta);
   while (respuesta != 'S' && respuesta != 'N')
   {
    printf("Error. Vuelva a ingresar una respuesta valida [S/N]: ");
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
    printf("%s: ", mensaje);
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
    printf("%s: ", mensaje1);
    scanf("%d", &num);
    printf("%s: ", mensaje2);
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

int leerEnteroPositivo(cadena mensaje) {
    int num = 0;
    printf("\n%s", mensaje);
    fflush(stdin);
    scanf("%d", &num);
    while (num <= 0)
    {
        printf("Error. Debe ingresar un numero entero positivo: ");
        scanf("%d", &num);
    }
    return num;
}

char leer3Caracter(char caracter1, char caracter2, char caracter3, cadena mensaje) {
    char eleccionUsuario;
    printf("%s: ", mensaje);
    fflush(stdin);
    scanf("%c", &eleccionUsuario);
    eleccionUsuario = toupper(eleccionUsuario);
    while (eleccionUsuario != caracter1 && eleccionUsuario != caracter2 && eleccionUsuario != caracter3)
    {
        printf("Error. Vuelva a ingresar un caracter valido [%c, %c, %c]: ", caracter1, caracter2, caracter3);
        fflush(stdin);
        scanf("%c", &eleccionUsuario);
        eleccionUsuario = toupper(eleccionUsuario);
    }
    fflush(stdin);
    return eleccionUsuario;
}

char leer4Caracter(char caracter1, char caracter2, char caracter3, char caracter4, cadena mensaje) {
    char eleccionUsuario;
    printf("%s: ", mensaje);
    fflush(stdin);
    scanf("%c", &eleccionUsuario);
    eleccionUsuario = toupper(eleccionUsuario);
    while (eleccionUsuario != caracter1 && eleccionUsuario != caracter2 && eleccionUsuario!= caracter3 && eleccionUsuario != caracter4)
    {
        printf("Error. Vuelva a ingresar un caracter valido [%c, %c, %c, %c]: ", caracter1, caracter2, caracter3, caracter4);
        fflush(stdin);
        scanf("%c", &eleccionUsuario);
        eleccionUsuario = toupper(eleccionUsuario);
    }
    return eleccionUsuario;
}

void linea(int x){
    int i;
    for (i = 0; i < x; i++)
        printf("*");
    printf("\n");
}

void limpiarBuffer(){
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

void utf8(){
#ifdef _WIN32
    system("chcp 65001");
    printf("\n");
#endif
}

void tecla(){
#ifdef _WIN32
    printf("\n");
    system("pause");
#else
    printf("Presione ENTER para continuar...");
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ; // limpiar buffer
    getchar();
    printf("\n"); // esperar ENTER real
#endif
}

////////////////////////    IMPLEMENTACION VECTORES     ///////////////////////7

void leerVectorDeEnteros(cadena mensaje, int vec[], int cant) {
    /* Lee 'cant' enteros, mostrando el mismo mensaje cada vez,
    y guarda los valores en cada posición de 'vec' */
    printf("%s\n", mensaje);
    fflush(stdin);
    for (int i = 0; i < cant; i++)
    {
        sprintf(mensajeSprintf,"[%d]", i);
        vec[i] = leerEntero(mensajeSprintf);    
    }
}

void leerVectorDeFloats(cadena mensaje, float vec[], int cant) {
    /* Lee 'cant' floats, mostrando el mismo mensaje cada vez,
    y guarda los valores en cada posición de 'vec' */
    printf("%s\n", mensaje);
    fflush(stdin);
    for (int i = 0; i < cant; i++) {
        sprintf(mensajeSprintf, "[%d] ", i); // Los corchetes se imprimen a modo ilustrativo
        vec[i] = leerFloat(mensajeSprintf); // Reaprovecho la función hecha antes
    }
}

void leerVectorDeCaracteres(cadena mensaje, char vec[], int cant) {
    /* Lee 'cant' chars, mostrando el mismo mensaje cada vez,
    y guarda los valores en cada posición de 'vec' */
    printf("%s\n", mensaje);
    fflush(stdin);
    for (int i = 0; i < cant; i++)
    {
        sprintf(mensajeSprintf, "[%d]", i);
        vec[i] = leerCaracter(mensajeSprintf);
    }
}

void leerVectorDeEnterosEntre(int valorMin, int valorMax, cadena mensaje, int vec[], int cant) {
    /* Lee 'cant' enteros, dentro del rango [valorMin, valorMax],
    mostrando el mismo mensaje cada vez, y guarda los
    valores en cada posición de 'vec' */
    printf("%s\n", mensaje);
    fflush(stdin);
    for (int i = 0; i < cant; i++)
    {
        sprintf(mensajeSprintf, "[%d]", i);
        vec[i] = leerEnteroEntre(valorMin, valorMax, mensajeSprintf);
    }
}

void leerVectorDeFloatsEntre(float valorMin, float valorMax, cadena mensaje, float vec[], int cant) {
    /* Lee 'cant' floats, dentro del rango [valorMin, valorMax],
    mostrando el mismo mensaje cada vez, y guarda los
    valores en cada posición de 'vec' */
    printf("%s\n", mensaje);
    fflush(stdin);
    for (int i = 0; i < cant; i++)
    {
        sprintf(mensajeSprintf, "[%d]", i);
        vec[i] = leerFloatEntre(valorMin, valorMax, mensajeSprintf);
    }
}

void mostrarVectorDeEnteros(int vec[], int cant) {
    /* Muestra el contenido de 'vec' en renglones separados,
    Incluyendo también el número de posición (empezando desde cero) */
    printf("\nEl vector es\n");
    for (int i = 0; i < cant; i++)
    {
        printf("[%d] => %d\n", i, vec[i]);
    }
}

void mostrarVectorDeFloats(float vec[], int cant) {
    //printf("\nEl vector es\n");
    for (int i = 0; i < cant; i++) {
    printf("[%d] => %.2f\n", i+1, vec[i]); // Los corchetes se imprimen a modo ilustrativo
    }
}

void mostrarVectorDeCaracteres(char vec[], int cant) {
    /* Muestra el contenido de 'vec' en renglones separados,
    Incluyendo también el número de posición (empezando desde cero) */
    printf("\nEl vector es\n");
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

float calcularPromedioVec(int vec[], int cantVec) {
    float suma = 0;
    for (int i = 0; i < cantVec; i++) {
        suma += vec[i];
    }
    return suma / cantVec;
}

void numerosMayoresAlPromedio(int promedio, int cant, int vec[]) {
   int cantMayores = 0;
   printf("\nLos numeros que superan el promedio son:\n");
   for (int i = 0; i < cant; i++)
   {
    if (promedio < vec[i])
    {
       printf("[%d] => %d\n", i, vec[i]);
       cantMayores++;
    }
   }
   printf("%d numeros superaron el promedio", cantMayores);
}

void mostrarMultiplosUltimoNumVec(int vec[], int cantVec) {
    int ultimoNumVec = 0;
    int esMultiplo[cantVec]; 
    ultimoNumVec = vec[cantVec - 1];
    int i;
    printf("Los multiplos de %d son:\n", ultimoNumVec);
    for (i = 0; i < cantVec; i++)
    {
        if ((ultimoNumVec % vec[i]) == 0) {
            esMultiplo[i] = vec[i];
            printf("[%d] => %d\n", i, esMultiplo[i]);
        }  
    }    
}

void valorMaximo(int vect[], int cant) {
    int valorMaximo = 0;
    int vecesIngresado = 0;
    valorMaximo = vect[0];
    for(int i = 0; i < cant; i++)
    {
        if(vect[i] > valorMaximo)
        {
            valorMaximo = vect[i];
        }else if(vect[i] == valorMaximo)
        {
            vecesIngresado++;
        }
    }
    printf("El maximo valor ingresado es el %d\n", valorMaximo);
    printf("Se ingreso %d veces", vecesIngresado);
}

int sumaVecPosPares(int vec[], int cant) {
    int sumaVec = 0;
    for (int i = 0; i < cant; i++)
    {
        if (i % 2 == 0)
        {
            sumaVec += vec[i];
        }
    }
    return sumaVec;
}

void mueveLaUltimaAlaPrimera(char vec[], int cant) { // Mueve
    int i, j = cant-1;
    for (i = 0; i <= j; i++) {
            char aux = '\0';
            aux = vec[cant -1];
            vec[cant -1] = vec[i];
            vec[i] = aux;  
    }
}

void mueveLaPrimeraALaUltima(char vec[], int cant) {
    int i, j = cant-1;
    for (i = 0; i <= j; i++) {
        for (j = cant-1; j >= 0; j--)
        {
            char aux = '\0';
            aux = vec[j];
            vec[j] = vec[i];
            vec[i] = aux;  
        }
    }
}

void invertirOrdenVector(char vec[], int cant) {
    int i = 0;
    int j = cant - 1;
    while (i < j ) {
        char aux = vec[i];
        vec[i] = vec[j];
        vec[j] = aux;
        i++;
        j--;
    }
}

// Función para eliminar letras repetidas
void eliminarRepetidas(char vec[], int cant) {
    int indice = 0;
    // Itera sobre la vec
    for (int i = 0; i < cant; i++) {
        int repetida = 0;
        // Comprueba si la letra ya apareció antes
        for (int j = 0; j < i; j++) {
            repetida += (vec[i] == vec[j]);
        }
        // Si no es repetida, la mantiene
        if (repetida == 0) {
            vec[indice++] = vec[i];
        }
    }
    // Añadir el carácter nulo al final de la nueva cadena
    vec[indice] = '\0';
}

void vectorPalindromo(char vec[], int cant) {
    int i = 0;   // Índice inicial
    int j = cant - 1;   // Índice final
    // Recorrer hasta la mitad del vector
    while (i < j) {
        if (vec[i] != vec[j]) {
            printf("No es palindromo");
            //return 0;  // No es palíndromo
        }
        i++;   // Avanzar al siguiente elemento desde el inicio
        j--;  // Retroceder al siguiente elemento desde el final
    }
    printf("Es palindromo");
}

void cargarVecEnterosRand(int vec[], int cant, int valorMin, int valorMax){
    srand(time(NULL));
    for (int i = 0; i < cant; i++)
    {
        vec[i] = rand() % valorMax + valorMin;
    }
}

int numMaxVecEnteros(int vec[], int cant){
    int max = 0, posicion = 0;
    for (int i = 0; i < cant; i++){
        if (vec[i] > vec[posicion]){
            max = vec[i];
            posicion = i;
        }
    }
    //printf("El numero maximo es %d en la posicion %d\n", max, posicion);
    return max;
}

int numMinVecEnteros(int vec[], int cant){
    int min = 0, posicion = 0;
    for (int i = 0; i < cant; i++){
        if (vec[i] < vec[posicion]){
            min = vec[i];
            posicion = i;
        }
    }
    //printf("EL numero menor es %d en la posicion %d\n", min, posicion);
    return min;
}

int numMenorDelVecFloat(float vec[], int cant){
    int menor = 0;
    for (int i = 0; i < cant; i++)
    {
        if (vec[i] < vec[menor])
        {
            menor = i;
        }
    }
    return menor;
}

int numMayorDelVecFloat(float vec[], int cant){
    int max = 0;
    for (int i = 0; i < cant; i++)
    {
        if (vec[i] > vec[max])
        {
            max = i;
        }
    }
    return max;
}

float promedioVecFloat(float vec[], int cant){
    float suma = 0;
    for (int i = 0; i < cant; i++)
    {
        suma += vec[i];
    }
    return suma/cant;
}

int cantPositivosVecEnteros(int vec[], int cant){
    int positivos = 0;
    for (int i = 1; i <= cant; i++)
    {
        if (vec[i] > 0)
        {
            positivos++;
        }
    }
    return positivos;
}

int cantNegativosVecEnteros(int vec[], int cant){
    int negativos = 0;
    for (int i = 1; i <= cant; i++)
    {
        if (vec[i] < 0)
        {
            negativos++;
        }
    }
    return negativos;
}

int cantCerosVecEnteros(int vec[], int cant){
    int ceros = 0;
    for (int i = 1; i <= cant; i++)
    {
        if (vec[i] == 0)
        {
            ceros++;
        }
    }
    return ceros;
}

bool esCapicua(int vec[], int cant){
    for (int i = 0; i < cant/2; i++)
    {
        if (vec[i] != vec[cant -1 -i])
        {
            return false;
        }
    }
    return true;
}

int numeroAleatorio(int numMin, int numMax){
    srand(time(NULL));
    int numero = rand() % numMax + numMin;
    return numero;
}

float calcularPromedioPositivos(int vec[], int cant){
    float suma = 0;
    int contador = 0;

    for (int i = 0; i < cant; i++)
    {
        if (vec[i] > 0)
        {
            suma += vec[i];
            contador++;
        }
    }
    return suma/contador;
}

float calcularPromedioNegativos(int vec[], int cant){
    float suma = 0;
    int contador = 0;

    for (int i = 0; i < cant; i++)
    {
        if (vec[i] < 0)
        {
            suma += vec[i];
            contador++;
        }
    }
    return suma/contador;
}

float calcularPromedio(int vec[], int cant){
    float promedio = 0;
    for (int i = 0; i < cant; i++)
    {
        promedio += vec[i];
    }
    return promedio/cant;
}

void ordenarVectorDeFloatAscendente(float vec[], int cant) {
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
                float aux = vec[i];
                vec[i] = vec[i + 1];
                vec[i + 1] = aux;
                ordenado = 1;
            } 
        } 
    } while (ordenado == 1);
}

////////////////////////////// IMPLEMENTASION CADENA /////////////////////////////////////

void leerCadena(const char *mensaje, char *dest, int maxlen){
    if (mensaje != NULL && mensaje[0] != '\0')
        printf("%s: ", mensaje);

    if (fgets(dest, maxlen, stdin) == NULL){
        dest[0] = '\0';
        return;
    }

    /* eliminar salto de línea si existe */
    size_t len = strlen(dest);
    if (len > 0 && dest[len - 1] == '\n'){
        dest[len - 1] = '\0';
    }
    else{
        /* quedó texto sobrante en stdin (usuario tipeó más que maxlen-1). Lo descartamos */
        int c;
        while ((c = getchar()) != '\n' && c != EOF)
            ;
    }
}

void leerCadenaEntre(int minLength, int maxLength, cadena mensaje, cadena target) {
    /* Muestra el mensaje al usuario y luego lee una
    cadena por referencia usando la función 'gets()' mientras
    su longitud no esté dentro del rango [minLength, maxLength] */
    int longitud = 0;
    printf("%s: ", mensaje);
    gets(target);
    longitud = strlen(target);
    while (longitud < minLength || longitud > maxLength) {
        printf("La cadena debe contener entre [%d y %d], caracteres: ", minLength, maxLength);
        gets(target);
        longitud = strlen(target);
    }
}

void mostrarCadenaPares(char vec[]) {
    int dimension = strlen(vec);
    char arrayAux[dimension]; 
    for (int i = 0; i < dimension; i++)
    {
        if (i % 2 == 0)
        {
            int cont = 0;
            arrayAux[cont] = vec[i];
            cont++;
            printf("%s", arrayAux);
        }
    }
    printf(" ");
}

void mostrarCadenaImpares(char vec[]) {
    int dimension = strlen(vec);
    char arrayAux[dimension];
    for (int i = 0; i < dimension; i++)
    {
        if (i % 2 == 1)
        {
        int cont = 0;
        arrayAux[cont] = vec[i];
        cont++;
        printf("%s", arrayAux);
        }  
    }
}

void cantDeVocales(char vec[]) {
    int dimension = strlen(vec);
    int a = 0, e = 0, i = 0, o = 0, u = 0;
    for (int j = 0; j < dimension; j++)
    {
        vec[j] = toupper(vec[j]);
        switch (vec[j])
            {
                case 'A': a++; break;
                case 'E': e++; break;
                case 'I': i++; break;
                case 'O': o++; break;
                case 'U': u++; break;
            }
    }
    printf("Cant de A = %d\n", a); printf("Cant de E = %d\n", e); printf("Cant de I = %d\n", i); printf("Cant de O = %d\n", o); printf("Cant de U = %d\n", u);
}

int cantPalabras(char vec[]) {
    int dimension = strlen(vec);
    int contadorPalabras = 0;
    for (int i = 0; i < dimension; i++)
    {
        if (vec[i] == ' ')
        {
            contadorPalabras++;
        }
    }
    return contadorPalabras+1;
}

int cantEspacios(char vec[]) {
    int cant = cantPalabras(vec);
    return cant-1;
}

float longPromedioPalabras(char vec[]) {
    float dimensionPalabra = strlen(vec);
    int espacios = cantEspacios(vec);
    dimensionPalabra = (dimensionPalabra - espacios)/cantPalabras(vec);
    return dimensionPalabra;
}

void convertirAMayusculas(cadena fraseUsuario) {
    int dimension = strlen(fraseUsuario);

    for (int i = 0; i < dimension; i++)
    {
        fraseUsuario[i] = toupper(fraseUsuario[i]);
    }
}

void mostrarCadena(cadena fraseUsuario){
    printf("\nIngreso\n");
    printf("\n%s\n", fraseUsuario);
}

void cifrarCadena(cadena mensaje, int numDesplasamientoDeSifrado) {
    int dimension = strlen(mensaje);
    int letraAint = 0;
    for (int i = 0; i < dimension; i++)
    {
        letraAint = mensaje[i];
        letraAint = letraAint+numDesplasamientoDeSifrado;
        mensaje[i] = (char)letraAint;
    }
}

void desifrarCadena(cadena desifrar) {
    int i = 0, j = 0;
    int letraAint = 0;
    int dimension = strlen(desifrar);
    int desifroCon = 1;
    for (i = 0; i < 25; i++)
    {
        for (j = 0; j < dimension; j++)
        {
            letraAint = desifrar[j];
            if (letraAint != 32 && letraAint != 44 && letraAint != 46)
            {
                //Si la letra es Z retorno el contador(desifroCon), desde la A nuevamente para que no me tire basura de ASCII.
                if (letraAint == 90)
                {
                    letraAint = 64;
                }else if (letraAint == 122) //Si la letra es z retorno el contador(desifroCon), desde la a nuevamente para que no me tire basura de ASCII.
                {
                    letraAint = 96;
                }
                letraAint += desifroCon;
                desifrar[j] = (char)letraAint;
            }
        }
        printf("[%d]_Resultado: %s\n", i, desifrar);
        j = 0;
        desifroCon++;
    }
}

void mostrarSinRepeticiones(cadena palabra){
    int longPal = strlen(palabra);
    palabra[0] = tolower(palabra[0]);
    
    for (int i = 0; i < longPal; i++)
    {
        int repetidos = 0;

        for (int j = 0; j < i; j++)
        {
            if (palabra[i] == palabra[j])
                repetidos = 1;
        }
        if (!repetidos && i < longPal-1)
            printf("%c-", palabra[i]);
        else if(!repetidos)
            printf("%c", palabra[i]);
    }
}

void verSiEsCapicua(cadena palabra){
    int longPal = strlen(palabra);
    int esCapicua = 1;
    palabra[0] = tolower(palabra[0]);

    for (int i = 0; i < longPal/2; i++)
    {
        if (palabra[i] != palabra[longPal -1 -i])
            esCapicua = 0;
    }
    printf("\n");
    if (esCapicua)
        printf("La palabra %s es capicua\n", palabra);
    else
        printf("La palabra %s no es capicua\n", palabra);
}

void concatenarDosPalabras(cadena palabra1, cadena palabra2, cadena palabraResultante){
    int long1 = strlen(palabra1);
    int i = long1;
    int j = 0;

    strcpy(palabraResultante, palabra1);

    while (palabra2[j] != '\0')
    {
        palabraResultante[i] = palabra2[j];
        i++;
        j++;
    }
    palabraResultante[i] = '\0';
}

void leerCadenasHasta(cadena cadenas[], int *cant, cadena finalizarCon){ // cant tengo que pasar como &cant
    int terminar = 1;
    int i = 0;

    printf("Ingrese los nombres (%s) para terminar:\n", finalizarCon);
    while (terminar == 1 && i < *cant)
    {
        printf("Nombre[%d]: ", i+1);
        scanf(" %s", cadenas[i]);

        if (strcmp(cadenas[i], finalizarCon) == 0)
            terminar = 0;
        i++;
    }
    *cant = i-1;
}

void ordenamientoCadenasAscendende(cadena cadenas[], int cant){
    for (int i = 0; i < cant; i++)
    {
        for (int j = 0; j < cant; j++)
        {
            if (strcmp(cadenas[i], cadenas[j]) < 0)
            {
                cadena aux;
                strcpy(aux, cadenas[j]);

                strcpy(cadenas[j], cadenas[i]);
                strcpy(cadenas[i], aux);
            }
        }
    }
}

void ordenamientoCadenasDecendente(cadena cadenas[], int cant){
    for (int i = 0; i < cant; i++)
    {
        for (int j = 0; j < cant; j++)
        {
            if (strcmp(cadenas[i], cadenas[j]) > 0)
            {
                cadena aux;
                strcpy(aux, cadenas[j]);

                strcpy(cadenas[j], cadenas[i]);
                strcpy(cadenas[i], aux);
            }
        }
    }
}

void mostrarCadenas(cadena cadenas[], int cant){
    printf("\n");
    for (int i = 0; i < cant; i++)
    {
        printf("%s\n", cadenas[i]);
    }
}

////////////////////////////// IMPLEMENTASION MATRICES /////////////////////////////////////
void leerMatrizDeEnteros(cadena mensaje, int f, int c, int mat[f][c]) {
/* Muestra el mensaje al usuario y lee tantos enteros como
corresponda, alojándolos en cada posición de 'mat' */
    printf("%s\n", mensaje);
    fflush(stdin);
    char posMatriz[50];
    for (int i = 0; i < f; i++)
    {
        for (int j = 0; j < c; j++)
        {
            sprintf(posMatriz, "[%d][%d]", i, j);
            mat[i][j] = leerEntero(posMatriz);
        }
    }
}

void leerMatrizDeFloats(cadena mensaje, int f, int c, float mat[f][c]) {
 /* Muestra el mensaje al usuario y lee tantos floats como
 corresponda, alojándolos en cada posición de 'mat' */
    printf("%s\n", mensaje);
    fflush(stdin);
    char posMatriz[50];
    for (int i = 0; i < f; i++)
    {
        for (int j = 0; j < c; j++)
        {
            sprintf(posMatriz, "[%d][%d]", i, j);
            mat[i][j] = leerFloat(posMatriz);
        }
    }
}

void mostrarMatrizDeEnteros(int f, int c, int mat[f][c]) {
 /* Muestra el contenido de 'mat' en forma de matriz,
 anteponiendo a cada valor los índices [f][c]
 Ejemplo, para una matriz de 2x3:
 [0][0] = 18 [0][1] = 52 [0][2] = 33
 [1][0] = 47 [1][1] = 29 [1][2] = 82
 */
    printf("\n");
    printf("La matiz es:\n");
    for (int i = 0; i < f; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("[%d][%d] => %d ",i ,j, mat[i][j]);
        }
        printf("\n");
    }
}

void mostrarMatrizDeFloats(int f, int c, float mat[f][c]) {
 /* Muestra el contenido de 'mat' en forma de matriz,
 anteponiendo a cada valor los índices [f][c]
 Ejemplo:
 [0][0] = 18.2 [0][1] = 52.3 [0][2] = 33.0
 [1][0] = 47.5 [1][1] = 29.7 [1][2] = 82.9
 */
    printf("\n");
    printf("La matriz es:\n");
    for (int i = 0; i < f; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("[%d][%d] => %.2f ", i, j, mat[i][j]);
        }
        printf("\n");
    }
}

int sumaPrimeraDiagonal(int n,int matriz[n][n]) {
    int suma = 0;
    for (int i = 0; i < n; i++)
    {
        suma += matriz[i][i];
    }
    return suma;
}

int sumaSegundaDiagonal(int n, int matriz[n][n]) {
    int suma = 0;
    for (int i = 0; i < n; i++)
    {
        suma += matriz[i][n-1-i];
    }
    return suma;
}

