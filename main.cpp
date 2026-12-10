#include <windows.h>
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    string pageTitle = "Портфолио Елисей Григорьев";
    string mainHeading = "Елисей Григорьев";
    string subHeading1 = "О себе";
    string aboutText = "Учусь на 1 курсе. Сейчас активно перехожу с <strong>Python</strong> на <strong>C++</strong> и решаю задачи по <em>алгоритмам</em>. В свободное время участвую в студенческих олимпиадах.";

    string imageFile = "icpc.jpg"; 
    string imageAlt = "Постер четвертьфинала ICPC NWRRC";

    string subHeading2 = "Навыки и достижения";

    int listSize = 4;
    string skills[4] = {
        "Базовый курс Python (MOOC.fi)",
        "Основы C++ и работа с файлами",
        "Участник 1/4 финала ICPC",
        "Инженерная графика в КОМПАС-3D"
    };

    string linkUrl = "https://github.com/edolisoma";
    string linkText = "Мой профиль на GitHub";

    ofstream html("index.html");

    html << "<!DOCTYPE html>\n";
    html << "<html lang=\"ru\">\n";
    html << "<head>\n";
    html << "    <meta charset=\"UTF-8\">\n";
    html << "    <title>" << pageTitle << "</title>\n";
    html << "    <link rel=\"stylesheet\" href=\"style.css\">\n";
    html << "</head>\n";
    html << "<body>\n\n";

    html << "    <h1>" << mainHeading << "</h1>\n";
    html << "    <img src=\"" << imageFile << "\" alt=\"" << imageAlt << "\">\n";
    html << "    <h2>" << subHeading1 << "</h2>\n";
    html << "    <p>" << aboutText << "</p>\n\n";

    html << "    <h2>" << subHeading2 << "</h2>\n";
    html << "    <ul>\n";
    for (int i = 0; i < listSize; i++) {
        html << "        <li>" << skills[i] << "</li>\n";
    }
    html << "    </ul>\n\n";

    // Гиперссылка
    html << "    <p>Связаться и посмотреть код: <a href=\"" << linkUrl << "\" target=\"_blank\">" << linkText << "</a></p>\n\n";

    html << "</body>\n";
    html << "</html>\n";

    html.close();

    cout << "index.html успешно создан." << endl;
    return 0;
}
//g++ main.cpp -o generator.exe   .\generator.exe//