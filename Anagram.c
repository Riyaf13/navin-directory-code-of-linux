#include <stdio.h>
#include <string.h>

int freq[26];

void count(char *s, int sign)
{
    for (int i = 0; s[i]; i++)
    {
        freq[s[i] - 'a'] += sign;
    }
}

int main()
{
    char a[100], b[100];
    printf("Word 1: "); 
    scanf("%s", a);

    printf("Word 2: "); 
    scanf("%s", b);

    count(a, +1);
    count(b, -1);

    for (int i = 0; i < 26; i++)
    {
        if (freq[i]) 
	{ 
		printf("Not anagrams\n"); 
		return 0; 
	}
    }

    printf("Anagrams!\n");
}
