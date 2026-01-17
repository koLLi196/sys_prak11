#include <iostream>
#include <Windows.h>



const int MAX_LOGS = 1000;
const int MAX_TEXT = 128;

struct LogRecord {
	DWORD threadId;// Идентификатор потока, который создает запись
	int priority;// Приоритет потока, который создает запись
	DWORD tick;// Количество миллисекунд с момента запуска системы
							// (результат функции GetTickCount())
	char message[MAX_TEXT]; // Сообщение

};

struct LogBuffer {
	LogRecord records[MAX_LOGS]; // Записи лога
	LONG index; // Следующий свободный индекс
}; g_logBuffer = { {}, 0 }; //пустой журнал сначала

DWORD WINAPI LoggerThread(LPVOID lpParammetr) {
	int priority = *(int*)lpParammetr;
	delete (int*)lpParammetr;

	for (int i = 0; i < 100; i++) {
		if (g_logBuffer.index >= MAX_LOGS) break; // если журнал заполнен, то мы выходим
	}

	LONG myIndex = InterlockedIncrement(&g_logBuffer.index) - 1;
}

int main()
{
    
}

