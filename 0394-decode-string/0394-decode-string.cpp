class Solution {
public:
	string decodeString(string s) {
		string res;
		stack<string>st;
		stack<int>cnt;
		int x=0;
		for(char c:s)
		{
			if(isdigit(c))
				x=x*10+c-'0';
			else if(c=='[')
			{
				cnt.push(x);
				st.push(res);
				x=0;
				res="";
			}
			else if(c==']')
			{
				int repeat=cnt.top();
				cnt.pop();
				string temp=res;
				res=st.top();
				st.pop();

				for(int i=0; i<repeat; i++)
					res+=temp;
			}
			else
				res+=c;
		}
		return res;
	}
};