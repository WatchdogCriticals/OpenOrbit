// Unwind@140372d60 @ 140372d60 size=106

void Unwind_140372d60(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(char *)(param_2 + 0x67d) == '\0') {
    return;
  }
  if (*(longlong *)(param_2 + 0x5a8) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x670));
  }
  return;
}


