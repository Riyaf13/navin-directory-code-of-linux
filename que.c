/*#include <stdio.h>
    void main()
    {
        int i = 0, k;
        label: printf("%d", i);
        if (i == 0)
            goto label;
    }

   #include <stdio.h>
    int main()
    {
        register static int i = 10;
        i = 11;
        printf("%d\n", i);
    }*/

#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> v;
    for (int i = 1; i <= 5; i++)
        v.push_back(i);
    cout<<v.capacity()<<endl;
    v.shrink_to_fit();
    cout<<v.capacity()<<endl;
    return 0;
}
