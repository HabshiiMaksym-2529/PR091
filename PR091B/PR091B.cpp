#include <iostream> 
#include <iomanip> 
#include <string> 
#include <Windows.h>            // забезпечення відображення кирилиці 
using namespace std;

enum Kurs { I = 1, II, III, IV, V, VI };
enum Spec { MF, FI, In, KN };

struct Student
{
    string  prizv;
    Kurs    kurs;
    Spec    spec;
    int fiz_otsin;
    int mat_otsin;
    int prog_otsin;
    int chys_otsin;
    int peda_otsin;
};

void Create(Student* p, const int N);
void Print(Student* p, const int N);
const char* SpecStr(Spec s);
void CountExcellentPerSubject(const Student* p, const int N, int& kFiz, int& kMat, int& kProg, int& kChys, int& kPeda);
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

    int kFiz, kMat, kProg, kChys, kPeda;
    CountExcellentPerSubject(p, N, kFiz, kMat, kProg, kChys, kPeda);

    cout << "-------------------------------------------------------------------\n";
    cout << "Кiлькiсть оцiнок \"вiдмiнно\" (5) з кожного предмету:\n";
    cout << "  Фiзика:          " << kFiz << "\n";
    cout << "  Математика:      " << kMat << "\n";
    cout << "  Iнформатика:     " << kProg << "\n";
    cout << "  Чисельні методи: " << kChys << "\n";
    cout << "  Педагогіка:      " << kPeda << "\n";

    int k55 = CountStudentsWith5PhysAndMath(p, N);
    cout << "\nКiлькiсть студентiв, якi мають з фiзики i математики оцiнки \"5\": "
        << k55 << "\n";
    cout << "-------------------------------------------------------------------\n";

    delete[] p;
    return 0;
}

void Create(Student* p, const int N)
{
    int spec;
    int kurs;
    for (int i = 0; i < N; i++)
    {
        p[i].prog_otsin = -1;
        p[i].chys_otsin = -1;
        p[i].peda_otsin = -1;

        cout << "Студент № " << i + 1 << ":" << endl;

        cin.get();  // очищуємо буфер клавіатури – бо залишаються символи 
        cin.sync(); // "кінець рядка", які не дають ввести наступний літерний рядок 

        cout << "    прізвище: "; getline(cin, p[i].prizv);
        cout << "    курс (числом): "; cin >> kurs;
        cout << "    спеціяльність (0 - MF, 1 - FI, 2 - IN, 3 - KN ): "; cin >> spec;
        cout << "      оцінка фізика: "; cin >> p[i].fiz_otsin;
        cout << "  оцінка математика: "; cin >> p[i].mat_otsin;
        if (spec == 0) {
            cout << " оцінка чисельні методи: "; cin >> p[i].chys_otsin;
        }
        if (spec == 2) {
            cout << " оцінка педагогіка: "; cin >> p[i].peda_otsin;
        }
        if (spec == 3) {
            cout << " оцінка програмування: "; cin >> p[i].prog_otsin;
        }
        else {
            cout << endl;
        }

        p[i].spec = (Spec)spec;
        p[i].kurs = (Kurs)kurs;
        cout << endl;
    }
}

const char* SpecStr(Spec s)
{
    switch (s)
    {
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
    cout << "===================================================================================================================="
        << endl;
    cout << "|  №  |    Прізвище    |  Курс  | Спеціальність | фізика | математика | програмування | чисельні мет. | педагогіка |"
        << endl;
    cout << "--------------------------------------------------------------------------------------------------------------------"
        << endl;
    for (int i = 0; i < N; i++)
    {
        cout << "| " << setw(2) << right << i + 1 << "  ";
        cout << "|  " << setw(14) << left << p[i].prizv
            << "|" << setw(5) << right << KursStr(p[i].kurs) << "   "
            << "|      " << setw(9) << left << SpecStr(p[i].spec)
            << "|" << setw(5) << right << p[i].fiz_otsin << "   "
            << "|" << setw(6) << right << p[i].mat_otsin << "      "
            << "|" << setw(8) << right << (p[i].prog_otsin == -1 ? "-" : to_string(p[i].prog_otsin)) << "       "
            << "|" << setw(8) << right << (p[i].chys_otsin == -1 ? "-" : to_string(p[i].chys_otsin)) << "       "
            << "|" << setw(7) << right << (p[i].peda_otsin == -1 ? "-" : to_string(p[i].peda_otsin)) << "     |" << endl;
    }
    cout << "===================================================================================================================="
        << endl;
    cout << endl;
}

void CountExcellentPerSubject(const Student* p, const int N, int& kFiz, int& kMat, int& kProg, int& kChys, int& kPeda)
{
    kFiz = kMat = kProg = kChys = kPeda = 0;
    for (int i = 0; i < N; i++)
    {
        if (p[i].fiz_otsin == 5) kFiz++;
        if (p[i].mat_otsin == 5) kMat++;
        if (p[i].prog_otsin == 5) kProg++;
        if (p[i].chys_otsin == 5) kChys++;
        if (p[i].peda_otsin == 5) kPeda++;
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