#include <iostream>
#include <string>

using namespace std;


// вариант 2 "Анализатор словаря"
//string countLetters();

string histogram(string alphabet, int count_of_letters[], int n);
string countLetters(int line_length);

int main()
{
    cout << countLetters(950) << endl;

    return 0;
}


string countLetters(int line_length)
{
    string result;

    string alphabet_lower_case = "abcdefghijklmnopqrstuvwxyz";
    string alphabet_upper_case = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string text = "abcdef;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxl";
    string row = text.substr(0, line_length);
    int count_of_letters[alphabet_lower_case.length()] = {0};

    for(int i = 0; i < row.length(); i++){
        for(int j = 0; j < alphabet_lower_case.length(); j++){
            if(row[i] == alphabet_lower_case[j] || row[i] == alphabet_upper_case[j]){
                count_of_letters[j]++;
            }
        }
    }

    int max_el = 0;
    int max_el_index;
    for(int i = 0; i < alphabet_lower_case.length(); i++)
    {
        if(max_el < count_of_letters[i]){
            max_el = count_of_letters[i];
            max_el_index = i;
        }
    }

    result = "Ввод: строка " + row + "\nВывод:";
    for(int i = 0; i < alphabet_lower_case.length(); i++) // перебор цифр в массиве count_of_letters[]
    {
        if((int)count_of_letters[i] != 0)
        {
            result += "\n";
            result += alphabet_lower_case[i];
            result += ": ";
            for(int j = 0; j < (int)count_of_letters[i]; j++)
            {
                result += "*";
            }
    //        result += to_string (count_of_letters[i]);
        }

    }
    //
//    result += histogram(alphabet_lower_case, count_of_letters, alphabet.length());
    //
    result += "\n\nчаще встречается: ";
    result += alphabet_lower_case[max_el_index];

    return result;
}

string histogram(string alphabet_lower_case, int count_of_letters[], int n)
{
    string result = "";

    for(int i = 0; i < n; i++) // перебор цифр в массиве count_of_letters[]
    {
        if((int)count_of_letters[i] != 0)
        {
            result += "\n";
            result += alphabet_lower_case[i];
            result += ": ";
            for(int j = 0; j < (int)count_of_letters[i]; j++)
            {
                result += "*";
            }
    //        result += to_string (count_of_letters[i]);
        }

    }

    return result;
}

/*
 * Суммирование двух чисел
 *
 * @param a первое число.
 * @param b второе число.
 * @return возвращает сумму двух чисел.
 */
//double sum(int const a, int const b){
//    return a + b;
//}
