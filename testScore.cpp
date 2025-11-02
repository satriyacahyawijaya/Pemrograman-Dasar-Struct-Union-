#include <iostream>
#include <string>
using namespace std;

struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
} ;

int main () {

    studentType student[20] = {
        {"Andi", "Pratama", 92, ' '},
        {"Budi", "Santoso", 76, ' '},
        {"Citra", "Wulandari", 88, ' '},
        {"Deni", "Saputra", 69, ' '},
        {"Evi", "Lestari", 95, ' '},
        {"Fajar", "Nugroho", 81, ' '},
        {"Gita", "Rahmawati", 73, ' '},
        {"Hari", "Setiawan", 100, ' '},
        {"Indah", "Sari", 85, ' '},
        {"Joko", "Firmansyah", 64, ' '},
        {"Kiki", "Utami", 91, ' '},
        {"Lina", "Hidayat", 78, ' '},
        {"Maya", "Putri", 82, ' '},
        {"Nanda", "Saputri", 70, ' '},
        {"Oki", "Susanto", 89, ' '},
        {"Puspita", "Handayani", 93, ' '},
        {"Rudi", "Kurniawan", 67, ' '},
        {"Sinta", "Wijaya", 97, ' '},
        {"Tono", "Hermawan", 74, ' '},
        {"Vina", "Dewi", 86, ' '},
    } ;

    for (int i = 0; i <= 19; i++) {
        if (student[i].testScore >= 90) {
            student[i].grade = 'A';
        } else if (student[i].testScore >= 80) {
            student[i].grade = 'B';
        } else if (student[i].testScore >= 70) {
            student[i].grade = 'C';
        } else if (student[i].testScore >= 60) {
            student[i].grade = 'D';
        } else if (student[i].testScore >= 50) {
            student[i].grade = 'E';
        } else {
            student[i].grade = 'F';
        }

        cout << "Nama: " << student[i].studentFName << " " << student[i].studentLName << "." ;
        cout << "\nNilai: " << student[i].testScore ;
        cout << "\nGrade: " << student[i].grade ;
        cout << "\n________________________________________________" << endl;
    }

    int maxscore = 0;
    for (int i = 1; i <= 20; i++) {
        if (student[i].testScore > student[maxscore].testScore)
        maxscore = i;
    }

    cout << "\nSiswa dengan nilai terttinggi:";
    cout << "\nNama: " << student[maxscore].studentFName << " " << student[maxscore].studentLName;
    cout << "\nNilai: " << student[maxscore].testScore;
    cout << "\nGrade: " << student[maxscore].grade;

    return 0;
}
