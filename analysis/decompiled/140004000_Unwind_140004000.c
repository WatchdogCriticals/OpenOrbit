// Unwind@140004000 @ 140004000 size=70

void Unwind_140004000(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  lpMem = *(LPVOID *)(param_2 + 0x38);
  HeapFree(hHeap,0,lpMem);
  *(LPVOID *)(param_2 + 0x48) = lpMem;
  *(undefined8 *)(param_2 + 0x40) = 1;
  *(undefined1 *)(param_2 + 0x57) = 1;
  return;
}


