#include "platform.h"

#include <windows.h>

void DebugPrint(const char* message, usize len) {
  if (len == 0) {
    return;
  }

  constexpr usize MAX_DEBUG_MESSAGE_SIZE = 64 * 1024;
  if (len > MAX_DEBUG_MESSAGE_SIZE) {
    // TODO(novel): replace with assert when we add assertions
    DebugBreak();
    return;
  }

  // debugger output
  constexpr usize buf_size = 256;
  constexpr usize cap = buf_size - 1;
  char buffer[buf_size];

  usize remaining = len;
  usize offset = 0;
  while (remaining > 0) {
    usize chunk_size = remaining < cap ? remaining : cap;
    for (usize i = 0; i < chunk_size; i++) {
      buffer[i] = message[offset + i];
    }
    buffer[chunk_size] = '\0';

    OutputDebugStringA(buffer);

    offset += chunk_size;
    remaining -= chunk_size;
  }

  // console ouput
  HANDLE std_out = GetStdHandle(STD_OUTPUT_HANDLE);
  if (std_out == INVALID_HANDLE_VALUE || std_out == nullptr) {
    return;
  }

  usize total_written = 0;
  DWORD bytes_written = 0;

  while (total_written < len) {
    if (!WriteFile(std_out, message + total_written,
                   static_cast<DWORD>(len - total_written), &bytes_written,
                   nullptr)) {
      return;
    }
    total_written += bytes_written;

    if (bytes_written == 0) {
      return;
    }
  }
}