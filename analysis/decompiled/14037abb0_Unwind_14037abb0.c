// Unwind@14037abb0 @ 14037abb0 size=83

void Unwind_14037abb0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x38) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x40);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  *(undefined1 *)(param_2 + 0x2ef) = 1;
  return;
}


