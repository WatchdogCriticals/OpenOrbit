// Unwind@14036cd20 @ 14036cd20 size=92

void Unwind_14036cd20(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if ((*(char *)(param_2 + 0x2ef) == '\0') && (**(longlong **)(param_2 + 0x298) != 0)) {
    lpMem = (LPVOID)(*(longlong **)(param_2 + 0x298))[1];
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


