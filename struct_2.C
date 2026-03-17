#include <stdio.h>
#include <mysql/mysql.h>

int main()
{
    MYSQL mysql;  //structure representing the database connection object and stores the connection info
    MYSQL_RES *res;  // pointer store result which is written by select query
    MYSQL_ROW row;  // to fetch one row 

    int ch,id,marks;
    char name[20];
    char query[200];  // to store sql query created using sprintf

    mysql_init(&mysql);  // initializes the mysql connection object (&mysql = mysql connection object)

    if(!mysql_real_connect(&mysql,"localhost","riya","Riya@2004","final",0,NULL,0))
    {
        printf("Connection Failed: %s\n",mysql_error(&mysql));  //this function prints the database error mess
        return 1;
    }

    while(1)
    {
        printf("\n1.Add\n2.Show\n3.Update\n4.Delete\n5.Exit\n");
        scanf("%d",&ch);

        switch(ch)
        {

        case 1:
            printf("Enter ID Name Marks:\n");
            scanf("%d %s %d",&id,name,&marks);

            sprintf(query,"SELECT * FROM record WHERE id=%d",id);
            mysql_query(&mysql,query);

            res = mysql_store_result(&mysql);

            if(mysql_num_rows(res)>0)
            {
                printf("ID already exists. Cannot insert.\n");
            }
            else
            {
                sprintf(query,"INSERT INTO record VALUES(%d,'%s',%d)",id,name,marks);

                if(mysql_query(&mysql,query))
                    printf("Insert Error: %s\n",mysql_error(&mysql));
                else
                    printf("Record inserted successfully\n");
            }

            mysql_free_result(res);
            break;


        case 2:
            mysql_query(&mysql,"SELECT * FROM record");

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

            sprintf(query,"UPDATE record SET name='%s', marks=%d WHERE id=%d",
                    name,marks,id);

            if(mysql_query(&mysql,query))
                printf("Update Error: %s\n",mysql_error(&mysql));
            else
                printf("Record updated successfully\n");

            break;


        case 4:
            printf("Enter ID to delete: ");
            scanf("%d",&id);

            sprintf(query,"DELETE FROM record WHERE id=%d",id);

            if(mysql_query(&mysql,query))
                printf("Delete Error: %s\n",mysql_error(&mysql));
            else
                printf("Record deleted successfully\n");

            break;


        case 5:
            mysql_close(&mysql);
            return 0;

        default:
            printf("Invalid choice\n");
        }
    }
}
