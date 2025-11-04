#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int NUM_STUDENTS= 20;

struct studentType{
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

//Fungsi untuk membaca data mahasiswa
void readStudentData(studentType students[], int size){
    for (int i=0; i< size; i++){
        cout<< "Mahasiswa ke-"<< i + 1<<endl;
        cout<< "Nama Depan: ";
        cin>> students[i].studentFName;
        cout<< "Nama Belakang: ";
        cin>> students[i].studentLName;
        cout<< "Nilai Ujian (0-100): ";
        cin>> students[i].testScore;
        cout<< endl;
    }
}

//fungsi untuk menetapkan grade
void assignGrades(studentType students[], int size){
    for (int i= 0; i< size; i++) {
        int score= students[i].testScore;
        if (score>= 90)
            students[i].grade ='A';
        else if (score>= 80)
            students[i].grade ='B';
        else if (score>= 70)
            students[i].grade = 'C';
        else if (score>= 60)
            students[i].grade ='D';
        else
            students[i].grade = 'F';
    }
}

//fungsi untuk mencari nilai tertinggi
int findHighestScore(studentType students[], int size) {
    int highest= students[0].testScore;
    for (int i= 1; i<size; i++){
        if (students[i].testScore> highest)
            highest=students[i].testScore;
    }
    return highest;
}

//Fungsi untuk mencetak mahasiswa dengan nilai tertinggi
void printTopScorers(studentType students[], int size, int highestScore) {
    cout<<"\nMahasiswa dengan nilai tertinggi (" <<highestScore<< "):\n";
    for (int i=0; i< size; i++){
        if (students[i].testScore==highestScore){
            string fullName=students[i].studentLName + ", " + students[i].studentFName;
            cout<<left<< setw(30) <<fullName <<endl;
        }
    }
}

//Fungsi untuk mencetak semua data mahasiswa
void printAllStudents(studentType students[], int size){
    cout<< "\nDaftar Mahasiswa:\n";
    cout<<left<< setw(30) << "Nama"
        <<right<< setw(10) << "Nilai"
        <<right<< setw(10) << "Grade"<<endl;

    
    for (int i=0; i < size; i++) {
        string fullName= students[i].studentLName + ", " + students[i].studentFName;
        cout<<left<< setw(30) <<fullName
             <<right<< setw(10) <<students[i].testScore
             <<right<< setw(10) << students[i].grade<<endl;
    }
}

int main(){
    studentType students[NUM_STUDENTS];

    readStudentData(students, NUM_STUDENTS);
    assignGrades(students, NUM_STUDENTS);
    int highest = findHighestScore(students, NUM_STUDENTS);
    printAllStudents(students, NUM_STUDENTS);
    printTopScorers(students, NUM_STUDENTS, highest);

    return 0;
}