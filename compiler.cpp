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

bool cmp(char *a, char *b)
{
	for (int i = 0; i < 10000; i++)
	{
		if (a[i] != b[i])
		{
			return 0;
		}
		if (a[i] == '\0')
		{
			break;
		}
	}
	return 1;
}

bool end()
{
	char end[100] = "all end";
	return cmp(c, end);
}

void outPut(char c[])
{
	for (int i = 0; i < 10000; i++)
	{
		if (c[i] == '\0')
		{
			break;
		}
		cout << c[i];
	}
	cout << endl;
}

void trim(int start, int end, char *strIn, char *strOut){

    int i, j ;
    i = start;
    j = end;
    while(strIn[i] == ' ')
        ++i;
    while(strIn[j] == ' ')
        --j;
    strncpy(strOut, strIn + i , j - i + 1);
    strOut[j - i + 1] = '\0';
}

void getFirstWord(int start, char *from, char *word)
{
	int sz = -1;
	for (int i = start; i < 10000; i++)
	{
		if (from[i] == ' ' || from[i] == '\0')
		{
			break;
		}
		word[++sz] = from[i];
	}
	word[++sz] = '\0';
}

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
	while (s[s.size()-1] != '.')
	{
		s.pop_back();
	}
	s.pop_back();
	string s1 = s + ".err";
	ofstream ofs;
	ofs.open(s1.data());
	s1 = s + ".cr";
	freopen(s1.data(), "w", stdout); 
	auto old_buf = cerr.rdbuf(ofs.rdbuf());
	if (!ifs.is_open())
	{
		cerr << "We can\'t find " << s << ", so the compiler end. code: 1";
		return -1;
	}
	while(ifs.getline(c, 10000))
	{
		l++;
		trim(0, strlen(c)-1, c, c);
		if (c[0] == '~')
		{
			continue;
		}
		char word[10010];
		getFirstWord(0, c, word);
		if (cmp(word, "num"))
		{
			char name[10010];
			trim(3, strlen(c)-1, c, name);
			string nm(name);
			mp[nm] = 1;
			cout << "num " << nm << " end" << endl;
		}
		else if (cmp(word, "output"))
		{
			char name[10010];
			trim(6, strlen(c)-1, c, name);
			char type = name[0];
			trim(1, strlen(c)-1, name, name);
			string nm(name);
			if (type == 'n')
			{
				if (iskey(nm))
				{
					cout << "output n " << nm << " end" << endl;
				}
				else
				{
					cerr << "line " << l << ": We find one compile error, so the compiler end. code:2\n";
					return -1;
				}
			}
			else if (type == 's')
			{
				for (auto &c : nm)
				{
					if (c == ' ')
					{
						c = '_';
					}
				}
				cout << "output s " << nm << " end" << endl;
			}
			else
			{
				cerr << "line " << l << ": We find one compile error, so the compiler end. code:3\n";
				return -1;
			}
		}
		else if (cmp(word, "input"))
		{
			char name[10010];
			trim(5, strlen(c)-1, c, name);
			string nm(name);
			if (iskey(nm))
			{
				cout << "input " << nm << " end" << endl;
			}
			else
			{
				cerr << "line " << l << ": We find one compile error, so the compiler end. code:4\n";
				return -1;
			}
		}
		else
		{
			string nm(word);
			if (iskey(nm))
			{
				char exp[10010];
				trim(strchr(c, '=')-c+1, strlen(c)-1, c, exp);
				string e(exp);
				cout << "exp " << nm << " " << e << " end" << endl;
				{
//				string s;
//				stack<int> st;
//				strcat(exp, " ");
//				for (int i = 0; i < strlen(exp); i++)
//				{
//					char c = exp[i];
//					if (c == ' ')
//					{
//						if (s == "")
//						{
//							continue;
//						}
//						clog << "		We find a subject: " << s << ", ";
//						if (s == "+")
//						{
//							if (s.empty())
//							{
//								clog << "We find one compile error, so the compiler end. code:6.1\n";
//								return -1;
//							}
//							int a, b = st.top();
//							st.pop();
//							if (s.empty())
//							{
//								clog << "We find one compile error, so the compiler end. code:6.1\n";
//								return -1;
//							}
//							a = st.top();
//							st.pop();
//							st.push(a + b);
//							clog << "We push " << a << " + " << b << "." << endl;
//						}
//						else if (s == "-")
//						{
//							if (s.empty())
//							{
//								clog << "We find one compile error, so the compiler end. code:6.1\n";
//								return -1;
//							}
//							int a, b = st.top();
//							st.pop();
//							if (s.empty())
//							{
//								clog << "We find one compile error, so the compiler end. code:6.1\n";
//								return -1;
//							}
//							a = st.top();
//							st.pop();
//							st.push(a - b);
//							clog << "We push " << a << " - " << b << "." << endl;
//						}
//						else if (s == "*")
//						{
//							if (s.empty())
//							{
//								clog << "We find one compile error, so the compiler end. code:6.1\n";
//								return -1;
//							}
//							int a, b = st.top();
//							st.pop();
//							if (s.empty())
//							{
//								clog << "We find one compile error, so the compiler end. code:6.1\n";
//								return -1;
//							}
//							a = st.top();
//							st.pop();
//							st.push(a * b);
//							clog << "We push " << a << " * " << b << "." << endl;
//						}
//						else if (s == "/")
//						{
//							if (s.empty())
//							{
//								clog << "We find one compile error, so the compiler end. code:6.1\n";
//								return -1;
//							}
//							int a, b = st.top();
//							st.pop();
//							if (s.empty())
//							{
//								clog << "We find one compile error, so the compiler end. code:6.1\n";
//								return -1;
//							}
//							a = st.top();
//							st.pop();
//							st.push(a / b);
//							clog << "We push " << a << " / " << b << "." << endl;
//						}
//						else if (s == "%")
//						{
//							if (s.empty())
//							{
//								clog << "We find one compile error, so the compiler end. code:6.1\n";
//								return -1;
//							}
//							int a, b = st.top();
//							st.pop();
//							if (s.empty())
//							{
//								clog << "We find one compile error, so the compiler end. code:6.1\n";
//								return -1;
//							}
//							a = st.top();
//							st.pop();
//							st.push(a % b);
//							clog << "We push " << a << " % " << b << "." << endl;
//						}
//						else if (s == "^")
//						{
//							if (s.empty())
//							{
//								clog << "We find one compile error, so the compiler end. code:6.1\n";
//								return -1;
//							}
//							int a, b = st.top();
//							st.pop();
//							if (s.empty())
//							{
//								clog << "We find one compile error, so the compiler end. code:6.1\n";
//								return -1;
//							}
//							a = st.top();
//							st.pop();
//							st.push(pow(a, b));
//							clog << "We push " << a << " ^ " << b << "." << endl;
//						}
//						else if ('0' <= s[0] && s[0] <= '9')
//						{
//							size_t pos;
//							int num = stoll(s, &pos);
//							if (pos != s.size())
//							{
//								clog << "We find one compile error, so the compiler end. code:6.2\n";
//								return -1;
//							}
//							st.push(num);
//							clog << "We push " << num << "." << endl;
//						}
//						else
//						{
//							if (iskey(s))
//							{
//								st.push(mp[s]);
//								clog << "Its value is " << mp[s] << ", we push it." << endl;
//							}
//							else
//							{
//								clog << "We find one compile error, so the compiler end. code:6.3\n";
//								return -1;
//							}
//						}
//						s = "";
//					}
//					else
//					{
//						s.push_back(c);
//					}
//				}
//				if (st.size() != 1)
//				{
//					clog << "We find one compile error, so the compiler end. code:6.4\n";
//					return -1;
//				}
//				else
//				{
//					mp[nm] = st.top();
//					clog << "The expression\'s value is " << mp[nm] << ", we assign it to " << nm << "." << endl; 
//				}
				}
			}
			else
			{
				cerr << "line " << l << ": We find one compile error, so the compiler end. code:5\n";
				return -1;
			}
		}
	}
	cout << "allend" << endl;
	ifs.close();
	ofs.close();
	return 0;
}
