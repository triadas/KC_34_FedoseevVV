#include <iostream>
#include <string>

using namespace std;


void countOfLetters(string alphabet_upper_case, string alphabet_lower_case, int frequents[], int alphabet_size, string my_string, int string_length);
/*
    функция заполняет массив frequents

    @frequents[] - частоты встречи каждой из букв алфавита в строке
    @my_string - сгенерированная строка
    @string_length - длина сгенерированной строки
*/
char findMostFrequent(string alphabet_lower_case, int alphabet_size, int frequents[]);
/*
    @frequents[] - частоты встречи каждой из букв алфавита в строке
    @return - самая частовстречаемая буква в строке
*/
void printHistogram(int string_length);
/*

*/

// вариант 2 "Анализатор словаря"
int main()
{
    int string_length;
    cout << "Введите длину строки: " ;
    cin >> string_length;

    printHistogram(string_length);

    return 0;
}

void printHistogram(int string_length)
{
    string text = "abcdefgkhnbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxlfghjkl;lknbjhvgfcfgvhjnkmkjhgfgvhbjnkmwqerycfgh jmpo,kmjihnugbv cswertcfvghjhkjp[lkmknjhgvftcdaqzsxl";
    string alphabet_lower_case = "abcdefghijklmnopqrstuvwxyz";
    string alphabet_upper_case = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int alphabet_size = alphabet_lower_case.length();
    int frequents[alphabet_size] = {0};
    string my_string = text.substr(0, string_length);

    countOfLetters(alphabet_upper_case, alphabet_lower_case, frequents, alphabet_size, my_string, string_length);
    auto most_frequent = findMostFrequent(alphabet_lower_case, alphabet_size, frequents);

    cout << "Ввод: строка " << my_string << endl;
    cout << "Вывод:" << endl;
    for(int i = 0; i < alphabet_size; i++)
    {
        if(frequents[i] != 0)
        {
            cout << alphabet_lower_case[i] << ": ";
            for(int j = 0; j < frequents[i]; j++)
            {
                cout << "*";
            }
            cout << endl;
        }
    }
    cout <<  "Самая популярная: " << most_frequent <<endl;
}

void countOfLetters(string alphabet_upper_case, string alphabet_lower_case, int frequents[], int alphabet_size, string my_string, int string_length)
{
    for(int i = 0; i < string_length; i++)
    {
        for(int j = 0; j < alphabet_size; j++)
        {
            if(my_string[i]==alphabet_lower_case[j] || my_string[i]==alphabet_upper_case[j])
            {
                frequents[j]++;
            }
        }
    }
}

char findMostFrequent(string alphabet_lower_case, int alphabet_size, int frequents[])
{
    int maxEl = 0;
    int indexOFMax = 0;
    for(int i = 0; i < alphabet_size; i++)
    {
        if(frequents[i] > maxEl)
        {
            maxEl = frequents[i];
            indexOFMax = i;
        }
    }

    return alphabet_lower_case[indexOFMax];
}
