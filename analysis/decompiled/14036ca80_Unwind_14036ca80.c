// Unwind@14036ca80 @ 14036ca80 size=116

void Unwind_14036ca80(undefined8 param_1,longlong param_2)

{
  HANDLE pvVar1;
  
  if (*(longlong *)(param_2 + 0x2d0) != 0) {
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,0,*(LPVOID *)(param_2 + 0x2c0));
  }
  FUN_14036b670(param_2 + 0x1a0);
  pvVar1 = GetProcessHeap();
  HeapFree(pvVar1,0,*(LPVOID *)(param_2 + 0x2d8));
  return;
}


