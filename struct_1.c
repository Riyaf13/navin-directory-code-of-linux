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
        fprintf(stderr,"Failed to connect: %s\n",mysql_error(&mysql));
        return 1;
    }

    int ch, flag = 1;
    int id;
    char name[20];
    int marks;
    char query[200];

    MYSQL_RES *res;
    MYSQL_ROW row;

    while(1)
    {
        printf("\n1.Add\n2.Show\n3.Update\n4.Delete\n5.Exit\n");
        scanf("%d",&ch);

        switch(ch)
        {

        case 1:    
            printf("Enter ID Name Marks:\n");
            scanf("%d %s %d",&id,name,&marks);

            sprintf(query,"INSERT INTO info VALUES(%d,'%s',%d)",id,name,marks);
	    break;


        case 2:    
            mysql_query(&mysql,"SELECT * FROM student");

            res = mysql_store_result(&mysql);

            printf("\nID\tName\tMarks\n");

            while((row=mysql_fetch_row(res)))
            {
                printf("%s\t%s\t%s\n",row[0],row[1],row[2]);
            }

            mysql_free_result(res);
            break;


        case 3:   
            printf("Enter ID to update: ");
            scanf("%d",&id);

            printf("Enter new Name and Marks:\n");
            scanf("%s %d",name,&marks);

            sprintf(query,"UPDATE info SET name='%s',marks=%d WHERE id=%d",name,marks,id);
            break;


        case 4:     
            printf("Enter ID to delete: ");
            scanf("%d",&id);

            sprintf(query,"DELETE FROM info WHERE id=%d",id);
            break;


        case 5:
            flag=0;
	    return 0;

        default:
            printf("Invalid choice\n");
        }
    }

    mysql_close(&mysql);
    printf("Program exited\n");

    return 0;
}
