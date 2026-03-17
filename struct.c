#include <stdio.h>
#include <mysql/mysql.h>

struct student
{
    int id;
    char name[20];
    int marks;
};

int main()
{
	MYSQL mysql; 
	mysql_init(&mysql);
	if (!mysql_real_connect(&mysql,"localhost","riya","Riya@2004","student",0,NULL,0))
	{
    		fprintf(stderr, "Failed to connect to database: Error: %s\n",
          	mysql_error(&mysql));
	}
		 
    struct student s[100];
    int count = 0;
    int ch, flag = 1;
    int i, id, found;

    while (1)
    {
        printf("\n1.Add\n2.Show\n3.Update\n4.Delete\n5.Exit\n");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            printf("Enter ID Name Marks:\n");
            scanf("%d %s %d", &s[count].id, s[count].name, &s[count].marks);
	    mysql_query(&mysql,"INSERT INTO info VALUES(5,'amit',80)");

            count++;
            break;

        case 2: 
            printf("\nID\tName\tMarks\n");
            for (i = 0; i < count; i++)
            {
                printf("%d\t%s\t%.2d\n", s[i].id, s[i].name, s[i].marks);
            }
            break;

        case 3:
            printf("Enter ID to update: ");
            scanf("%d", &id);

            found = 0;

            for (i = 0; i < count; i++)
            {
                if (s[i].id == id)
                {
                    printf("Enter new Name and Marks:\n");
                    scanf("%s %d", s[i].name, &s[i].marks);
		    mysql_query(&mysql,"update info set marks=60 where id =4");

                    found = 1;
                    break;
                }
            }

            if (found == 0)
                printf("Record not found\n");

            break;

        case 4: 
            printf("Enter ID to delete: ");
            scanf("%d", &id);

            found = 0;

            for (i = 0; i < count; i++)
            {
                if (s[i].id == id)
                {
                    int j;
                    for (j = i; j < count - 1; j++)
                    {
                        s[j] = s[j + 1];
                    }
		    mysql_query(&mysql,"delete from info where id =3");
                    count--;
                    found = 1;
                    break;
                }
            }

            if (found == 0)
                printf("Record not found\n");

            break;

        case 5: 
            flag = 0;
            return 0;

        default:
            printf("Invalid choice\n");
        }
    }

    printf("Program exited\n");
    return 0;
}
