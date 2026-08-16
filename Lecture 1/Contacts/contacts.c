#include <cs50.h>
#include <stdio.h>

int main(void)
{
    string name = get_string("Name? ");
    int age = get_int("Age? ");
    string p_number = get_string("Phone number? ");
    string location = get_string("Location? ");

    printf("Name: %s\n", name);
    printf("Age: %i\n", age);
    printf("Phone Number: %s\n", p_number);
    printf("Location: %s\n", location);

    printf("%s, %i, lives in %s and can be reached at %s\n",name, age, location, p_number);
}
