// International Payment Function
#include <cstring>
int ipayment(char origin[30], char destination[30]) {
    int payment;  // local variable

    if (
        ((strcmp(origin,"INDIA")==0) || (strcmp(origin,"USA")==0)) &&
        ((strcmp(destination,"INDIA")==0) || (strcmp(destination,"USA")==0))
    )
        payment = 75000;

    else if (
        ((strcmp(origin,"INDIA")==0) || (strcmp(origin,"UAE")==0)) &&
        ((strcmp(destination,"INDIA")==0) || (strcmp(destination,"UAE")==0))
    )
        payment = 55000;

    else if (
        ((strcmp(origin,"INDIA")==0) || (strcmp(origin,"CANADA")==0)) &&
        ((strcmp(destination,"INDIA")==0) || (strcmp(destination,"CANADA")==0))
    )
        payment = 90000;

    else if (
        ((strcmp(origin,"INDIA")==0) || (strcmp(origin,"AUSTRALIA")==0)) &&
        ((strcmp(destination,"INDIA")==0) || (strcmp(destination,"AUSTRALIA")==0))
    )
        payment = 120000;

    else
        payment = 60000;   // Default

    return payment;
}
