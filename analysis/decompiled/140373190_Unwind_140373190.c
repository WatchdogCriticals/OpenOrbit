// Unwind@140373190 @ 140373190 size=83

void Unwind_140373190(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x4d0) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x4d8);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


