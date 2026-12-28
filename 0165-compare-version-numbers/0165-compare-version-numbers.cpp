class Solution {
public:
    int fun(string version1, string version2, int ind1, int ind2){
        int n1 = version1.size();
        int n2 = version2.size();
        if(ind1>=n1 && ind2>=n2) return 0; 
        
        int i = ind1;
        int j = ind2;
        string temp1 = "";
        string temp2 = "";
        while(i<n1  && version1[i]!='.'){
            temp1+=version1[i];
            i++;
        }
        while(j<n2  && version2[j]!='.'){
            temp2+=version2[j];
            j++;
        }
        int num1 = 0;
        int num2 = 0;
        if(!temp1.empty()) num1 = stoi(temp1);
        if(!temp2.empty()) num2 = stoi(temp2);
        if(num1>num2) return 1;
        else if(num1<num2) return -1;
        ind1 = (i < n1) ? i + 1 : i;
        ind2 = (j < n2) ? j + 1 : j;
        return fun(version1,version2,ind1,ind2);
    }
    int compareVersion(string version1, string version2) {
        // int n1 = version1.size();
        // int s1 = version1.find('.');
        // int first1 = stoi(version1.substr(0,s1));
        // int second1 = stoi(version1.substr(s1+1,n1-s1));

        // int n2 = version2.size();
        // int s2 = version2.find('.');
        // int first2 = stoi(version2.substr(0,s2));
        // int second2 = stoi(version2.substr(s2+1,n2-s2));

        // if(first1>first2) return 1;
        // else if(first1<first2) return -1;
        // else {
        //     if(second1>second2) return 1;
        //     else if(second1<second2) return -1;
        //     else return 0;
        // }
        // return  0;
       
        return fun(version1,version2,0,0);
        
    }
};