class Solution{
public:
    bool isPalindrome(string s) 
    {
        int left = 0;
        int right = s.length() - 1;

        while(left < right)
        {
            if(!isalnum(s[left]))
            {
                left++;
                continue;
            }
            if(!isalnum(s[right]))
            {
                right--;
                continue;
            }

            int a = tolower(s[left]);
            int b = tolower(s[right]);


            if(a != b)
            {
                return false;
            
            }
            left++;
            right--;
            
        }
        return true;
    }
};