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

int GetAns(string exp)
{
	string s;
	exp.push_back(',');
	stack<int> st;
	for (auto c : exp)
	{
		if (c == ',')
		{
			if (s == "")
			{
				continue;
			}
			if (s == "+")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a + b);
			}
			else if (s == "-")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a - b);
			}
			else if (s == "*")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a * b);
			}
			else if (s == "/")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a / b);
			}
			else if (s == "%")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a % b);
			}
			else if (s == "**")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(pow(a, b));
			}
			else if (s == "==")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a == b);
			}
			else if (s == "!=")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a != b);
			}
			else if (s == "<")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a < b);
			}
			else if (s == ">")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a > b);
			}
			else if (s == "<=")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a <= b);
			}
			else if (s == ">=")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a >= b);
			}
			else if (s == "|")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a | b);
			}
			else if (s == "&")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a & b);
			}
			else if (s == "^")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				int a, b = st.top();
				st.pop();
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
				}
				a = st.top();
				st.pop();
				st.push(a ^ b);
			}
			else if (s == "~")
			{
				if (s.empty())
				{
					cerr << "No full value. \n";
					throw "No full value. \n";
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
					cerr << ("A number isn't a number: " + s + ".\n");
					throw ("A number isn't a number: " + s + ".\n");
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
					cerr << ("Not a variable: " + s + ".\n");
					throw ("Not a variable: " + s + ".\n");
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
		cerr << "No full value. \n";
		throw "No full value. \n";
	}
	return st.top();
}

void WorkOut(vector<string> s) 
{
	for (int i = 0; i < s.size(); i++)
	{
		if (s[i] == "num")
		{
			i++;
			mp[s[i]] = 0;
			i++;
		}
		else if (s[i] == "output")
		{
			string type = s[++i];
			i++;
			if (type == "n")
			{
				cout << mp[s[i]];
			}
			else if (type == "s")
			{
				for (auto &c : s[i])
				{
					if (c == '_')
					{
						c = ' ';
					}
				}
				cout << s[i];
			}
			else if (type == "endl")
			{
				i--;
				cout << "\n";
			}
			i++;
		}
		else if (s[i] == "input")
		{
			i++;
			int x;
			cin >> x;
			mp[s[i]] = x;
			i++;
		}
		else if (s[i] == "fin")
		{
			i++;
			freopen(s[i].data(), "r", stdin);
			i++;
		}
		else if (s[i] == "fout")
		{
			i++;
			freopen(s[i].data(), "w", stdout);
			i++;
		}
		else if (s[i] == "if")
		{
			i++;
			if (!GetAns(s[i]))
			{
				int ifcnt = 1;
				while (ifcnt)
				{
					i++;
					if (s[i] == "if")
					{
						ifcnt++;
					}
					if (s[i] == "endif")
					{
						ifcnt--;
					}
				}
			}
		}
		else if (s[i] == "exp")
		{
			string nm = s[++i], exp = s[++i];
			mp[nm] = GetAns(exp);
			i++;
		}
		else if (s[i] == "for")
		{
			string exp = s[++i];
			vector <string> infor;
			int forcnt = 1;
			while (forcnt)
			{
				i++;
				if (s[i] == "for")
				{
					forcnt++;
				}
				if (s[i] == "endfor")
				{
					forcnt--;
				}
				if (forcnt)
				{
					infor.push_back(s[i]);
				}
			}
			while (GetAns(exp))
			{
				WorkOut(infor);
			}
		}
	}
}

signed main(signed argc, char* argv[])
{
	if (argc != 2)
	{
		cerr << "arg error!!";
		throw "arg error!!";
	}
	string s(argv[1]);
	ifstream ifs;
	ifs.open(s.data());
	if (!ifs.is_open())
	{
		cerr << "We can\'t find " + s + ", so the runner end. ";
		throw "We can\'t find " + s + ", so the runner end. ";
	}
	vector <string> mian;
	while(s != "allend")
	{
		ifs >> s;
		if (s != "allend")
		{
			mian.push_back(s);
		}
	}
	WorkOut(mian);
	ifs.close();
	return 0;
}
