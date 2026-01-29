#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

typedef struct cadcliente
{
    int id;
    char nome [50];
    char endereco[50];
    char telefone [50];
    long long int cpf;
} cliente;

cliente clientes[100];
int totcliente = 0;

typedef struct cadconta
{
    int nconta;
    char tipoconta[50];
    float saldoin;
    struct cadcliente;
} conta;
conta contas [500];
int totcontas = 0;
//--//
void cadastroCLIENTE ()
{
    printf(" --------------------CADASTRO DE CLIENTES---------------------- \n\n");
    printf (" INSIRA O NOME DO CLIENTE \n");
    gets(clientes[totcliente].nome);
    fflush(stdin);
    printf (" INSIRA O CPF \n");
    scanf ("%lld", &clientes[totcliente].cpf);
    fflush(stdin);
    printf (" INSIRA O NUMERO DE CONTATO DO CLIENTE \n");
    gets(clientes[totcliente].telefone);
    fflush(stdin);
    printf (" INSIRA O ENDEREÇO DE CORRESPONDÊNCIA \n");
    gets(clientes[totcliente].endereco);
    fflush(stdin);
    clientes[totcliente].id = totcliente + 1;
    fflush(stdin);
    fflush(stdin);
    totcliente += 1;
    system("cls");
    menu1();
    printf(" ---------------------CADASTRO DE CLIENTES--------------------- \n\n");
    printf("\n CLIENTE CADASTRADO COM SUCESSO \n\n");
    printf (" PRESSIONE (ENTER) PARA RETORNAR AO MENU \n\n\n");
    system("pause");
    system("cls");
    menu1();
}
//--//
void cadastroCONTA()
{
    printf(" ----------------------CADASTRO DE CONTAS---------------------- \n\n");
    printf (" INSIRA O ID DO TITULAR DA CONTA \n");
    scanf( "%i", &clientes[totcliente].id);
    fflush(stdin);
    printf (" DIGITE O TIPO DE CONTA DESEJA CRIAR(CORRENTE/POUPANÇA)?\n");
    gets(contas[totcontas].tipoconta);
    fflush(stdin);
    printf (" DIGITE O SALDO INICIAL DA CONTA? \n");
    scanf( "%f",&contas[totcontas].saldoin);
    fflush(stdin);
    contas[totcontas].nconta = totcontas + 1;
    fflush(stdin);
    totcontas =+ 1;
    system("cls");
    menu1();
    printf(" ----------------------CADASTRO DE CONTAS---------------------- \n\n");
    printf("\n CONTA CADASTRADA COM SUCESSO \n\n");
    printf (" PRESSIONE (ENTER) PARA RETORNAR AO MENU \n\n\n");
    system("pause");
    system("cls");
    menu1();
}
//--//
void deposito()
{
    float valordep;
    int numver1;
    printf(" --------------------------DEPOSITAR--------------------------- \n");
    printf (" DIGITE O VALOR PARA DEPOSITO :\n");
    scanf ("%f",&valordep );
    fflush(stdin);
    printf (" DIGITE O NUMERO DA CONTA EM QUE SERA FEITO O DEPOSITO : \n ");
    scanf("%i",& numver1);
    for (int i = 0; i <=totcontas; i++)
    {
        if(numver1 == contas[i].nconta )
        {
            contas[i].saldoin += valordep;                                        //CONTABILIZA O SALDO//
            printf (" DEPOSITO REALIZADO COM SUCESSO \n");
            printf (" O SALDO DA CONTA DE NUMERO %i AGORA É %.2f \n", numver1, contas[i].saldoin);
        }
    }
    system("pause");
    system("cls");
    fflush(stdin);
    menu1();
}
void saque()
{
    float vsaque;
    int numver2;
    printf(" ----------------------------SAQUE----------------------------- \n");
    printf (" DIGITE A CONTA EM QUE FARA O SAQUE: \n");
    scanf ("%i",&numver2 );
    for (int i = 0; i <=totcontas; i++)
    {
        if(numver2 == contas[i].nconta )
        {
            printf (" CONTA ENCONTRADA\n");
        }
        printf (" DIGITE O VALOR REFERENTE AO SAQUE: \n");
        scanf ("%f", &vsaque);
        if (contas[i].saldoin >= vsaque)
        {
            contas[i].saldoin -= vsaque;
            printf ("SAQUE REALIZADO \n");
            system("pause");
            system("cls");
            menu1();
             break;
        }
        else
        {
            printf("\n SALDO INSUFICIENTE PARA SACAR ESSA QUANTIA \n\n\n");
            printf ("PRESSIONE (ENTER) PARA RETORNAR AO MENU \n\n\n");
            system("pause");
            system("cls");
            menu1();
        }
    }
}
void transfer()
{
    float t = 0;
    int i = 0;
    int numver4;
    int numver5;
    printf(" ------------------------TRANSFERÊNCIA------------------------ \n");

    printf (" DIGITE O VALOR DA TRANSFERENCIA \n");
    scanf ("%f", &t);
    fflush(stdin);

    printf (" DIGITE O NUMERO DA CONTA DO REMETENTE \n");
    scanf ("%i",&numver4);
    for (int i = 0; i <=totcontas; i++)
    {
        printf (" CONTA ENCONTRADA \n");
    }
    printf(" DIGITE O NUMERO DA CONTA DO DESTINATARIO \n");
    scanf ("%i",&numver5);
    if (numver4==numver5)
    {
        printf (" CONTA INVALIDA \n");
        printf (" PRESSIONE (ENTER) PARA RETORNAR AO MENU \n\n\n");
        fflush (stdin);
        system("pause");
        system("cls");
        menu1();
    }
    for (int i = 0; i <=totcontas; i++)
    {
        if(numver4 == contas[i].nconta )
        {
            if(contas[i].saldoin >= t)
            {
                contas[i].saldoin -= t;
            }
        }
    }
    for (int i = 0; i <=totcontas; i++)
    {
        if(numver5 == contas[i].nconta )
        {
            contas[i].saldoin += t;
            printf ("VOCE TRANSFERIU %.2f DA CONTA %i PARA A CONTA %i \n", t, numver4, numver5);
        }
    }
    printf ("PRESSIONE (ENTER) PARA RETORNAR AO MENU \n\n\n");
    system("pause");
    system("cls");
    fflush(stdin);
    menu1();
}
//--//
void conssaldo()
{
    float numver3;
    printf(" ------------------------CONSULTAR SALDO------------------------ \n");

    printf ("DIGITE O NUMERO DA CONTA PARA VER O SALDO \n");
    scanf("%f",&numver3);
    for (int i = 0; i <=totcontas; i++)
    {
        if (numver3 == contas[i].nconta)
        {
            printf (" O SALDO ATUAL DA CONTA É : %.2f \n\n",contas[i].saldoin);
            fflush(stdin);
            printf ("PRESSIONE (ENTER) PARA RETORNAR AO MENU \n\n\n");
            system("pause");
            system("cls");
            menu1();
        }
    }
}
//--//
void buscacpf()
{
    int procuraCPF;
    printf ("INSIRA O CPF DO CLIENTE \n");
    scanf("%i", &procuraCPF);
    for (int i = 0; i <=totcliente; i++)
    {
        if (procuraCPF==clientes[i].cpf)
        {
            printf ("CLIENTE ENCONTRADO: \n\n\n");
            printf ("ID: %i,\n",clientes[i].id);
            printf ("Nº CONTA: %i,\n", contas[i].nconta);
            printf ("NOME: %s\n", clientes[i].nome);
            printf ("ENDEREÇO: %s\n", clientes[i].endereco);
            printf ("CONTATO: %s\n\n", clientes[i].telefone);
            printf ("PRESSIONE (ENTER) PARA RETORNAR AO MENU \n\n\n");
            fflush(stdin);
            system("pause");
            system("cls");
            menu1();
           break;
        }else{


    printf("\n NENHUM RESULTADO ENCONTRADO! \n\n\n\n");
    printf ("PRESSIONE (ENTER) PARA RETORNAR AO MENU \n\n\n");
    fflush(stdin);
    system("pause");
    system("cls");
    menu1();
        }
    }
}

//--//
void buscanome()
{
    char procuraNOME[100];
    int encontrado = 0;
    printf("DIGITE O NOME DO CLIENTE \n");
    scanf("%s", procuraNOME);
    for (int i = 0; i < totcliente; i++)
    {
        if (strcmp(clientes[i].nome, procuraNOME) == 0)
        {
            encontrado = 1;
            printf("\n CLIENTE ENCONTRADO:\n");
            printf("ID: %d\n", clientes[i].id);
            printf("NOME: %s\n", clientes[i].nome);
            printf("ENDEREÇO: %s\n", clientes[i].endereco);
            printf("TELEFONE: %s\n", clientes[i].telefone);
            printf("CPF: %lld\n", clientes[i].cpf);
            printf("-------------------------------------------------\n");
        }
        else
        {
            printf("\n NENHUM RESULTADO ENCONTRADO \n");
            printf("\n PRESSIONE ENTER PARA RETORNAR AO MENU \n");
            fflush(stdin);
            system("pause");
            system("cls");
            menu1();
        }
    }
}
void lerarquivo()
{
    FILE *arquivo = fopen("dados.txt", "r");
    if (arquivo == NULL)
    {
        printf("NENHUM DADO ENCONTRADO\n");
        return;
    }
    fscanf(arquivo, "%d", &totcliente);
    for (int i = 0; i < totcliente; i++)
    {
        fscanf(arquivo, "%d\n", &clientes[i].id);
        fgets(clientes[i].nome, 50, arquivo);
        clientes[i].nome[strcspn(clientes[i].nome, "\n")] = '\0';
        fgets(clientes[i].endereco, 50, arquivo);
        clientes[i].endereco[strcspn(clientes[i].endereco, "\n")] = '\0';
        fgets(clientes[i].telefone, 50, arquivo);
        clientes[i].telefone[strcspn(clientes[i].telefone, "\n")] = '\0';
        fscanf(arquivo, "%lli\n", &clientes[i].cpf);
    }

    fscanf(arquivo, "%d", &totcontas); //
    for (int i = 0; i < totcontas; i++)
    {
        fscanf(arquivo, "%d\n", &contas[i].nconta);
        fscanf(arquivo, "%f\n", &contas[i].saldoin);
        fgets(contas[i].tipoconta, 20, arquivo);
        contas[i].tipoconta[strcspn(contas[i].tipoconta, "\n")] = '\0';
    }
    fclose(arquivo);
    printf("DADOS CARREGADOS COM SUCESSO\n");
}
//--//
void salvarArquivo()
{
    FILE *arquivo = fopen("dados.txt", "w");
    if (arquivo == NULL)
    {
        printf("ERRO AO ABRIR O ARQUIVO DE DADOS \n");
        return;
    }


    fprintf(arquivo, "%d\n", totcliente);
    for (int i = 0; i < totcliente; i++)
    {
        fprintf(arquivo, "%d\n", clientes[i].id);
        fprintf(arquivo, "%s\n", clientes[i].nome);
        fprintf(arquivo, "%s\n", clientes[i].endereco);
        fprintf(arquivo, "%s\n", clientes[i].telefone);
        fprintf(arquivo, "%lli\n", clientes[i].cpf);
    }


    fprintf(arquivo, "%d\n", totcontas);
    for (int i = 0; i < totcontas; i++)
    {
        fprintf(arquivo, "%d\n", contas[i].nconta);
        fprintf(arquivo, "%.2f\n", contas[i].saldoin);
        fprintf(arquivo, "%s\n", contas[i].tipoconta);
    }

    fclose(arquivo);
    printf("DADOS SALVOS COM SUCESSO\n");
}
//--------------------------------------------------------------------//
int main()
{
    lerarquivo();
    system ("color 80");
    setlocale(LC_ALL, "");
    menu1();
    int c = 1;
    int i = 0;

    while (c == 1)
    {
        // lerarquivo();
        char opc,opc2;
        scanf ("\t %c", &opc);
        fflush(stdin);
        switch (opc)
        {
        /*------CADASTRO DE CLIENTE------*/
        case '1':
            system("cls");
            menu1();
            if (totcliente < 100)
            {
                cadastroCLIENTE();
                fflush(stdin);
                break;
            }
            else
            {
                printf ("LIMITE DE CLIENTES NO SISTEMA ATINGIDO \n");
                system("pause");
                system("cls");
                menu1();
                break;
            }
        /*------CADASTRO DE CONTAS------*/
        case '2':
            system("cls");
            menu1();
            if (totcliente == 0)
            {
                printf (" NENHUM CLIENTE CADASTRADO \n");
                system("pause");
                system("cls");
                menu1();
                break;
            }
            else
            {
                cadastroCONTA();
                fflush(stdin);
                break;
            }
        /*------DEPOSITO------*/
        case '3':
            system("cls");
            menu1();

            if (totcontas == 0)
            {
                printf("\n NENHUMA CONTA CADASTRADA \n\n\n");
                printf ("PRESSIONE (ENTER) PARA RETORNAR AO MENU \n\n\n");
                system("pause");
                system("cls");
                menu1();
                break;
            }
            else
            {
                deposito();
                fflush(stdin);
                break;
            }
        /*------SAQUE------*/
        case '4':
            system("cls");
            menu1();
            if (totcontas == 0)
            {
                printf("\n NENHUMA CONTA CADASTRADA \n\n\n");
                printf ("PRESSIONE (ENTER) PARA RETORNAR AO MENU \n\n\n");
                system("pause");
                system("cls");
                menu1();
                break;
            }
            else
            {
                saque();
                fflush(stdin);
                break;

            }
            saque();
            break;
        /*------TRANSFERENCIA------*/
        case '5':
            system("cls");
            menu1();
            transfer();
            break;
        /*------CONSULTA SALDO------*/
        case '6':
            system("cls");
            menu1();
            conssaldo();
            fflush(stdin);
            break;
        /*------LISTAR TODOS CLIENTES------*/
        case '7':
            system("cls");
            menu1();
            for(i=0; i<totcliente; i++)
            {
                printf("\n CLIENTE: %s ", clientes[i].nome);
                printf("\n CPF/CNPJ: %lld \n", clientes[i].cpf);
                printf (" ID: %i \n", clientes[i].id);
                printf (" Nº CONTA: %i \n", contas[i].nconta);
                printf (" TIPO CONTA: %s \n", contas[i].tipoconta);

            }
            system("pause");
            system("cls");
            menu1();
            break;
        /*------BUSCAR CLIENTE NOME/CPF------*/
        case '8':
            system("cls");
            menu1();
            printf (" ------------------------BUSCAR CLIENTE------------------------ \n");
            printf ("BUSCAR CLIENTE POR: \n [1] CPF \n [2] NOME \n");
            scanf ("%c", &opc2);
            fflush(stdin);
            switch (opc2)
            {

            case '1':
                system("cls");
                menu1();
                printf (" ------------------------BUSCAR CLIENTE------------------------ \n");
                buscacpf();
                break;
            case '2':
                system("cls");
                menu1();
                printf (" ------------------------BUSCAR CLIENTE------------------------ \n");
                buscanome();
            }
            system("pause");
            system("cls");
            menu1();
            break;
        /*------SAIR DO SISTEMA------*/
        case '0':
            system("cls");
            menu1();



            salvarArquivo();
            fflush(stdin);



            c = 0;
            printf("\t ENCERRANDO SESSÃO DO USUARIO 'GERENTE 3'...\n\n\n");
            printf("               .*.         \n");
            printf("              .*@*.        FELIZ NATAL E BOM 1999\n");      /*ARTE ASCII*/
            printf("             .*@*@*.       \n");
            printf("            ¨¨¨¨U¨¨¨¨      \n\n\n\n\n");
            break;
        }
    }
    return 0;
}
