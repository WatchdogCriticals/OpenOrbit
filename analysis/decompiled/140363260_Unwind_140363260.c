// Unwind@140363260 @ 140363260 size=54

void Unwind_140363260(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (0 < *(longlong *)(param_2 + 0x30)) {
    lpMem = *(LPVOID *)(param_2 + 0x38);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


