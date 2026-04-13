#include <iostream>
#define I INT_FAST8_MAX

using namespace std;

/*      Diagrammatic Graph

                           1
                          / \
                         /   \
                       5      25
                      /         \
                     /           \      
                    6             2 
                    |             /|             
                    |            / |                        
                    |          10  | 
                    |         /    |           
                    |        /     |
                    20      /      |
                    |      7       12                
                    |     /|       |            
                    |    / |       |
                    |  18  |       |                              
                    | /    |       |         
                    |/     |       |
                    5      |       3
                    \      14     /
                     \     |     /
                      \    |    /
                       16  |   8
                        \  |  /
                         \ | /
                          \|/
                           4      

*/

int Cost[][8] = {{I, I, I, I, I, I, I, I},
                {I, I, 25, I, I, I, 5, I},
                {I, 25, I, 12, I, I, I, 10},
                {I, I, 12, I, 8, I, I, I},
                {I, I, I, 8, I, 16, I, 14},
                {I, I, I, I, 16, I, 20, 18},
                {I, 5, I, I, I, 20, I, I},
                {I, I, 10, I, 14, 18, I, I}};

int near[8] = {I, I, I, I, I, I, I, I};

int t[2][6];

int main()
{
    int i, j, k, u, v, n = 7, min = I;

    for(i = 1; i <= n; i++)
    {
        for(j = i; j <= n; j++)
        {
            if(Cost[i][j] < min)
            {
                min = Cost[i][j];
                u = i;
                v = j;
            }
        }
    }
    t[0][0] = u;
    t[1][0] = v;
    near[u] = near[v] = 0;

    for(i = 1; i <= n; i++)
    {
        if(near[i] != 0)
        {
            if(Cost[i][u] < Cost[i][v])
                near[i] = u;
            else
                near[i] = v;
        }
    }

    for(i = 1; i < (n - 1); i++)
    {
        min = I;
        for(j = 1; j <= n; j++)
        {
            if((Cost[j][near[j]] < min) && (near[j] != 0))
            {
                min = Cost[j][near[j]];
                k = j;
            }
        }
        t[0][i] = k;
        t[1][i] = near[k];
        near[k] = 0;
        
        for(j = 1; j <= n; j++)
        {
            if((Cost[j][k] < Cost[j][near[j]]) && (near[j] != 0))
                near[j] = k;
        }
    }

    for(i = 0; i < (n - 1); i++){
        cout << "(" << t[0][i] << "," << t[1][i] << ")" << endl;}
}
