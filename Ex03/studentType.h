#include <string>
#include <cctype>

using namespace std;
class studentType {
    private:
        string studentName = "N/A";
        int testScore = 0, programScore = 0;
        char studentGrade = 'F';
    public:
        void setINFO(string newName, int tScore, int pScore) {
            studentName = newName;
            testScore = tScore;
            programScore = pScore;
            setGrade();
        };
        void setGrade() {
            double finalScore = (testScore + programScore) / 2;
            if (finalScore >= 90)
                studentGrade = 'A';
            else if (finalScore >= 80)
                studentGrade = 'B';
            else if (finalScore >= 70)
                studentGrade = 'C';
            else if (finalScore >= 60)
                studentGrade = 'D';
            else
                studentGrade = 'F';
        };
        void printINFO() {
            if (studentName != "N/A") {
                cout<<"Name: "<<studentName<<endl;
                cout<<"Test Score: "<<testScore<<endl;
                cout<<"Program Score: "<<programScore<<endl;
                cout<<"Grade: "<<studentGrade<<endl;
                cout<<endl;
            }
        };
};
