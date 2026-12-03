#include <stdio.h>

#define MAXN 1005
char grid[MAXN + 1][MAXN + 1];
struct Point {
	int x;
	int y;
};

static struct Point st[MAXN * MAXN + 1];

static const int directions[4][2] = { { 1, 0 }, { -1, 0 }, { 0, 1 }, { 0, -1 } };

int n, m;
void dfs(const int i, const int j)
{
	grid[i][j] = '#';
	int p = 0;
	st[p] = (struct Point){ .x = i, .y = j };
	++p;
	while (p > 0) {
		int x = st[p - 1].x;
		int y = st[p - 1].y;
		--p;
		for (int d = 0; d < 4; ++d) {
			int nx = x + directions[d][0];
			int ny = y + directions[d][1];
			if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
			    grid[nx][ny] == '.') {
				grid[nx][ny] = '#';
				st[p] = (struct Point){ .x = nx, .y = ny };
				++p;
			}
		}
	}
}

int main()
{
	(void)scanf("%d%d", &n, &m);
	char buf[1024];
	for (int i = 0; i < n; ++i) {
		(void)scanf("%s", buf);
		for (int j = 0; j < m; ++j)
			grid[i][j] = buf[j];
	}

	int ans = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			if (grid[i][j] != '.')
				continue;
			ans++;
			dfs(i, j);
		}
	}
	printf("%d\n", ans);
	return 0;
}
