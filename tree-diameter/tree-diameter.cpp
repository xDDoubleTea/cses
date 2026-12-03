#include <bits/stdc++.h>
using namespace std;
vector<vector<int> > tr;
vector<bool> visited;

void farthest_node(int start, int &last)
{
	stack<pair<int, int> > st;
	st.push({ start, 0 });
	visited[start] = true;
	while (!st.empty()) {
		auto [node, cur_height] = st.top();
		visited[node] = true;
		last = node;
		st.pop();
		for (auto &neighbor : tr[node]) {
			if (visited[neighbor])
				continue;
			st.push({ neighbor, cur_height + 1 });
		}
	}
}
void farthest_node2(int start, int &last, int &dia)
{
	queue<pair<int, int> > q;
	q.push({ start, 0 });
	visited[start] = true;
	while (!q.empty()) {
		int m(q.size());
		dia++;
		while (m--) {
			auto [node, cur_height] = q.front();
			visited[node] = true;
			last = node;
			q.pop();
			for (auto &nei : tr[node]) {
				if (visited[nei])
					continue;
				q.push({ nei, cur_height + 1 });
			}
		}
	}
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	tr.resize(N + 2);
	visited.resize(N + 2, false);
	for (int i = 0; i < N - 1; i++) {
		int u, v;
		cin >> u >> v;
		u--;
		v--;
		tr[u].emplace_back(v);
		tr[v].emplace_back(u);
	}
	int leaf1{ -1 }, leaf2{ -1 };

	int dia{ -1 };
	farthest_node(0, leaf1);

	visited.assign(N + 2, false);

	farthest_node2(leaf1, leaf2, dia);
	cout << leaf1 << " " << leaf2 << "\n";

	cout << dia << "\n";
}
