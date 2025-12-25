#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define lli long long int
#define yes cout<<"Yes"<<endl
#define no cout<<"No"<<endl
#define pb push_back
#define fo(i,n) for(i=0;i<n;i++)
#define fl(i,n) for(i=1;i<=n;i++)
#define wt while(t--)
#define pi acos(-1.0)
#define ppi 3.141592654
#define pii pair<int,int>
#define pll pair<ll,ll>
//angle=cos((pi*c)/180.0)
const int MOD=1e9+7;
//memset(v,0,sizeof(v));
vector<ll>v[27];

int main()
{
    int semesters, s;
    cout << "Enter number of semesters: ";
    cin >> semesters;

    double overallGradePoints = 0.0;
    double overallCredits = 0.0;

    for (s = 1; s <= semesters; s++)
    {
        int numCourses, i;
        cout << "\nEnter the number of courses in Semester " << s << ": ";
        cin >> numCourses;

        vector<double> grades(numCourses), credits(numCourses);
        double semesterGradePoints = 0.0;
        double semesterCredits = 0.0;

        // Input grades and credit hours
        for (i = 0; i < numCourses; i++)
        {
            cout << "\nCourse " << i + 1 << endl;
            cout << "Enter grade point: ";
            cin >> grades[i];
            cout <<"Enter credit hours: ";
            cin >> credits[i];

            semesterGradePoints += (grades[i] * credits[i]);

            semesterCredits += credits[i];
        }

        // Display individual course details
        cout << "\n--- Semester " << s << " Course Details ---\n";
        for(int i = 0; i < numCourses; i++)
        {
            cout << "Course " << i + 1
                 << " | Grade: " << grades[i]
                 << " | Credits: " << credits[i] << endl;
        }

        // Calculate GPA
        double semesterGPA = semesterGradePoints / semesterCredits;

        cout << "Semester " << s << " GPA: "
             << fixed << setprecision(2) << semesterGPA << endl;

        overallGradePoints += semesterGradePoints;
        overallCredits += semesterCredits;
    }


    double finalCGPA = overallGradePoints / overallCredits;
    cout << "Overall CGPA: " << fixed << setprecision(2) << finalCGPA << endl;
}
