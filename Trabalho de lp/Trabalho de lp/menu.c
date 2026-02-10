/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cFiles/file.c to edit this template
 */
#include <stdio.h>
#include "input.h"
#include "menu.h"
#include "companys.h"

#define LINHA         "--------------------------------------------------------"

void profile_menu(Companies *companies){
    int option;
    Companies company;
    Branches branches;

    do {
        printf("Profile menu\n1-Administrator\n2-User\n3-Company\n0-Exit\n");
        
        puts(LINHA);
        option = getInt(0, 3, "Choose your option:\n");
        puts(LINHA);
        
        switch (option) {

            case 0:
                break;
            case 1:
                administrator_menu(companies);
                break;
            case 2:
                user_menu(companies);
                break;
            case 3:
                companies_menu();
                break;
            default:
                break;

        }
    } while (option != 0);

}

void administrator_menu(Companies *companies) {
    int option;

    do {
        printf("Administrator menu\n"
                "1-Manage companies catalogs\n"
                "2-Manage branches of activity\n"
                "3-View reports\n"
                "0-Exit to Profile Menu\n");
        
        puts(LINHA);
        option = getInt(0, 3, "Choose your option:\n");
        puts(LINHA);
        
        switch (option) {
            case 0:
                break;
            case 1:
                manage_catalogs(companies);
                break;
            case 2:
                manage_branches(companies->branches);
                break;
            case 3:
                view_reports();
                break;
            default:
                break;
        }

    } while (option != 0);
}

void user_menu(Companies *companies) {
    int option;

    do {
        printf("User menu\n"
                "1-Search companies\n"
                "2-Classify company\n"
                "3-Comment company\n"
                "0-Exit to Profile Menu\n");
        
        puts(LINHA);
        option = getInt(0, 3, "Choose your option:\n");
        puts(LINHA);

        switch (option) {
            case 0:
                break;
            case 1:
                search_companies();
                break;
            case 2 :
                classify_company();
                break;
            case 3 :
                comment_company();
                break;
            default :
                break;

        }
    } while (option != 0);
}

void manage_catalogs(Companies *companies) {
    int option;

    do {
        printf("Manage Catalogs menu\n"
                "1-Create\n"
                "2-Edit\n"
                "3-Remove\n"
                "0-Exit to Administrator Menu\n");

        puts(LINHA);
        option = getInt(0, 3, "Choose your option:\n");
        puts(LINHA);

        switch (option) {
            case 0:
                break;
            case 1:
                createCompany(  );
                break;
            case 2:
                
                break;
            case 3:
                
                break;
            default:
                break;

        }
    } while (option != 0);

}

void manage_branches(Branches *branches) {
    int option;

    do {
        printf("Manage Branches menu\n"
                "1-Create\n"
                "2-Edit\n"
                "3-Remove\n"
                "0-Exit to Administrator Menu\n");
        
        puts(LINHA);
        option = getInt(0, 3, "Choose your option:\n");
        puts(LINHA);

        switch (option) {
            case 0:
                break;
            case 1:
                
                break;
            case 2 :
                
                break;
            case 3 :
                
                break;
            default :
                break;

        }
    } while (option != 0);

}

void view_reports() {

}

void search_companies(){
    
}

void classify_company(){
    
}

void comment_company(){
    
}



void companies_menu(){
    int option;

    do {
        printf("Company menu\n"
                "1-Manage information\n"
                "2-View the comments\n"
                "3-Analyze research\n"
                "0-Exit to Profile Menu\n");
        
        puts(LINHA);
        option = getInt(0, 3, "Choose your option:\n");
        puts(LINHA);

        switch (option) {
            case 0:
                break;
            case 1:
                manage_information();
                break;
            case 2 :
                view_comments();
                break;
            case 3 :
                analyze_research();
                break;
            default :
                break;

        }
    } while (option != 0);
}

void manage_information(){
    
}

void view_comments(){
    
}

void analyze_research(){
    
}