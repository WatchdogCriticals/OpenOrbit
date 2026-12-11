// Unwind@14022db05 @ 14022db05 size=74

void Unwind_14022db05(undefined8 param_1,longlong param_2)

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


