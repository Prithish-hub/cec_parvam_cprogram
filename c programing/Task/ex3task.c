#include <stdio.h>
#include <string.h>

int main()
 {
    char pass[50];
    int ok;

    do 
    {
        ok = 1;
        printf("Enter the password: ");
        scanf("%49s", pass);

        int len = strlen(pass);
        int hasAlpha = 0, hasEven = 0, hasSpecial = 0;

        for (int i = 0; i < len; i++) 
        {

            // Alphabet check
            if ((pass[i] >= 'A' && pass[i] <= 'Z') ||
                (pass[i] >= 'a' && pass[i] <= 'z')) 
            {
                hasAlpha = 1;
            }

            // Digit check (only even digits allowed)
            else if (pass[i] >= '0' && pass[i] <= '9') 
            {
                int digit = pass[i] - '0';
                if (digit % 2 == 0)
                    hasEven = 1;        // valid even digit
                else
                    ok = 0;             // odd digit → invalid
            }

            // Special character check
            else if (pass[i] == '@' || pass[i] == '#' || pass[i] == '_')
             {
                hasSpecial = 1;
            }

            // Any other character → invalid
            else 
            {
                ok = 0;
            }
        }

        // Overall strength requirements
        if (len < 8 || !hasAlpha || !hasEven || !hasSpecial)
            ok = 0;

        if (!ok)
            printf("Invalid or weak password. Try again.\n");

    } while (!ok);

    printf("Strong password accepted!\n");
    return 0;
}   