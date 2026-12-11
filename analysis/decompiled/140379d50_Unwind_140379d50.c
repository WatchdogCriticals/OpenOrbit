// Unwind@140379d50 @ 140379d50 size=96

void Unwind_140379d50(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x160) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x98));
  }
  return;
}


