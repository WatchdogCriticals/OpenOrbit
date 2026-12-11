// Unwind@140374160 @ 140374160 size=83

void Unwind_140374160(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x468) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x470);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


