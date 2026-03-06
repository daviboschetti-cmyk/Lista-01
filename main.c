#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

 int main ();

void exercicio01(){
    float celsius, fahrenheit;
    printf("-----Conversor de Temperatura-----\n");
    //1. Entrada de Dados
    printf("Digite a temperatura em graus Celsius: ");
    scanf("%f",&celsius);
    //2. Processamento
    fahrenheit = (celsius*9/5)+32;
    //3. Saida de Dados
    printf("\n%.1f graus Celcius equivalem a %.1f graus Fahrenheit.\n",celsius, fahrenheit);


}




void exercicio02 () {
   float fahrenheit, celsius;
   printf ("-----Convertor de Temperatura-----");
   //1. Entrada de Dados
   printf ("\nDigite a temperatura em graus Fahrenheit: ");
   scanf("%f", &fahrenheit);
   //2. Processamento
     celsius = (fahrenheit - 32)* 5/9;
     //Saida de Dados
     printf ("\n%.1f graus Fahrenheit equivalente a %.1f graus Celsius.\n",fahrenheit,celsius);


}





void exercicio03 (){

float volume, altura, raio;
printf ("\n-----Cauculadora de Volume----");
//1. Entrada de Dados
printf("\nInsira o raio da lata.");
scanf("%f",&raio );
printf("Insira a altura da lata.");
scanf("%f", &altura);
//2. Processamento
volume = 3.14 * (raio*raio) * altura;
//Saida de Dados
printf("\n O volume da lata é de %.1f cm³", volume);
}



void exercicio04() {
    float quilometro,litros,total;
printf("\n-----Calcule a quantidade de litros de combustível gasta----");
//1.Entrada de dados
printf("\nInsira a distância percorrida em quilômetro.");
scanf("%f",&quilometro);
printf("\nInsira o consumo do veículo.");
scanf("%f",&litros);
//2.Processamento
total=quilometro / litros;
//3.Saida de Dados
printf("\nA quantidade de combustível gasta na viagem é de %.1fl\n\n",total);


}



void exercicio05 () {
    float numero, meses, juros, total;
    printf("\n\n-----Cáuculo do valor da prestação em atraso-----");
    //*Entrada Dados
    printf("\nInsira o valor original da prestação");
    scanf("%f", &numero);
    printf("\nInsira o número de meses em atraso");
    scanf("%f", &meses);
    printf("\nInsira a taxa de juros mensal");
    scanf("%f", &juros);
    //*Processamento
    total= numero * (1 + (juros / 100) * meses);
    //*Saída de Dados
    printf("\n O valor da prestação em atraso é de %1.f reais", total);

}



void exercicio06 () {
    float A, B;
    printf("\n\n-----Conversão de Valores-----");
    //Entrada de Dados
    printf("\nInsira o valor para a váriavel A");
    scanf("%1f", &A);
    printf("\nInsira o valor para a váriavel B");
    scanf("%1f", &B);
    //Saída de Dados
    printf("\nA=%1f // B=%1f", B, A);


}



void exercicio07 () {
    float num1, num2, num3, num4, ad1, ad2, ad3, ad4, ad5, ad6;
    float mult1, mult2, mult3, mult4, mult5, mult6;
    //*Entrada de Dados
    printf("\n\nInsira quatro valores numéricos inteiros");
    scanf("%f", &num1);
    scanf("%f", &num2);
    scanf("%f", &num3);
    scanf("%f", &num4);
    //*Processamento
    ad1= num1 + num2;
    ad2= num1 + num3;
    ad3= num1 + num4;
    ad4= num2 + num3;
    ad5= num2 + num4;
    ad6= num3 + num4;
    mult1= num1 * num2;
    mult2= num1 * num3;
    mult3= num1 * num4;
    mult4= num2 * num3;
    mult5= num2 * num4;
    mult5= num3 * num4;
    //*Saída de Dados
    printf("\nAdições: %1.f+%1.f=%1.f, %1.f+%1.f=%1.f, %1.f+%1.f=%1.f, %1.f+%1.f=%1.f, %1.f+%1.f=%1.f, %1.f+%1.f=%1.f", num1, num2, ad1, num1, num3, ad2, num1, num4, ad3, num2, num3, ad4, num2, num4, ad5, num3, num4, ad6);
    printf("\nMultiplicação: %1.f*%1.f=%1.f, %1.f*%1.f=%1.f, %1.f*%1.f=%1.f, %1.f*%1.f=%1.f, %1.f*%1.f=%1.f, %1.f*%1.f=%1.f", num1, num2, mult1, num1, num3, mult2, num1, num4, mult3, num2, num3, mult4, num2, num4, mult5, num3, num4, mult6);



}



exercicio08 () {
    float comprimento, largura, altura, total;
    printf("\n\n----Cálculo do Volume de uma Caixa Retangular-----");
    //*Entrada de Dados
    printf("\nInsira o valor do comprimento da caixa retangular");
    scanf("%f", &comprimento);
    printf("\nInsira o valor da largura da caixa retangular");
    scanf("%f", &largura);
    printf("\nInsira o valor da altura da caixa retangular");
    scanf("%f", &altura);
    //*Processamento
    total= comprimento * largura * altura;
    //*Saída de Dados
    printf("\n%1.f (volume da caixa retangular)", total);



}



exercicio09 () {
    float a, total;
    printf("\n\n-----Cálculo do Quadrado de um Número Inteiro-----");
    //*Entrada de Dados
    printf("\nInsira um valor numérico inteiro");
    scanf("%f", &a);
    //Processamento
    total= a*a;
    //Saída de Dados
    printf("\n%1.f (%1.f elevado ao quadrado)", total, a);


}



exercicio10 () {
    float a, b, total;
    printf("\n\n-----Cálculo da Diferença entre Dois Números Inteiros-----");
    //*Entrada de Dados
    printf("\nInsira dois valores numéricos inteiros");
    scanf("%f", &a);
    scanf("%f", &b);
    //Processamento
    total= a - b;
    //Saída de Dados
    printf("\n%1.f (%1.f - %1.f)", total, a, b);
}



exercicio11 () {
    float a, total;
    printf("\n\n----- Conversão de Dólar para Real-----");
    //Entrada de Dados
    printf("\nInsira um valor em dólar (US$)");
    scanf("%f", &a);
    //Processamento
    total= a * 5.60;
    //*Saída de Dados
    printf("\n%1.f (valor em real, considerando a cotação de 5.60)", total);
}



exercicio12 () {
    float a, total;
    printf("\n\n-----Conversão de Real para Dólar-----");
    //*Entrada de Dados
    printf("\nInsira um valor em real (R$)");
    scanf("%f", &a);
    //Processamento
    total= a / 5.60;
    //*Saída de Dados
    printf("\n%1.f (valor em dólar, considerando a cotação de 5.60)", total);
}



exercicio13 () {
    float  num1, num2, num3, mult1, mult2, mult3, total;
    printf("\n\n-----Cálculo da Soma dos Quadrados de Três Números-----");
    //Entrada de Dados
    printf("\nInsira três valores numéricos");
    scanf("%f", &num1);
    scanf("%f", &num2);
    scanf("%f", &num3);
    //Processamento
    mult1= num1 * num2;
    mult2= num2 * num2;
    mult3= num3 * num3;
    total= mult1 + mult2 + mult3;
    //Saída de Dados
    printf("\n%1.f (%1.f² + %1.f² + %1.f² = %1.f + %1.f + %1.f = %1.f)", total, num1, num2, num3, mult1, mult2, mult3, total);


}



exercicio14 () {
    float num1, num2, num3, ad1, total;
    printf("\n\n-----Cálculo do Quadrado da Soma de Três Números-----");
    //*Entrada de Dados
    printf("\nInsira três valores numéricos");
    scanf("%1f", &num1);
    scanf("%1f", &num2);
    scanf("%1f", &num3);
    //Processamento
    ad1= num1 + num2 + num3;
    total= ad1 * ad1;
    //Saída de Dados
    printf("\n%1.f ((%1.f + %1.f + %1.f)² = %1.f² = %1.f)", total, num1, num2, num3, ad1, total);

}



exercicio15 () {
    float num1, num2, num3, num4, mult1, ad1, total1, total2;
    printf("\n\n-----Cálculo do Produto e da Soma de Quatro Números-----");
    //Entrada de Dados
    printf("\nInsira quatro valores numéricos");
    scanf("%f", &num1);
    scanf("%f", &num2);
    scanf("%f", &num3);
    scanf("%f", &num4);
    //Processamento
    ad1= num2 + num4;
    mult1= num1 * num3;
    total1= mult1;
    total2= ad1;
    //*Saída de Dados
    printf("\nProduto: %1.f (%1.f * %1.f), Soma: %1.f (%1.f + %1.f)", total1, num1, num3, total2, num2, num4);

}



exercicio16 () {
    float salario, aumento, novosalario, novoaumento;
    printf("\n\n-----Cálculo do Novo Salário com Aumento-----");
    //*Entrada de Dados
    printf("\nInsira o valor do salário mensal");
    scanf("%f", &salario);
    printf("\nInsira a porcentagem de aumento do salário");
    scanf("%f", &aumento);
    //*Processamento
    novoaumento= salario * (aumento / 100);
    novosalario= salario + novoaumento;
    //Saída de Dados
    printf("\nNovo salário: %1.f, Aumento concedido: %1.f", novosalario, novoaumento);

}



exercicio17 () {
    float raio, total;
    printf("\n\n-----Cálculo da Área de uma Circunferência-----");
    //*Entrada de Dados
    printf("\nInsira o valor do raio da circunferência");
    scanf("%f", &raio);
    //Processamento
    total= 3.14 * (raio * raio);
    //Saída de Dados
    printf("\n%1.f (área da circunferência)", total);
}



exercicio18 () {
    float validos1, validos2, validos3, nulos, branco, candidato1, candidato2, candidato3, percentual1, percentual2, total;
    printf("\n\n----- Apuração de Votos em uma Eleição Sindical-----");
    //*Entrada de Dados
    printf("\nInsira a quantidade de votos válidos para cada candidato");
    scanf("%f", &validos1);
    scanf("%f", &validos2);
    scanf("%f", &validos3);
    printf("\nInsira a quantidade de votos nulos");
    scanf("%f", &nulos);
    printf("Insira a quantidade de votos em branco");
    scanf("%f", &branco);
    //Processamento
    total= validos1 + validos2 + validos3 + nulos + branco;
    candidato1=(validos1/ total) * 100;
    candidato2=(validos2/ total) * 100;
    candidato3=(validos3 / total) * 100;
    percentual1=(nulos / total) * 100;
    percentual2=(branco / total) * 100;
    //*Saída de Dados
    printf("\nPercentual de votos válidos: \nCandidato 1 = 42.86%\nCandidato 2 = 28.57% \nCandidato 3 = 14.29%;\nPercentual de votos nulos: 8.57%;\nPercentual de votos em branco: 5.71%", candidato1, candidato2, candidato3, percentual1, percentual2);



}



exercicio19 () {
    float num1, num2, ad1, sub1, mult1, div1;
    printf("\n\n-----Cálculo das Quatro Operações Básicas-----");
    //*Entrada de Dados
    printf("\nInsira dois valores numéricos");
    scanf("%f", &num1);
    scanf("%f", &num2);
    //*Processamento
    ad1= num1 + num2;
    sub1= num1 - num2;
    mult1= num1 * num2;
    div1= num1 / num2;
    //*Saída de Dados
    printf("Adição: %1.f +  %1.f =  %1.f;\nSubtração:  %1.f -  %1.f =  %1.f;\nMultiplicação: %1.f *  %1.f =  %1.f;\nDivisão:  %1.f /  %1.f =  %1.f", num1, num2, ad1, num1, num2, sub1, num1, num2, mult1, num1, num2, div1);



}



exercicio20 () {
    float distancia, tempo, total;
    printf("\n\n-----Cálculo da Velocidade de um Projétil-----");
    //*Entrada de Dados
    printf("\nInsira a distância percorrida em quilômetros");
    scanf("%f", &distancia);
    printf("\nInsira o tempo em horas");
    scanf("%f", &tempo);
    //*Processamento
    total=(distancia / tempo) / 3.6;
    //*Saída de Dados
    printf("\nVelocidade = %1.f m/s", total);


}



exercicio21 () {
    float num1, num2, total;
    printf("\n\n-----Cálculo de Potência-----");
    //*Entrada de Dados
    printf("Insira a base");
    scanf("%f", &num1);
    printf("Insira o expoente");
    scanf("%f", &num2);
    //*Processamento
    total= pow(num1, num2);
    //*Saída de Dados
    printf("\n%1.f (%1.f elevado a %1.f é igual a %1.f)", total, num1, num2, total);



}



exercicio22 () {
    float raio, total;
    printf("\n\n-----Cálculo do Volume de uma Esfera-----");
    //*Entrada de Dados
    printf("\nInsira o raio da esfera");
    scanf("%f", &raio);
    //*Processamento
    total=(4/3) * 3.14 * pow(raio, 3);
    //*Saída de Dados
    printf("\n%1.f (volume da esfera)", total);

}



exercicio23 () {
    float num1, total;
    printf("\n\n-----Conversão de Pés para Metros-----");
    //*Entrada de Dados
    printf("\nInsira uma medida em pés");
    scanf("%f", &num1);
    //*Processamento
    total=num1 * 0.3048;
    //*Saída de Dados
    printf("\n%1.f (medida equivalente em metros)", total);

}



exercicio24 () {
    float base, indice, total;
    printf("\n\n-----Cálculo de Raiz-----");
    //*Entrada de Dados
    printf("\nInsira a base da raiz)");
    scanf("%f", &base);
    printf("\nInsira  índice da raiz");
    scanf("%f", &indice);
    //*Processamento
    total=pow(base, (1/indice));
    //*Saída de Dados
    printf("\n%1.f (raiz quadrada de %1.f é %1.f)", total, base, total);

}



exercicio25 () {
    float num1, sucessor, antecessor;
    printf("\n\n-----Sucessor e Antecessor de um Número Inteiro-----");
    //*Entrada de Dados
    printf("Insira um valor numérico inteiro");
    scanf("%f", & num1);
    //*Processamento
    sucessor=num1 + 1;
    antecessor=num1 - 1;
    //*Saída de Dados
    printf("\nSucessor: %1.f, Antecessor: %1.f", sucessor, antecessor);

}



exercicio26 () {
    float num1, num2, div1, mult1, total;
    printf("\n\n-----Cálculo do Quadrado da Divisão de Dois Números Inteiros-----");
    //*Entrada de Dados
    printf("\nInsira dois valores numéricos inteiros");
    scanf("%f", &num1);
    scanf("%f", &num2);
    //*Processamento
    div1= num1 / num2;
    mult1= div1 * div1;
    total= mult1;
    //Saída de Dados
    printf("\n%1.f (%1.f / %1.f = %1.f, %1.f²= %1.f)", total, num1, num2, div1, div1, total);

}


int main()
{
    setlocale(LC_ALL, "");
    exercicio01();
    exercicio02();
    exercicio03();
    exercicio04();
    exercicio05();
    exercicio06();
    exercicio07();
    exercicio08();
    exercicio09();
    exercicio10();
    exercicio11();
    exercicio12();
    exercicio13();
    exercicio14();
    exercicio15();
    exercicio16();
    exercicio17();
    exercicio18();
    exercicio19();
    exercicio20();
    exercicio21();
    exercicio22();
    exercicio23();
    exercicio24();
    exercicio25();
    exercicio26();





    return 0;
}
