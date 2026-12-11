// Unwind@14035d860 @ 14035d860 size=114

void Unwind_14035d860(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if ((*(char *)(param_2 + 0x11d7) == '\0') && (*(longlong *)(param_2 + 0x1190) != 0)) {
    lpMem = *(LPVOID *)(param_2 + 0x1198);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  ReleaseMutex(*(HANDLE *)(param_2 + 0x11c8));
  return;
}


