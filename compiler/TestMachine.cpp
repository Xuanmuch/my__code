#include <bits/stdc++.h>
#include <conio.h>
#define pii pair<int, int>
#define mkp make_pair
#define fi first
#define se second
#define int long long
using namespace std;

string cmdPopen(const string& cmdLine) {
    char buffer[1024] = { '\0' };
    FILE* pf = NULL;
    pf = _popen(cmdLine.c_str(), "r");
    if (NULL == pf) {
        printf("open pipe failed\n");
        return string("");
    }
    string ret;
    while (fgets(buffer, sizeof(buffer), pf)) {
        ret += buffer;
    }
    _pclose(pf);
    return ret;
}

bool cmp(string s1, string s2)
{
	ifstream ifs1, ifs2;
	ifs1.open(s1.data());
	ifs2.open(s2.data());
	string l1, l2;
	while (getline(ifs1, l1) && getline(ifs2, l2))
	{
		while (l1[l1.size()-1] == ' ')
		{
			l1.pop_back();
		}
		while (l2[l2.size()-1] == ' ')
		{
			l2.pop_back();
		}
		if (l1 != l2)
		{
			return 1;
		}
	}
	while (getline(ifs1, l1) || getline(ifs2, l2))
	{
		while (l1[l1.size()-1] == ' ')
		{
			l1.pop_back();
		}
		while (l2[l2.size()-1] == ' ')
		{
			l2.pop_back();
		}
		if (l1 != l2)
		{
			return 1;
		}
	}
	return 0;
}

signed main(signed argc, char *argv[])
{
	if (argc != 5)
	{
		cerr << "arg error: no full arg!!\n";
		return 1;
	}
	string code_ad(argv[1]), case_ad(argv[2]), pname(argv[3]), s(argv[4]);
	size_t pos;
	int num = stoll(s, &pos);
	if (pos != s.size())
	{
		cerr << "arg error: not a number!!\n";
		return 1;
	}
	string code = "compiler.exe " + code_ad + "/" + pname + ".cx";
	system(code.data());
	bool b = stoll(cmdPopen("echo %errorlevel%"));
	if (b)
	{
		cout << "±àÒëÊ§°Ü¡£"; 
	}
	else
	{
		cout << "±àÒë³É¹¦¡£";
	}
	string input = case_ad + "/" + pname + ".in", output = case_ad + "/" + pname + ".out";
//	cout << cmp("a.txt", "b.txt");
	for (int i = 1; i <= num; i++)
	{
		string case_in_nm = case_ad + "/" + pname + "_" + to_string(i) + ".in", case_out_nm = case_ad + "/" + pname + "_" + to_string(i) + ".out"; 
	}
	return 0;
}
