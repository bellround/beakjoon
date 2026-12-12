#include <string>
#include <vector>

using namespace std;

string solution(string new_id) {
    char se[1111];
    int ii = 0;
    for (int i = 0; i < new_id.size(); i++)
    {
        se[ii] = tolower(new_id[i]);
        if(string("1234567890qwertyuiopasdfghjklzxcvbnm-_.").find(se[ii]) == string::npos || ((ii == 0 && new_id[i] == '.') || (se[ii - 1] == '.' && new_id[i] == '.')) )
        {
            continue;
        }
        else
        {
            ii += 1;
        }
    }
    if (ii == 0)
    {
        se[ii++] = 'a';
    }
    while (se[ii - 1] == '.')
    {
        ii -= 1;
    }
    if (ii >= 16)
    {
        ii = 15;
    }
    while (se[ii - 1] == '.')
    {
        ii -= 1;
    }
    while (ii <= 2)
    {
        se[ii] = se[ii - 1];
        ii += 1;
    }
    for (int i = 0; i < ii; i++)
    {
        printf("%c", se[i]);
    }
    return string(se, ii);
}