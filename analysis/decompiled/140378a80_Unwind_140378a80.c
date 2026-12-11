// Unwind@140378a80 @ 140378a80 size=83

void Unwind_140378a80(undefined8 param_1,longlong param_2)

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


