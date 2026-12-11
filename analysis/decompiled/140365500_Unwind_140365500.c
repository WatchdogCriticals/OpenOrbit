// Unwind@140365500 @ 140365500 size=62

void Unwind_140365500(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x30) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x38);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


