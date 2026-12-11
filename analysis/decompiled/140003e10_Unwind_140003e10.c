// Unwind@140003e10 @ 140003e10 size=74

void Unwind_140003e10(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x38) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x40);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


