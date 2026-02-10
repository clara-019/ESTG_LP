/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cFiles/file.h to edit this template
 */

/* 
 * File:   menu1.h
 * Author: Utilizador
 *
 * Created on 30 de novembro de 2023, 09:22
 */

#ifndef MENU_H
#define MENU_H
#define "companys.h"

/**
 * @brief This function shows the options to choose between user and administrator.
 * @return This function does not return a value. It only shows the options.
 */
void profile_menu(Companies *companies);

/**
 * @brief This function shows the managing options to the administrator.
 * @return This function does not return a value. 
 */
void administrator_menu(Companies *companies,Branches *branches);

/**
 * @brief This function show the companies catalogs management options to the administrator.
 * @return This function does not return a value.
 */
void manage_catalogs(Companies *companies);
/**
 * @brief This function show the branches of activity management options to the administrator.
 * @return This function does not return a value.
 */
void manage_branches(Branches *branches);
/**
 * @brief This function show the reports options to the administrator.
 * @return This function does not return a value.
 */
void view_reports();

/**
 * @brief This function shows sereval options to the user to choose.
 * @return This function does not return a value. 
 */
void user_menu(Companies *companies);

/**
 * @brief This function allows the user to find companies.
 * @return This function does not return a value.
 */
void search_companies();


/**
 * @brief This function allows the user to classiy a company.
 * @return This function does not return a value.
 */
void classify_company(Companies *companies);

/**
 * @brief This function allows the user to comment a company.
 * @return This function does not return a value.
 */
void comment_company(Companies *companies);

/**
 * @brief This function shows sereval options to the company to choose.
 * @return This function does not return a value. 
 */
void companies_menu();

/**
 * @brief This function allow the company to manage their information.
 * @return This function does not return a value. 
 */
void manage_information();

/**
 * @brief This function allow the company to view the comments.
 * @return This function does not return a value. 
 */
void view_comments();

/**
 * @brief This function allow the company to analyze research.
 * @return This function does not return a value. 
 */
void analyze_research ();

#endif /* MENU1_H */
