#include <bits/stdc++.h>
#include <conio.h>
#define pii pair<int, int>
#define mkp make_pair
#define fi first
#define se second
#define int long long
using namespace std;
char c[10010];
int l = 0, ifcnt = 0, forcnt = 0;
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
    while(strIn[i] == ' ' || strIn[i] == 9)
        ++i;
    while(strIn[j] == ' ' || strIn[j] == 9)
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
		return 1;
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
		return 1;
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
		else if (cmp(word, "fin"))
		{
			char name[10010];
			trim(3, strlen(c)-1, c, name);
			cout << "fin " << name << " end" << endl;
		}
		else if (cmp(word, "fout"))
		{
			char name[10010];
			trim(4, strlen(c)-1, c, name);
			cout << "fout " << name << " end" << endl;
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
					return 1;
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
			else if (type == '\\')
			{
				cout << "output endl end" <<endl;
			}
			else
			{
				cerr << "line " << l << ": We find one compile error, so the compiler end. code:3\n";
				return 1;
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
				cerr << "line " << l << ": We find one compile error, so the compiler end. code:2\n";
				return 1;
			}
		}
		else if (cmp(word, "if"))
		{
			char exp[10010];
			trim(strchr(c, '(')-c+1, strrchr(c, ')')-c-1, c, exp);
			cout << "if " << exp << endl;
			ifcnt++;
		}
		else if (cmp(word, "endif"))
		{
			if (ifcnt > 0)
			{
				cout << "endif" << endl;
				ifcnt--;
			}
			else
			{
				cerr << "line " << l << ": We find one compile error, so the compiler end. code:4.1\n";
				return 1;
			}
		}
		else if (cmp(word, "for"))
		{
			char exp[10010];
			trim(strchr(c, '(')-c+1, strrchr(c, ')')-c-1, c, exp);
			cout << "for " << exp << endl;
			forcnt++;
		}
		else if (cmp(word, "endfor"))
		{
			if (forcnt > 0)
			{
				cout << "endfor" << endl;
				forcnt--;
			}
			else
			{
				cerr << "line " << l << ": We find one compile error, so the compiler end. code:5.1\n";
				return 1;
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
			}
			else
			{
				cerr << "line " << l << ": We find one compile error, so the compiler end. code:2\n";
				return 1;
			}
		}
	}
	if (ifcnt)
	{
		cerr << "line " << l << ": We find one compile error, so the compiler end. code:4.2\n";
		return 1;
	}
	if (forcnt)
	{
		cerr << "line " << l << ": We find one compile error, so the compiler end. code:5.2\n";
		return 1;
	}
	cout << "allend" << endl;
	ifs.close();
	ofs.close();
	return 0;
}
