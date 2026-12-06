class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) 
    {
        int skip = 0;
        while(sandwiches.empty() == false && skip < students.size())
        {
            if (students[0] == sandwiches[0])
            {
                students.erase(students.begin());
                sandwiches.erase(sandwiches.begin());
                skip = 0;
            }
            else
            {
                int temp = students[0];
                students.erase(students.begin());
                students.push_back(temp);
                skip++;
            }
        }

        return students.size();
        
    }
};