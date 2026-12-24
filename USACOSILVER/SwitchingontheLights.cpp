// NO TEMPLATE!!!!!!!!!!!!!!!!!
#include <fstream>
#include <vector>

int m, n, lit = 0;
bool isLit[101][101], visited[101][101];
std::vector<std::pair<int, int>> roomsThisCanTurnOn[101][101];

void turnOnLights(int x, int y) {
    if (!isLit[x][y] || visited[x][y] || x < 1 || y < 1 || x > n || y > n) return;

    visited[x][y] = true;

    for (auto room: roomsThisCanTurnOn[x][y]) {
        if (!isLit[room.first][room.second]) lit++;
        isLit[room.first][room.second] = true;

        // If this room connects to a visited room, it can be visited
        if (visited[room.first + 1][room.second] || visited[room.first - 1][room.second] || visited[room.first][room.second + 1] || visited[room.first][room.second - 1]) {
            turnOnLights(room.first, room.second);
        }
    }

    turnOnLights(x, y + 1);
    turnOnLights(x, y - 1);
    turnOnLights(x + 1, y);
    turnOnLights(x - 1, y);
}

int main() {
    std::ifstream fin("lightson.in");
    
    fin >> n >> m;
    int x, y, a, b;

    for (int i = 0; i < m; i++) {
        fin >> x >> y >> a >> b;
        roomsThisCanTurnOn[x][y].push_back({a, b});
    }

    isLit[1][1] = true;

    turnOnLights(1, 1);

    std::ofstream fout("lightson.out");
    fout << lit + 1 << '\n';
}