#include "companys.h"
#include "input_.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int insertNif(Companies companies) {
    int i;
    int check = 1;
    int nif;

    do {
        nif = getInt(100000000, 999999999, "Insert NIF");
        for (i = 0; i < companies.counter; i++) {
            if (nif == companies.company[i].nif) {
                printf("NIF JA EXISTE");
                check = 0;

            }

        }
    } while (check != 1);
    return nif;
}

void ListCompanies(Companies companies) {
    if (companies.counter > 0) {
        int i;
        for (i = 0; i < companies.counter; i++) {
            printf("\nID->%d\n Nome->%s\n NIF->%d\n", i++, companies.company[i].name,companies.company[i].nif);
        }
    }
}
    int Create_Company(Companies * companies) {
        int i;
        int nif;

        companies->company[companies->counter].nif = insertNif(*companies);

        readString(companies->company[companies->counter].name, TAM, "Insert Company's name");

        companies->company[companies->counter].branch_activity = getInt(1, 3, "Select the branch 1-Micro\n 2-");

    }
