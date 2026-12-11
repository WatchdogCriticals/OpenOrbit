// Unwind@1403790a0 @ 1403790a0 size=83

void Unwind_1403790a0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x678) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x680);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


