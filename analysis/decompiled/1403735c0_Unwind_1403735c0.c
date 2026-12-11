// Unwind@1403735c0 @ 1403735c0 size=106

void Unwind_1403735c0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(char *)(param_2 + 0x637) == '\0') {
    return;
  }
  if (*(longlong *)(param_2 + 0x668) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x670));
  }
  return;
}


