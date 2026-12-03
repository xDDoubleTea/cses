#include <bits/stdc++.h>

using namespace std;

constexpr array<array<int, 2>, 4> dirs = {
	{
		{ 1, 0 },
		{ 0, 1 },
		{ -1, 0 },
		{ 0, -1 },
	},
};
constexpr array<char, 4> dirs_expr = { { 'D', 'R', 'U', 'L' } };

static char grid[1000][1000];
static char came_from[1000][1000];
int n, m;
pair<int, int> start, ed;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n >> m;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			cin >> grid[i][j];
			if (grid[i][j] == 'A')
				start = { i, j };
			if (grid[i][j] == 'B')
				ed = { i, j };
			came_from[i][j] = 'N';
		}
	}
	queue<pair<int, int> > q;
	q.push(start);
	while (!q.empty()) {
		auto [x, y] = q.front();
		q.pop();
		for (int i = 0; i < 4; ++i) {
			auto dx = dirs[i][0], dy = dirs[i][1];
			auto nx = x + dx, ny = y + dy;
			if (nx < 0 || ny < 0 || nx >= n || ny >= m)
				continue;
			if (grid[nx][ny] == '#')
				continue;
			grid[nx][ny] = '#';
			came_from[nx][ny] = dirs_expr[i];
			q.push({ nx, ny });
		}
	}
	if (came_from[ed.first][ed.second] == 'N') {
		cout << "NO\n";
		return 0;
	}
	auto [x, y] = ed;
	string ans;
	while (x != start.first || y != start.second) {
		ans += came_from[x][y];
		switch (came_from[x][y]) {
		case 'U':
			++x;
			break;
		case 'D':
			--x;
			break;
		case 'L':
			++y;
			break;
		case 'R':
			--y;
			break;
		case 'N':
			exit(1);
		default:
			exit(1);
		}
	}
	reverse(ans.begin(), ans.end());
	cout << "YES\n" << ans.length() << "\n" << ans << "\n";
}
