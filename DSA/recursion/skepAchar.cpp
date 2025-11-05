#include <iostream>
#include <string>
using namespace std;
void removeChar(string ans, string original)
{
    char ch = original[0];
    if (original.length() == 0)
    {
        cout << ans;
        return;
    }
    if (ch == 'a')
        removeChar(ans, original.substr(1));
    else
        /* The line `removeChar(ans + 1, original.substr(1));` is recursively calling the `removeChar`
        function with an updated `ans` and `original` string. */
        removeChar(ans + ch, original.substr(1));
}
int main()
{
    string str = "raghav Garg";
    removeChar("", str);
}