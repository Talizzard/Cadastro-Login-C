#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    char user[20];
    char luser[20];
    char password[20];
    char lpassword[20];
    
    while (1) {
        printf("Cadastre-se\n");
        printf("Usuario:");
        scanf("%s", user);
            if (strlen(user)>19) {
                printf("O nome de usuario pode ter no maximo 20 caracteres!\n");
                system("pause");
                system("cls");
                continue;
            }
            else if (strlen(user)<4) {
                printf("O nome de usuario precisa ter no minimo 3 caracteres\n");
                system("pause");
                system("cls");
                continue;
            }
        while (1) {
            printf("\nSenha:");
            scanf("%s", password);
                if (strlen(password)>19) {
                    printf("A senha precisa ter no maximo 20 caracteres\n");
                    system("pause");
                    system("cls");
                    continue;
                }
                else if (strlen(password)<8) {
                    printf("A senha precisa ter no minimo 8 caracteres\n");
                    system("pause");
                    system("cls");
                    continue;
                }
                else {
                    break;
                }
        }
        printf("Cadastro concluido!\n");
        system("pause");
        system("cls");
        break;
        
    }
    while (1){
        printf("Faca login:\n");
        printf("Usuario:");
        scanf("%s", luser);
        printf("\nSenha:");
        scanf("%s", lpassword);
            if (strcmp(luser, user)==0 && strcmp(lpassword, password)==0) {
                printf("Login bem-sucedido!\n");
                system("pause");
                break;
            }
            else {
                printf("Usuario ou senha incorretos!\n");
                system("pause");
                system("cls");
                continue;
            }
    }

    return 0;
}