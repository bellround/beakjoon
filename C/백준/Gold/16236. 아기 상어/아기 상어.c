#include <stdio.h>
int xx[4] = {0, 0, -1, 1};
int yy[4] = {-1, 1, 0, 0};
int xy, yx;
int size = 2, food = 0;
int bfs(int n, int a[50][50])
{
    int v[50][50] = {0};
    v[yx][xy] = 1;
    int q[500][2] = {0};
    int front = 0, rear = 1;
	q[front][0] = xy;
	q[front][1] = yx;

    while(front < rear){
		int x = q[front][0];
		int y = q[front][1];
		front++;
		for(int i = 0; i<4; i++){
			int nx = x + xx[i];
			int ny = y + yy[i];
			if(nx < 1 || ny < 1 || nx > n || ny > n)
            {
				continue;
            }
			if(a[ny][nx] > size || v[ny][nx])
            {
				continue;
            }
			v[ny][nx] = v[y][x] + 1;
			q[rear][0] = nx;
			q[rear][1] = ny;
			rear++;
		}
	}
	int e[50][50] = {0};
	int eat = 0;
	int guri = 999;

	for(int i = 0; i <= n; i++){
		for(int j =0 ; j <= n; j++){
			if(v[i][j] && a[i][j] < size && a[i][j] > 0){
				e[i][j] = v[i][j] - 1;
				eat = 1;
				if(v[i][j] - 1 <= guri)
					guri = v[i][j] - 1;
			}
		}
	}

	if(!eat){
		return 0;
	}

	int end = 0;
	int fx = xy, fy = yx;

	for(int i = 1; i <= n && !end; i++){
		for(int j = 1; j <= n; j++){
			if(guri == e[i][j]){
				end = 1;
				fx = j;
				fy = i;
				break;
			}
		}
	}

	a[fy][fx] = 0;
	xy = fx;
	yx = fy;
	food++;
	if (food == size){
		food = 0;
		size++;
	}

	return guri;
}

int main()
{
    int n;
    int a[50][50];
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            int aa;
            scanf("%d", &aa);
            a[i][j] = aa;
            if (aa == 9)
            {
                xy = j;
                yx = i;
                a[i][j] = 0;
            }
        }
    }
    int t = 0;
    while(1) {
        int time = bfs(n, a);
        if(time == 0) break;
        t += time;
    }
    printf("%d\n", t);
}
