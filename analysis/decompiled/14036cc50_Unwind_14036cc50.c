// Unwind@14036cc50 @ 14036cc50 size=92

void Unwind_14036cc50(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x2c8) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x2b8));
  }
  FUN_14036b670(param_2 + 0x220);
  return;
}


