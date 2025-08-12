#include <stdio.h>
#include <string.h> /* incluido pelo aluno */

// Desafio Super Trunfo - Países
// Tema 2 - Comparação das Cartas
// Este código inicial serve como base para o desenvolvimento do sistema de comparação de cartas de cidades.
// Siga os comentários para implementar cada parte do desafio.

/*--- secao escrita pelo aluno---*/

char *spc() { /* retorna string 's' com 14 espacos */
	static char s[14]; /* variavel estatica para poder retornar o valor */
	int i;
	for (i=0; i<14; i++) {
    	s[i] = ' ';
    }
    return s;
}

char *ltrim(char *s) { /* retira espaços a esquerda */

    static char e[14];
    snprintf(e, 14, "%s", spc()); /* preenche com espaços */

    int i = -1;
	while (strchr(" ", s[i+1]) != NULL) { /* avança enquanto ha espaços */
		i++;
    }

    i++;
    int ic=0;

    while ((i<13) && (i>-1)) {
    	e[ic]=s[i]; /* vai transferindo simbolos para esquerda */
        ic++;
        i++;
    }

    return e;
}

char *pts(unsigned long int n) { /* pontua string c/10 digitos numericos*/

	char s[11];
    snprintf(s, 11, "%s", spc()); /* preenche conteudo com espaços + \0 */
    snprintf(s, 11, "%lu", n); /* preenche string com numero + \0 */

	int l = strlen(s); /* tamanho da string sem o \0 */

	static char t[14];
    snprintf(t, 14, "%s", spc()); /* preenche conteudo com espaços + \0 */

	int p = 12; /* começa na extrema direita a inserir simbolos na string */
    int i = l - 1; /* contador i = tamanho da string sNum - \0 */
    int ic = 0; /* contador de digitos */

    for (i; i>=0; i--) { /* posicao do ultimo ate o primeiro caractere */

		if ( ( (ic % 3) == 0 ) && /* chegou antes da casa de mil,milhao,bil.? */
        	(ic < l) && /* contador tem que ser menor que tamanho */
            (ic != 0)) { /* contador precisa ser diferente de 0 */

			t[p] = '.'; /* insere o separador milhar na posicao atual */
			p--; /* proximo simbolo na casa vizinha, a esquerda */
		}

		if (strchr("0123456789", s[i]) != NULL) { /* o simbolo eh numero? */

			t[p] = s[i]; /* coloca o simbolo na posicao atual */
			p--; /* proximo simbolo na casa vizinha, a esquerda */
            ic++; /* aumenta o contador em mais um */
		}
	}

    return ltrim(t); /* retorna o numero com pontuacao e sem espaços */
}

void esv() { /* funcao necessaria para esvaziar o buffer do teclado */
    int c;
    while ((c = getchar()) != '\n' && c != EOF) { } /*ignora caracter especial*/
}

/*---fim da secao escrita pelo aluno---*/

int main() {

    // Definição das variáveis para armazenar as propriedades das cidades
    // Você pode utilizar o código do primeiro desafio

    /*---inicio da secao escrita pelo aluno---

    declaracao de variaveis */

    char uf1[3], uf2[3]; /* as duas letras da sigla do estado */

    char crt1[5], crt2[5]; /* sigla do estado + numero de 01 a 04 */

    char cid1[51], cid2[51]; /* reserva caractere para armazenar o \n */

    unsigned long int pop1, pop2; /* inteiros grandes e positivos */

    int ptr1, ptr2; /* numeros inteiros pequenos */

    float are1, are2, pib1, pib2; /* numeros com digitos decimais */

    float dns1, dns2, pcp1, pcp2; /* calculos */

    float spp1, spp2; /* soma das variaveis numericas */

    /*---fim da secao escrita pelo aluno---*/

    // Cadastro das Cartas:
    // Implemente a lógica para solicitar ao usuário que insira os dados das cidades
    // utilizando a função scanf para capturar as entradas.
    // utilize o código do primeiro desafio

    // Exemplo:
    // printf("Digite o código da cidade: ");
    // scanf("%s", codigo);
    //
    // (Repita para cada propriedade)

    /*---inicio da secao escrita pelo aluno---

    entrada de dados para a Carta 1 */

/*

Para evitar a redigitacao dos dados das cartas,
toda vez que precisava recompilar, desabilitei
a entrada de dados e fiz atribuicao direta
nas variaveis.

*/

    snprintf(uf1,3,"%s","SP");
    snprintf(crt1,5,"%s","SP01");
    snprintf(cid1,51,"%s","Sao Paulo");
    pop1 = 12300000;
    are1 = 1521.11;
    pib1 = 699.28;
    ptr1 = 50;

    snprintf(uf2,3,"%s","RJ");
    snprintf(crt2,5,"%s","RJ02");
    snprintf(cid2,51,"%s","Rio de Janeiro");
    pop2 = 6000000;
    are2 = 1200.25;
    pib2 = 300.50;
    ptr2 = 30;

/*
    printf("\nDigite a sigla do Estado 1: ");
    fgets(uf1, 3, stdin);
    esv(); //para evitar pular a proxima digitacao

    printf("Digite o codigo de 01 a 04 para a Carta 1: ");
    fgets(crt1, 5, stdin);
    esv();

    printf("Qual eh o nome da Cidade 1? ");
    fgets(cid1, 51, stdin);
    cid1[strcspn(cid1, "\n")] = 0; // remove o \n do final da string

    printf("Quantos habitantes tem a Cidade 1? ");
    scanf("%lu", &pop1);

    printf("Quantos quilometros quadrados tem a area da Cidade 1? ");
    scanf("%f", &are1);

    printf("Qual eh o valor do Produto Interno Bruto da Cidade 1? ");
    scanf("%f", &pib1);

    printf("Quantos pontos turisticos tem a Cidade 1? ");
    scanf("%d", &ptr1);

    /* entrada de dados para a Carta 2

    esv(); //para evitar pular a proxima digitacao

    printf("\nDigite a sigla do Estado 2: ");
    fgets(uf2, 3, stdin);
    esv();

    printf("Digite o codigo de 01 a 04 para a Carta 2: ");
    fgets(crt2, 5, stdin);
    esv();

    printf("Qual eh o nome da Cidade 2? ");
    fgets(cid2, 51, stdin);
    cid2[strcspn(cid2, "\n")] = 0; // remove o \n do final da string

    printf("Quantos habitantes tem a Cidade 2? ");
    scanf("%lu", &pop2);

    printf("Quantos quilometros quadrados tem a area da Cidade 2? ");
    scanf("%f", &are2);

    printf("Qual eh o valor do Produto Interno Bruto da Cidade 2? ");
    scanf("%f", &pib2);

    printf("Quantos pontos turisticos tem a Cidade 2? ");
    scanf("%d", &ptr2);

*/

    /* secao calcula Densidade Populacional, PIB per Capita e Super Poder */

    dns1 = (float) pop1 / are1;
    dns2 = (float) pop2 / are2;

    pib1 *= 1000000000;
    pib2 *= 1000000000;

    pcp1 = (float) pib1 / pop1;
    pcp2 = (float) pib2 / pop2;

    pib1 /= 1000000000;
    pib2 /= 1000000000;

    spp1 = (float) pop1 + are1 + pib1 + ptr1 - dns1 + pcp1;
    spp2 = (float) pop2 + are2 + pib2 + ptr2 - dns2 + pcp2;

    /* fim da secao de calculos */

    /* inicio do menu de opcoes */

    int opcao = -1;

    while (opcao != 0) {

        printf("\nComparacao de Atributos\n");
        printf("-----------------------\n");
        printf("1. Sigla do Estado\n");
        printf("2. Populacao\n");
        printf("3. Area\n");
        printf("4. PIB\n");
        printf("5. Pontos Turisticos\n");
        printf("6. Densidade demografica\n");
        printf("0. Sair\n");
        printf("-----------------------\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {

            case 0: break; /* sai do switch e do while */

            case 1: /* vamos exibir os atributos das cartas */

                /* exibicao dos dados da Carta 1 */

                printf("\nCarta 1:\n");
                printf("Estado: %s\n", uf1);
                printf("Codigo: %s\n", crt1);
                printf("Cidade: %s\n", cid1);
                printf("Populacao: %s\n", pts(pop1));
                printf("Area: %.2f km2\n", are1);
                printf("PIB: %.2f bilhoes de reais\n", pib1);
                printf("Pontos Turisticos: %d\n", ptr1);
                printf("Densidade Populacional: %.2f hab./km2\n", dns1);
                printf("PIB per Capita: R$ %.2f\n", pcp1);
                printf("Super Poder: %.2f\n", spp1);

                /* exibicao dos dados da Carta 2 */

                printf("\nCarta 2:\n");
                printf("Estado: %s\n", uf2);
                printf("Codigo: %s\n", crt2);
                printf("Cidade: %s\n", cid2);
                printf("Populacao: %s\n", pts(pop2));
                printf("Area: %.2f km2\n", are2);
                printf("PIB: %.2f bilhoes de reais\n", pib2);
                printf("Pontos Turisticos: %d\n", ptr2);
                printf("Densidade Populacional: %.2f hab./km2\n", dns2);
                printf("PIB per Capita: R$ %.2f\n", pcp2);
                printf("Super Poder: %.2f\n", spp2);

                break;

            case 2: /* vamos comparar a populacao das duas cidades */

                printf("\nComparacao de cartas (Atributo: Populacao):\n\n");
                printf("Carta 1 - %s (%s): %s\n", cid1, uf1, pts(pop1));
                printf("Carta 2 - %s (%s): %s\n", cid2, uf2, pts(pop2));

                if (pop1 > pop2) {
                    printf("Resultado: Carta 1 (%s) venceu com %s habitantes!\n\n", cid1, pts(pop1));
                } else if (pop1 < pop2) {
                    printf("Resultado: Carta 2 (%s) venceu com %s habitantes!\n\n", cid2, pts(pop2));
                } else if (pop1 = pop2) {
                    printf("Resultado: Empate !");
                }

                break;

            case 3: /* vamos comparar a area das duas cidades */

                printf("\nComparacao de cartas (Atributo: Area):\n\n");
                printf("Carta 1 - %s (%s): %.2f\n", cid1, uf1, are1);
                printf("Carta 2 - %s (%s): %.2f\n", cid2, uf2, are2);

                if (are1 > are2) {
                    printf("Resultado: Carta 1 (%s) venceu com %.2f km2!\n\n", cid1, are1);
                } else if (are1 < are2) {
                    printf("Resultado: Carta 2 (%s) venceu com %.2f km2!\n\n", cid2, are2);
                } else if (are1 = are2) {
                    printf("Resultado: Empate !");
                }

                break;

            case 4: /* vamos comparar o PIB das duas cidades */

                printf("\nComparacao de cartas (Atributo: PIB):\n\n");
                printf("Carta 1 - %s (%s): %.2f\n", cid1, uf1, pib1);
                printf("Carta 2 - %s (%s): %.2f\n", cid2, uf2, pib2);

                if (pib1 > pib2) {
                    printf("Resultado: Carta 1 (%s) venceu com %.2f bilhoes de reais!\n\n", cid1, pib1);
                } else if (pib1 < pib2) {
                    printf("Resultado: Carta 2 (%s) venceu com %.2f bilhoes de reais!\n\n", cid2, pib2);
                } else if (pib1 = pib2) {
                    printf("Resultado: Empate !");
                }

                break;

            case 5: /* vamos comparar a quantidade de pontos turisticos das duas cidades */

                printf("\nComparacao de cartas (Atributo: Pontos Turisticos):\n\n");
                printf("Carta 1 - %s (%s): %d\n", cid1, uf1, ptr1);
                printf("Carta 2 - %s (%s): %d\n", cid2, uf2, ptr2);

                if (ptr1 > ptr2) {
                    printf("Resultado: Carta 1 (%s) venceu com %d pontos turisticos!\n\n", cid1, ptr1);
                } else if (ptr1 < ptr2) {
                    printf("Resultado: Carta 2 (%s) venceu com %d pontos turisticos!\n\n", cid2, ptr2);
                } else if (ptr1 = ptr2) {
                    printf("Resultado: Empate !");
                }

                break;

            case 6: /* vamos comparar a densidade demografica das duas cidades */

                printf("\nComparacao de cartas (Atributo: Densidade Demografica):\n\n");
                printf("Carta 1 - %s (%s): %.2f\n", cid1, uf1, dns1);
                printf("Carta 2 - %s (%s): %.2f\n", cid2, uf2, dns2);

                if (dns1 < dns2) {
                    printf("Resultado: Carta 1 (%s) venceu com %.2f hab./km2!\n\n", cid1, dns1);
                } else if (dns1 > dns2) {
                    printf("Resultado: Carta 2 (%s) venceu com %.2f hab./km2!\n\n", cid2, dns2);
                } else if (dns1 = dns2) {
                    printf("Resultado: Empate !");
                }

                break;

            default: /* se escolher errado... */

                printf("Opcao invalida. Tente novamente.\n");
        }
	}

    printf("\nComparacao das Cartas:\n");
    printf("Populacao:Carta %c venceu(%d)",((pop1>pop2)?'1':'2'),(pop1>pop2));
    printf("\nArea:Carta %c venceu(%d)",((are1>are2)?'1':'2'),(are1>are2));
    printf("\nPIB:Carta %c venceu(%d)",((pib1>pib2)?'1':'2'),(pib1>pib2));
    printf("\nPt.Tur.:Carta %c venceu(%d)",((ptr1>ptr2)?'1':'2'),(ptr1>ptr2));
    printf("\nDns.Pop.:Carta %c venceu(%d)",((dns1<dns2)?'1':'2'),(dns1<dns2));
    printf("\nPIB p/Capita:Carta %c venceu(%d)",((pcp1>pcp2)?'1':'2'),(pcp1>pcp2));
    printf("\nSuperPoder:Carta %c venceu(%d)",((spp1>spp2)?'1':'2'),(spp1>spp2));
    printf("\n\n");

    /*---fim da secao escrita pelo aluno---*/

    return 0;
}

/* Entradas e saidas no terminal:


Comparacao de Atributos
-----------------------
1. Sigla do Estado
2. Populacao
3. Area
4. PIB
5. Pontos Turisticos
6. Densidade demografica
0. Sair
-----------------------
Escolha uma opcao: 1

Carta 1:
Estado: SP
Codigo: SP01
Cidade: Sao Paulo
Populacao: 12.300.000
Area: 1521.11 km2
PIB: 699.28 bilhoes de reais
Pontos Turisticos: 50
Densidade Populacional: 8086.20 hab./km2
PIB per Capita: R$ 56852.03
Super Poder: 12351036.00

Carta 2:
Estado: RJ
Codigo: RJ02
Cidade: Rio de Janeiro
Populacao: 6.000.000
Area: 1200.25 km2
PIB: 300.50 bilhoes de reais
Pontos Turisticos: 30
Densidade Populacional: 4998.96 hab./km2
PIB per Capita: R$ 50083.33
Super Poder: 6046615.00

Comparacao de Atributos
-----------------------
1. Sigla do Estado
2. Populacao
3. Area
4. PIB
5. Pontos Turisticos
6. Densidade demografica
0. Sair
-----------------------
Escolha uma opcao: 2

Comparacao de cartas (Atributo: Populacao):

Carta 1 - Sao Paulo (SP): 12.300.000
Carta 2 - Rio de Janeiro (RJ): 6.000.000
Resultado: Carta 1 (Sao Paulo) venceu com 12.300.000    habitantes!


Comparacao de Atributos
-----------------------
1. Sigla do Estado
2. Populacao
3. Area
4. PIB
5. Pontos Turisticos
6. Densidade demografica
0. Sair
-----------------------
Escolha uma opcao: 3

Comparacao de cartas (Atributo: Area):

Carta 1 - Sao Paulo (SP): 1521.11
Carta 2 - Rio de Janeiro (RJ): 1200.25
Resultado: Carta 1 (Sao Paulo) venceu com 1521.11 km2!


Comparacao de Atributos
-----------------------
1. Sigla do Estado
2. Populacao
3. Area
4. PIB
5. Pontos Turisticos
6. Densidade demografica
0. Sair
-----------------------
Escolha uma opcao: 4

Comparacao de cartas (Atributo: PIB):

Carta 1 - Sao Paulo (SP): 699.28
Carta 2 - Rio de Janeiro (RJ): 300.50
Resultado: Carta 1 (Sao Paulo) venceu com 699.28 bilhoes de reais!


Comparacao de Atributos
-----------------------
1. Sigla do Estado
2. Populacao
3. Area
4. PIB
5. Pontos Turisticos
6. Densidade demografica
0. Sair
-----------------------
Escolha uma opcao: 5

Comparacao de cartas (Atributo: Pontos Turisticos):

Carta 1 - Sao Paulo (SP): 50
Carta 2 - Rio de Janeiro (RJ): 30
Resultado: Carta 1 (Sao Paulo) venceu com 50 pontos turisticos!


Comparacao de Atributos
-----------------------
1. Sigla do Estado
2. Populacao
3. Area
4. PIB
5. Pontos Turisticos
6. Densidade demografica
0. Sair
-----------------------
Escolha uma opcao: 6

Comparacao de cartas (Atributo: Densidade Demografica):

Carta 1 - Sao Paulo (SP): 8086.20
Carta 2 - Rio de Janeiro (RJ): 4998.96
Resultado: Carta 2 (Rio de Janeiro) venceu com 4998.96 hab./km2!


Comparacao de Atributos
-----------------------
1. Sigla do Estado
2. Populacao
3. Area
4. PIB
5. Pontos Turisticos
6. Densidade demografica
0. Sair
-----------------------
Escolha uma opcao: 7
Opcao invalida. Tente novamente.

Comparacao de Atributos
-----------------------
1. Sigla do Estado
2. Populacao
3. Area
4. PIB
5. Pontos Turisticos
6. Densidade demografica
0. Sair
-----------------------
Escolha uma opcao: 0

Comparacao das Cartas:
Populacao:Carta 1 venceu(1)
Area:Carta 1 venceu(1)
PIB:Carta 1 venceu(1)
Pt.Tur.:Carta 1 venceu(1)
Dns.Pop.:Carta 2 venceu(0)
PIB p/Capita:Carta 1 venceu(1)
SuperPoder:Carta 1 venceu(1)


Process returned 0 (0x0)   execution time : 21.193 s
Press any key to continue.

*/
