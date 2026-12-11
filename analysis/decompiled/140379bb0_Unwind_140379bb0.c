// Unwind@140379bb0 @ 140379bb0 size=114

void Unwind_140379bb0(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x176) == '\0') {
    return;
  }
  CloseHandle(*(HANDLE *)(param_2 + 0x148));
  return;
}


