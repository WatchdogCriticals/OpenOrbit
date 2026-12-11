// Unwind@14036ca10 @ 14036ca10 size=102

void Unwind_14036ca10(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x2e0) == 0) {
    FUN_14036b670(param_2 + 0x1a0);
    if (*(longlong *)(param_2 + 0x2d0) != 0) {
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x2c0));
    }
  }
  return;
}


