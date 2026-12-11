// Unwind@1403625d0 @ 1403625d0 size=80

void Unwind_1403625d0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x470) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x498));
  }
  return;
}


