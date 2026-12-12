#include <bits/stdc++.h>
#include <conio.h>
#define pii pair<int, int>
#define mkp make_pair
#define fi first
#define se second
#define int long long
using namespace std;
char c[10010];
int l = 0;
map<string, int> mp;

bool iskey(string k)
{
	return mp.count(k);  
}

signed main(signed argc, char* argv[])
{
	if (argc != 2)
	{
		cout << "arg error!!";
		return 0;
	}
	string s(argv[1]);
	ifstream ifs;
	ifs.open(s.data());
	if (!ifs.is_open())
	{
		cerr << "We can\'t find " << s << ", so the runner end. ";
		return 1;
	}
	while(s != "allend")
	{
		ifs >> s;
		if (s == "allend")
		{
			break;
		}
		if (s == "num")
		{
			ifs >> s;
			mp[s] = 0;
			ifs >> s;
		}
		else if (s == "output")
		{
			string type;
			ifs >> type >> s;
			if (type == "n")
			{
				cout << mp[s];
			}
			else if (type == "s")
			{
				for (auto &c : s)
				{
					if (c == '_')
					{
						c = ' ';
					}
				}
				cout << s;
			}
			ifs >> s;
		}
		else if (s == "input")
		{
			ifs >> s;
			int x;
			cin >> x;
			mp[s] = x;
			ifs >> s;
		}
		else if (s == "exp")
		{
			string exp, nm;
			ifs >> nm >> exp;
			string s;
			exp.push_back(',');
			stack<int> st;
			for (auto c : exp)
			{
				if (c == ',')
				{
//					cout << s << " ";
					if (s == "")
					{
						continue;
					}
					if (s == "+")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a + b);
					}
					else if (s == "-")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a - b);
					}
					else if (s == "*")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a * b);
					}
					else if (s == "/")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a / b);
					}
					else if (s == "%")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a % b);
					}
					else if (s == "**")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(pow(a, b));
					}
					else if (s == "==")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a == b);
					}
					else if (s == "!=")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a != b);
					}
					else if (s == "<")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a < b);
					}
					else if (s == ">")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a > b);
					}
					else if (s == "<=")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a <= b);
					}
					else if (s == ">=")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a >= b);
					}
					else if (s == "|")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a | b);
					}
					else if (s == "&")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a & b);
					}
					else if (s == "^")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a, b = st.top();
						st.pop();
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						a = st.top();
						st.pop();
						st.push(a ^ b);
					}
					else if (s == "~")
					{
						if (s.empty())
						{
							cerr << "No full values. Code:2\n";
							return 1;
						}
						int a = st.top();
						st.pop();
						st.push(~a);
					}
					else if ('0' <= s[0] && s[0] <= '9' || s[0] == '-')
					{
						size_t pos;
						int num = stoll(s, &pos);
						if (pos != s.size())
						{
							cerr << "A number isn't a number: " << s << ". code:3\n";
							return 1;
						}
						st.push(num);
					}
					else
					{
						if (iskey(s))
						{
							st.push(mp[s]);
						}
						else
						{
							cerr << "Not a variable: " << s << ". code:4\n";
							return 1;
						}
					}
					s = "";
				}
				else
				{
					s.push_back(c);
				}
			}
			if (!st.size())
			{
				clog << "No full value. Code:5\n";
				return 1;
			}
			else
			{
				mp[nm] = st.top();
			}
			ifs >> s;
		}
	}
	ifs.close();
	cout << "\n按任意键继续……";
	while(!_kbhit()){}
	getch();
	return 0;
}
