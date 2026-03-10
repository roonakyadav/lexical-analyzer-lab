#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Maximum input size
#define MAX 500

// Counter variables for token types
int keyword_count = 0;
int identifier_count = 0;
int operator_count = 0;
int constant_count = 0;
int special_symbol_count = 0;

// List of keywords to recognize
char keywords[][10] = {"int", "float", "if", "else", "while", "do", "return", "char", "for", "break"};

// Function to check if a word is a keyword
int isKeyword(char word[]) {
    for(int i= 0; i < 10; i++) {
        if (strcmp(word, keywords[i]) == 0) {
            return 1; // It's a keyword
        }
    }
    return 0; // Not a keyword
}

// Function to check if character is an operator
int isOperator(char ch) {
    return (ch == '+' || ch == '-' || ch == '*' || ch == '/' || 
            ch == '=' || ch == '<' || ch == '>');
}

// Function to check if character is a special symbol
int isSpecialSymbol(char ch) {
    return (ch == '(' || ch == ')' || ch == ';' || ch == ',' || ch == '#');
}

// Main lexical analyzer function
void lexicalAnalyzer(char statement[]) {
    char word[50];
    int i= 0, j = 0;
    
    printf("\n----- Tokens -----\n\n");
    
    // Scan through the statement character by character
    while (statement[i] != '\0') {
        
        // Skip whitespace and newlines
        if (statement[i] == ' ' || statement[i] == '\n' || statement[i] == '\t') {
            i++;
            continue;
        }
        
        // Check for identifiers and keywords (starts with alphabet)
        if (isalpha(statement[i])) {
            j = 0;
            // Collect all alphanumeric characters
            while (isalnum(statement[i])) {
                word[j++] = statement[i++];
            }
            word[j] = '\0';
            
            // Check if it's a keyword or identifier
            if (isKeyword(word)) {
                printf("%s : Keyword\n", word);
                keyword_count++;
            } else {
                printf("%s : Identifier\n", word);
                identifier_count++;
            }
            continue;
        }
        
        // Check for numeric constants
        if (isdigit(statement[i])) {
            j = 0;
            // Collect all digits
            while (isdigit(statement[i])) {
                word[j++] = statement[i++];
            }
            word[j] = '\0';
            printf("%s : Constant\n", word);
            constant_count++;
            continue;
        }
        
        // Check for operators
        if (isOperator(statement[i])) {
            printf("%c : Operator\n", statement[i]);
            operator_count++;
            i++;
            continue;
        }
        
        // Check for special symbols
        if (isSpecialSymbol(statement[i])) {
            printf("%c : Special Symbol\n", statement[i]);
            special_symbol_count++;
            i++;
            continue;
        }
        
        // Skip unrecognized characters
        i++;
    }
}

// Function to print token count summary
void printTokenCount() {
    printf("\n----- Token Count -----\n\n");
    printf("Keywords: %d\n", keyword_count);
    printf("Identifiers: %d\n", identifier_count);
    printf("Operators: %d\n", operator_count);
    printf("Constants: %d\n", constant_count);
    printf("Special Symbols: %d\n", special_symbol_count);
}

int main() {
    char statement[MAX];
    
    printf("===== LEXICAL ANALYZER =====\n\n");
    printf("Enter a statement: ");
    
    // Read input from user
    fgets(statement, sizeof(statement), stdin);
    
    // Perform lexical analysis
    lexicalAnalyzer(statement);
    
    // Print token count summary
    printTokenCount();
    
    return 0;
}
