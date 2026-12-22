class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> s;

    int i=0;
        while(i<operations.size())
        {
           

           if(operations[i]=="+")
            {int num1=s.top();
            s.pop();
             int num2=s.top();
             int sum=num1+num2;
             s.push(num1);
             s.push(sum);
            }

            else if(operations[i]=="D")
            {
                int num=s.top();
                s.push(2*num);
            }

            else if(operations[i]=="C")
            {
                s.pop();
            }

            else
            {
                s.push(stoi(operations[i]));
            }
            i++;
        }

        int sum=0;

        while(!s.empty())
        {
            int num=s.top();
            s.pop();
            sum+=num;
        }

        return sum;


    }
};