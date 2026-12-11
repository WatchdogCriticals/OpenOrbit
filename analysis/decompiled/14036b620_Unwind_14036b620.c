// Unwind@14036b620 @ 14036b620 size=66

void Unwind_14036b620(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x28) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x30);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


