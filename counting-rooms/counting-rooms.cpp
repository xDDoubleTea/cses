#include <iostream>
#include <stack>
#include <vector>
#include <array>
using namespace std;

vector<vector<char> > grid;

int n, m;
const array<array<int, 2>, 4> directions = {
	{ { { 1, 0 } }, { { -1, 0 } }, { { 0, 1 } }, { { 0, -1 } } }
};
void dfs(int i, int j)
{
	stack<pair<int, int> > st;
	st.push({ i, j });
	grid[i][j] = '#';
	while (!st.empty()) {
		auto [x, y] = st.top();
		st.pop();
		for (auto &[dx, dy] : directions) {
			int nx = x + dx;
			int ny = y + dy;
			if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
			    grid[nx][ny] == '.') {
				grid[nx][ny] = '#';
				st.push({ nx, ny });
			}
		}
	}
}
int main(void)
{
	cin >> n >> m;
	grid.resize(n, vector<char>(m));
	for (int i = 0; i < n; ++i)
		for (int j = 0; j < m; ++j)
			cin >> grid[i][j];

	int room_count = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			if (grid[i][j] != '.')
				continue;
			room_count++;
			dfs(i, j);
		}
	}
	cout << room_count << "\n";

	return 0;
}
