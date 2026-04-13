#include <iostream>
#define I INT_FAST8_MAX

using namespace std;

/*      Diagrammatic Graph

                           1
                          / \
                         /   \
                       15     25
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

int Edges[3][9] = {{1, 1, 2, 2, 3, 4, 4, 5, 5},
                   {2, 6, 3, 7, 4, 5, 7, 6, 7},
                   {25, 5, 12, 10, 8, 16, 14, 20, 18}};

int Set[8] = {-1, -1, -1, -1, -1, -1, -1, -1};

int Included[9] = {0};

int t[2][6];

// Function for Union of Set
void Union(int u, int v)
{
    if(Set[u] < Set[v])
    {
        Set[u] += Set[v];
        Set[v] = u;
    }
    else
    {
        Set[v] += Set[u];
        Set[u] = v;
    }
}

// Function to Find a Parent
int Find(int u)
{
    int x = u, v = 0;
    while(Set[x] > 0)
    {
        x = Set[x];
    }
    while(u != x)
    {
        v = Set[u];
        Set[u] = x;
        u = v;
    }

    return x;
}

int main()
{
    int i = 0, j, k, u, v, n = 7, e = 9, min = I;

    while(i < (n - 1))
    {
        min = I;

        for(j = 0; j < e; j++)
        {
            if((Edges[2][j] < min) && (Included[j] == 0))
            {
                min = Edges[2][j];
                k = j;
                u = Edges[0][j];
                v = Edges[1][j];
            }
        }

        if(Find(u) != Find(v))
        {
            t[0][i] = u;
            t[1][i] = v;
            Union(Find(u), Find(v));
            i++;
        }

        Included[k] = 1;
    }

    for(i = 0; i < (n - 1); i++){
        cout << "(" << t[0][i] << "," << t[1][i] << ")" << endl;}
}
