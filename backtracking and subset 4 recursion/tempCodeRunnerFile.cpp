#include <bits/stdc++.h>
using namespace std;
bool canplace(int mat[][9], int i, int j, int n, int number)
{
    for (int x = 0; x < n; x++)
    {
        if (mat[x][j] == number || mat[i][x] == number)
        {
            return false;
        }
    }
    int rn = sqrt(n);
    int sx = (i / rn) * rn;
    int sy = (j / rn) * rn;
    for (int x = sx; x < sx + rn; x++)
    {
        for (int y = sy; y < sy + rn; y++)
        {
            if (mat[x][y] == number)
            {
                return false;
            }
        }
    }
    return true;
}
bool sodukusolver(int mat[][9], int i, int j, int n)
{
    if (i == n)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cout << mat[i][j] << " ";
            }
            cout << endl;
        }
        return true;
    }
    if (j == n)
    {
        return sodukusolver(mat, i + 1, 0, n);
    }
    if (mat[i][j] != 0)
    {
        return sodukusolver(mat, i, j + 1, n);
    }
    for (int number = 1; number <= n; number++)
    {
        if (canplace(mat, i, j, n, number))
        {
            mat[i][j] = number;
            bool couldwesolve = sodukusolver(mat, i, j + 1, n);
            if (couldwesolve == true)
            {
                return true;
            }
        }
    }
    mat[i][j] = 0;
    return false;
}
int main()
{
    int n;
    cin >> n;
    //  int ans[n][n];
    int mat[9][9];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> mat[i][j];
        }
        cout << endl;
    }
    sodukusolver(mat, 0, 0, 9);
}
