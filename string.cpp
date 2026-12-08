#include<bits/stdc++.h>
using namespace std;

#define str_size 100

int main()
{
    //char str[str_size];
    string str;
    int alp, digit, splch, i;
    alp = digit = splch = i = 0;
    //fgets(str, sizeof str, stdin);
    getline(cin, str);

//    if (getline(str, sizeof str, stdin)) {
//        str[strcspn(str, "\n")] = '\0';
//    }

    while (str[i] != '\0')
    {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
        {
            alp++;
        }
        else if (str[i] >= '0' && str[i] <= '9')
        {
            digit++;
        }
        else
        {
            splch++;
        }
        i++;
    }
    printf("Number of Alphabets in the string is : %d\n", alp);
    printf("Number of Digits in the string is : %d\n", digit);
    printf("Number of Special characters in the string is : %d\n\n", splch);
return 0;
}
//123!@#dfgj
