// Unwind@140368580 @ 140368580 size=92

void Unwind_140368580(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if ((*(char *)(param_2 + 0x1df) == '\0') && (*(longlong *)(param_2 + 0x140) != 0)) {
    lpMem = *(LPVOID *)(param_2 + 0x148);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


