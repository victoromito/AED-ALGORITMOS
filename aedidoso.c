#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int op;
    FILE *f;
    char paciente[50], tipo[30], horario[10], local[50];
    char data[15], especialidade[30], exames[100];
    char busca[50], linha[300];

    do {
        printf("\n--- SISTEMA DE ATENDIMENTO ---\n");
        printf("1. Cadastrar\n2. Listar\n3. Buscar\n4. Sair\n");
        printf("Opcao: ");
        scanf("%d", &op);
        getchar();

        if (op == 1) {
            f = fopen("cadastro.txt", "a");
            
          
            if (f == NULL) { 
                printf("Erro ao abrir arquivo!\n"); 
                continue; 
            }

            printf("Paciente: ");      fgets(paciente,    50,  stdin); paciente[strcspn(paciente, "\n")]       = 0;
            printf("Tipo: ");          fgets(tipo,        30,  stdin); tipo[strcspn(tipo, "\n")]               = 0;
            printf("Especialidade: "); fgets(especialidade,30, stdin); especialidade[strcspn(especialidade,"\n")]= 0;
            printf("Horario: ");       fgets(horario,     10,  stdin); horario[strcspn(horario, "\n")]         = 0;
            printf("Local: ");         fgets(local,       50,  stdin); local[strcspn(local, "\n")]             = 0;
            printf("Exames: ");        fgets(exames,      100, stdin); exames[strcspn(exames, "\n")]           = 0;
            printf("Data resultado: "); fgets(data,       15,  stdin); data[strcspn(data, "\n")]               = 0;

            fprintf(f, "%s | %s | %s | %s | %s | %s | %s\n",
                    paciente, tipo, especialidade, horario, local, exames, data);
            fclose(f);
            printf("Cadastrado!\n");

        } else if (op == 2) {
            f = fopen("cadastro.txt", "r");
            
            
            if (f == NULL) { 
                printf("Nenhum cadastro encontrado.\n"); 
                continue; 
            }

            printf("\n--- CADASTROS ---\n");
            while (fgets(linha, sizeof(linha), f))
                printf("%s", linha);
            fclose(f);

        } else if (op == 3) {
            f = fopen("cadastro.txt", "r");
            
          
            if (f == NULL) { 
                printf("Nenhum cadastro encontrado.\n"); 
                continue; 
            }

            printf("Buscar: ");
            fgets(busca, 50, stdin);
            busca[strcspn(busca, "\n")] = 0;

            int achou = 0;
            while (fgets(linha, sizeof(linha), f)) {
                if (strstr(linha, busca)) {
                    printf("%s", linha);
                    achou = 1;
                }
            }
            
           
            if (achou == 0) {
                printf("Nenhum resultado.\n");
            }
            
            fclose(f);

        } else if (op != 4) {
            printf("Opcao invalida.\n");
        }

    } while (op != 4);

    return 0;
}