// Unwind@140003fb0 @ 140003fb0 size=68

void Unwind_140003fb0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if ((*(char *)(param_2 + 0x57) == '\0') && (*(longlong *)(param_2 + 0x40) != 0)) {
    lpMem = *(LPVOID *)(param_2 + 0x48);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


