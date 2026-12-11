// Unwind@140372c20 @ 140372c20 size=83

void Unwind_140372c20(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  lpMem = *(LPVOID *)(param_2 + 0x650);
  if (*(longlong *)(param_2 + 0x5b0) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


