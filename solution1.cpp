#include <string>
#include <vector>

using namespace std;

int solution(vector<int> ingredient) {
	int answer = 0;
	int bugersize = 4;
	vector<int> burger = { 1, 2, 3, 1 };
	vector<int>tower;
	for (int i = 0; i < ingredient.size(); i++)
	{
		tower.push_back(ingredient[i]);

		if (tower.size() >= burger.size())
		{
			if (tower[tower.size() - 1] == burger[3])
			{
				if (tower[tower.size() - 2] == burger[2]
					&& tower[tower.size() - 3] == burger[1]
					&& tower[tower.size() - 4] == burger[0])
				{
					answer++;
					for (int j = 0; j < bugersize; j++)
					{
						tower.pop_back();
					}
				}
			}
		}
	}
	return answer;
}

int solution(vector<int> ingredient) {
	int answer = 0;
	vector<int> v = { -1 };
	for (int x : ingredient) {
		if (v.back() == 1 && x == 2) v.back() = 12;
		else if (v.back() == 12 && x == 3) v.back() = 123;
		else if (v.back() == 123 && x == 1) answer++, v.pop_back();
		else v.push_back(x);
	}

	return answer;
}