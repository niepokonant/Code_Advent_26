#include <iostream> 
using namespace std;

int main()
{   string partial;
    char grid[142][142];
    int row = 0;
    int counter = 0;
    int counter_rotate = 0;
    while(cin>>partial)
    { 
        for(int i = 0; i<partial.length();i++)
        {
            grid[row][i] = partial[i];
        }
        row++;
    }

    for(int i = 0; i<142;i++)
    {
        for(int j = 0; j<142;j++)
        { 
            if(grid[i][j] == '#')
            for(int k = 1; k<142-max(i,j);k++)
            {
                if(grid[i+k][j+k] == '#' && grid[i][j+k] == '#' && grid[i+k][j] == '#')
                { 
                    counter++;
                }
                
            }

        }
    }

    for(int i = 0; i<142;i++)
    {
        for(int j = 0; j<142;j++)
        { 
            if(grid[i][j] == '#')
            for(int k = 0; k<142;k++)
            {   
                for(int l = 0; l<142;l++)
                {
                    if( i+k <=141 && j+l <= 141 && grid[i+k][j+l] == '#' && j-k>=0 && i+l <=141 && grid[i+l][j-k] == '#' && j+l-k <=141 && i+k+l<=141 && j+l-k>=0 && grid[i+k+l][j+l-k] == '#' && max(k,l) != 0)
                { 
                    counter_rotate++;
                }
                
            
        }

        }
    }
}

    cout << counter << endl;
    cout << counter_rotate-counter;
    
    return 0;
}