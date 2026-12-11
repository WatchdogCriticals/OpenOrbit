// Unwind@140376de0 @ 140376de0 size=83

void Unwind_140376de0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x440) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x448);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


