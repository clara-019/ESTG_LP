/* 
 * File:   companys.h
 * Author: Utilizador
 *
 * Created on 13 de dezembro de 2023, 14:42
 */

#ifndef COMPANYS_H
#define COMPANYS_H

#define  TAM            50
#define  TAM_STREET     70
#define  TAM_LOCALITY   50
#define  TAM_COMMENT    500
#define  TEMP           6000

// TEMP constanste temporaria

typedef struct {
    char street[TAM_STREET];
    char locality[TAM_LOCALITY];
    int postal_code[2];
} Adress;

typedef struct {
    char username[TAM];
    char email[TAM];
    char title[TAM];
    char commment[500];
} Comment;

typedef struct {
    int counter;
    Comment comment[TEMP];
} Comments;

typedef struct {
    char branch_name[TAM];
    int branch_state;
} Branch;

typedef struct {
    int counter;
    Branch branch[TEMP];
} Branches;

typedef struct {
    int nif;
    char name[TAM];
    int category;
    int branch_activity;
    Adress company_adress;
    int company_state;   
    Comments company_comments;
    float classification[TEMP];
} Company;

typedef struct {
    int counter;
    Company company[TEMP];
    Branches branches;
} Companies;

int insertNif(Companies companies);
void listCompanies( Company companies );
int createCompany( Companies *companies );

int Verify_nif(Companies companies, int nif);
void ListCompanies(Companies companies );
int Create_Company( Companies *companies );


#endif /* COMPANYS_H */

