// Unwind@14036ccb0 @ 14036ccb0 size=111

void Unwind_14036ccb0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x290) == 0) {
    lpMem = *(LPVOID *)(param_2 + 0x2a0);
    if (*(longlong *)(param_2 + 0x2b0) != 0) {
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
    }
    FUN_14036b670(param_2 + 0x148);
  }
  *(undefined1 *)(param_2 + 0x2ef) = 1;
  return;
}


