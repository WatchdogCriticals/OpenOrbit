// Unwind@14036cb00 @ 14036cb00 size=92

void Unwind_14036cb00(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x2b0) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x2a0));
  }
  FUN_14036b670(param_2 + 0x148);
  return;
}


