#include <iostream> 
using namespace std;

int main()
{
    int instructions[1100];
    int total = 0;
    int change_total;
    string full_instruction;
    cin >> full_instruction;
    instructions[0] = 1;
    for(int i = 0; i < full_instruction.length()+1;i++)
    {
        switch(full_instruction[i])
        {
            case 'r':
            instructions[i+1] = 1;
            break;
            case 'o':
            instructions[i+1] = 2;
            break;
            case 'y':
            instructions[i+1] = 3;
            break;
            case 'g':
            instructions[i+1] = 4;
            break;
            case 'b':
            instructions[i+1] = 5;
            break;
            case 'v':
            instructions[i+1] = 6;
            break;
        }
    }

    for(int i = 0; i < full_instruction.length();i++)
    {
        change_total = (instructions[i+1] - instructions[i])%6;
        if(change_total<=0)
        change_total+=6;
        total+= change_total;
        
    }

    
    int counter_r = 0;
    int counter_o = 0;
    int counter_y = 0;
    int counter_g = 0;
    int counter_b = 0;
    int counter_v = 0;

    for(int i = 0; i < full_instruction.length()+1;i++)
    {
        switch(full_instruction[i])
        {
            case 'r':
            counter_r++;
            break;
            case 'o':
            counter_o++;
            break;
            case 'y':
            counter_y++;
            break;
            case 'g':
            counter_g++;
            break;
            case 'b':
            counter_b++;
            break;
            case 'v':
            counter_v++;
            break;
        }
    }

    cout << total << endl;
    cout << (counter_r+counter_o+counter_y+counter_g+counter_b+counter_v)*6 - 5;



    
    return 0;
}