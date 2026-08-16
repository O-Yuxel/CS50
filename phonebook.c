#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    typedef struct
    {
        string name;
        string number;
    } person;

    person people[3];

    people[0].name = "Onur";
    people[0].number = "+90-546-789-4465";

    people[1].name = "Akif";
    people[1].number = "+90-524-677-25941";

    people[2].name = "Tuna";
    people[2].number = "+90-533-451-7848";

    string name = get_string("Name: ");

    for (int i = 0; i < 3; i++)
    {
        if (strcmp(people[i].name, name) == 0)
        {
            printf("Found %s\n",people[i].number);
            return 0;
        }
    }
    printf("Not Found\n");
    return 1;
}
