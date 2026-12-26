#include <bits/stdc++.h>
#include <conio.h>
#define pii pair<int, int>
#define mkp make_pair
#define fi first
#define se second
#define int long long
using namespace std;
int score = 0;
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
//	cout << s2 << " " << ifs2.is_open() << "\n";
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
//		cout << l1 << "#\n" << l2 << "!\n";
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
//		cout << l1 << "#\n" << l2 << "!\n";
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
	string code = "compiler.exe " + code_ad + "/" + pname + ".cx", nm = pname + ".res";
	system(code.data());
	bool b = stoll(cmdPopen("echo %errorlevel%"));
//get the args

	ofstream fs(nm.data());
	if (b)
	{
		fs << "编译失败。\n";
		return 1; 
	}
	else
	{
		fs << "编译成功。\n";
	}
//compile 

	string input = code_ad + "/" + pname + ".in", output = code_ad + "/" + pname + ".out";
	ifstream i1, i2; ofstream o1, o2;
	string line;
	for (int i = 1; i <= num; i++)
	{
		string case_in_nm = case_ad + "/" + pname + "_" + to_string(i) + ".in", case_out_nm = case_ad + "/" + pname + "_" + to_string(i) + ".out";
		i1.open(case_in_nm), i2.open(case_out_nm);
		o1.open(input), o2.open(output);
		while(getline(i1, line))
		{
			o1 << line << "\n";
		}
		while(getline(i2, line))
		{
			o2 << line << "\n";
		}
		i1.close(), i2.close();o1.close(), o2.close();
		code = "runner.exe " + code_ad + "/" + pname + ".cr";
		system(code.data());
		bool b = stoll(cmdPopen("echo %errorlevel%"));
		if (b)
		{
			fs << "运行时错误。\n";
			continue;
		}
		if (cmp(output, case_out_nm))
		{
			fs << "答案错误。\n";
		}
		else
		{
			score++;
			fs << "正确\n";
		}
	}
	fs << "本题得分：" << 100.0 / num * score << endl;
	fs.close();
	return 0;
}
