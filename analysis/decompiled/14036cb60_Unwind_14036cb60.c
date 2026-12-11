// Unwind@14036cb60 @ 14036cb60 size=89

void Unwind_14036cb60(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x2d0) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x2c0));
  }
  FUN_14036b670(param_2 + 0xd0);
  return;
}


