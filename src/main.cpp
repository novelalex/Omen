#include "types.h"

#include <windows.h>

#define ArrayCount(array) (sizeof(array) / sizeof((array)[0]))

int main() {
  HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
  if (console == INVALID_HANDLE_VALUE || console == nullptr) {
    return 1;
  }

  const char message[] = "Hello, Omen!\n";
  constexpr DWORD len = ArrayCount(message) - 1;

  if (!WriteConsoleA(console, message, len, nullptr, nullptr)) {
    return 2;
  }

  OutputDebugStringA(message);

  return 0;
}