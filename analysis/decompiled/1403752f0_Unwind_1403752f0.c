// Unwind@1403752f0 @ 1403752f0 size=58

void Unwind_1403752f0(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x14e) != '\0') {
    CloseHandle(*(HANDLE *)(param_2 + 0x78));
    CloseHandle(*(HANDLE *)(param_2 + 0x70));
  }
  return;
}


