#include <bits/stdc++.h>
#include <vector>

using namespace std;

vector<vector<int> > gph;
vector<bool> visited;
struct DSU {
	std::vector<int> p;
	std::vector<int> size;
	int conn;

	explicit DSU(int n)
		: p(n)
		, size(n, 1)
		, conn(n)
	{
		std::iota(p.begin(), p.end(), 0);
	}

	int find(int u)
	{
		while (u != p[u])
			u = p[u] = p[p[u]];
		return u;
	}

	bool unite(int u, int v)
	{
		if ((u = find(u)) == (v = find(v)))
			return false;
		if (size[u] < size[v])
			std::swap(u, v);
		size[u] += size[v];
		size[v] = 0;
		conn--;
		p[v] = u;
		return true;
	}
};

int dfs(int start)
{
	stack<int> stk;
	stk.push(start);
	int count = 0;
	while (!stk.empty()) {
		int nd = stk.top();
		stk.pop();
		for (auto &nei : gph[nd]) {
			if (visited[nei])
				continue;
			visited[nei] = true;
			count++;
			stk.push(nei);
		}
	}
	return count;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, m;
	cin >> n >> m;

	// DSU dsu(n);
	gph.resize(n);
	visited.resize(n, false);
	for (int i = 0; i < m; ++i) {
		int u, v;
		cin >> u >> v;
		--u, --v;
		gph[u].push_back(v);
	}

	int a = -1, b = -1;
	for (int i = 0; i < n; ++i) {
		visited.assign(n, false);
		if (dfs(i) != n) {
			a = i;
			goto bad;
		}
	}

good:
	cout << "YES\n";
	return 0;
bad:
	cout << "NO\n";
	for (int j = 0; j < n; ++j) {
		if (visited[j])
			continue;
		b = j;
	}
	cout << a + 1 << " " << b + 1 << "\n";
	return 0;
}
