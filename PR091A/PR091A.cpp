#include <iostream> 
#include <iomanip> 
#include <string> 
#include <Windows.h>            // забезпечення відображення кирилиці 
using namespace std;

enum Kurs { I = 1, II, III, IV, V, VI };
enum Spec { ME, MF, FI, In, KN };

struct Student
{
    string  prizv;
    Kurs    kurs;
    Spec    spec;
    int fiz_otsin;
    int mat_otsin;
    int inf_otsin;
};

void Create(Student* p, const int N);
void Print(Student* p, const int N);
const char* SpecStr(Spec s);
void CountExcellentPerSubject(const Student* p, const int N, int& kFiz, int& kMat, int& kInf);
int  CountStudentsWith5PhysAndMath(const Student* p, const int N);

int main()
{                             // забезпечення відображення кирилиці: 
    SetConsoleCP(1251);       // встановлення сторінки win-cp1251 в потік вводу 
    SetConsoleOutputCP(1251); // встановлення сторінки win-cp1251 в потік виводу 

    int N;
    cout << "Введіть N: "; cin >> N;

    Student* p = new Student[N];

    Create(p, N);
    Print(p, N);

    int kFiz, kMat, kInf;
    CountExcellentPerSubject(p, N, kFiz, kMat, kInf);

    cout << "---------------------------------------------\n";
    cout << "Кiлькiсть оцiнок \"вiдмiнно\" (5) з кожного предмету:\n";
    cout << "  Фiзика:      " << kFiz << "\n";
    cout << "  Математика:  " << kMat << "\n";
    cout << "  Iнформатика: " << kInf << "\n";

    int k55 = CountStudentsWith5PhysAndMath(p, N);
    cout << "\nКiлькiсть студентiв, якi мають з фiзики i математики оцiнки \"5\": "
        << k55 << "\n";
    cout << "---------------------------------------------\n";

    delete[] p;
    return 0;
}

void Create(Student* p, const int N)
{
    int spec;
    int kurs;
    for (int i = 0; i < N; i++)
    {
        cout << "Студент № " << i + 1 << ":" << endl;

        cin.get();  // очищуємо буфер клавіатури – бо залишаються символи 
        cin.sync(); // "кінець рядка", які не дають ввести наступний літерний рядок 

        cout << "    прізвище: "; getline(cin, p[i].prizv);
        cout << "    курс (числом): "; cin >> kurs;
        cout << "    спеціяльність (0 - ME, 1 - MF, 2 - FI, 3 - IN, 4 - KN ): "; cin >> spec;
        cout << "      оцінка фізика: "; cin >> p[i].fiz_otsin;
        cout << "  оцінка математика: "; cin >> p[i].mat_otsin;
        cout << " оцінка інформатика: "; cin >> p[i].inf_otsin;

        p[i].spec = (Spec)spec;
        p[i].kurs = (Kurs)kurs;
        cout << endl;
    }
}

const char* SpecStr(Spec s)
{
    switch (s)
    {
    case ME: return "ME";
    case MF: return "MF";
    case FI: return "FI";
    case In: return "In";
    case KN: return "KN";
    default: return "?";
    }
}

const char* KursStr(Kurs k)
{
    switch (k)
    {
    case I:  return "I";
    case II: return "II";
    case III:return "III";
    case IV: return "IV";
    case V:  return "V";
    case VI: return "VI";
    default: return "?";
    }
}

void Print(Student* p, const int N)
{
    cout << "=========================================================================================================="
        << endl;
    cout << "|  №  |    Прізвище    |  Курс  | Спеціальність | Оцінка фізика | Оцінка математика | Оцінка інформатика | "
        << endl;
    cout << "----------------------------------------------------------------------------------------------------------"
        << endl;
    for (int i = 0; i < N; i++)
    {
        cout << "| " << setw(2) << right << i + 1 << "  ";
        cout << "|  " << setw(14) << left << p[i].prizv
             << "|" << setw(4) << right << KursStr(p[i].kurs) << "    "
             << "|      " << setw(9) << left << SpecStr(p[i].spec)
             << "|" << setw(8) << right << p[i].fiz_otsin << "       "
             << "|" << setw(10) << right << p[i].mat_otsin << "         "
             << "|" << setw(11) << right << p[i].inf_otsin << "         |" << endl;
    }
    cout << "=========================================================================================================="
        << endl;
        cout << endl;
}

void CountExcellentPerSubject(const Student* p, const int N, int& kFiz, int& kMat, int& kInf)
{
    kFiz = kMat = kInf = 0;
    for (int i = 0; i < N; i++)
    {
        if (p[i].fiz_otsin == 5) kFiz++;
        if (p[i].mat_otsin == 5) kMat++;
        if (p[i].inf_otsin == 5) kInf++;
    }
}

int CountStudentsWith5PhysAndMath(const Student* p, const int N)
{
    int k = 0;
    for (int i = 0; i < N; i++)
        if (p[i].fiz_otsin == 5 && p[i].mat_otsin == 5)
            k++;
    return k;
}