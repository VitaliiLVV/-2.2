#include "MyForm.h"

using namespace ЛабораторнаРобота2_2;
using namespace System;
using namespace System::Windows::Forms;

[STAThread]
int main(array<String^>^ args)
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    // Створення та запуск форми
    Application::Run(gcnew MyForm());

    return 0;
}