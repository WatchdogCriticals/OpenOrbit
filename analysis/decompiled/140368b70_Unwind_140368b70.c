// Unwind@140368b70 @ 140368b70 size=56

void Unwind_140368b70(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0xe8) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0xf0));
  }
  return;
}


