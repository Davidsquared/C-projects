#include <stdio.h>

int main(int argc, char **argv) 
{
    enum company {GOOGLE, FACEBOOK, XEROX, YAHOO, EBAY, MICROSOFT};
    
    enum company my3dPrinter = XEROX;
    enum company mySearchEngine = GOOGLE;
    enum company myOnlineShoppingsSite = EBAY;
    printf ("%d\n%d\n%d\n", my3dPrinter, mySearchEngine, myOnlineShoppingsSite);
    
    return 0;
}