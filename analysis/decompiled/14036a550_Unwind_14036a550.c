// Unwind@14036a550 @ 14036a550 size=70

void Unwind_14036a550(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x40) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x48);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


