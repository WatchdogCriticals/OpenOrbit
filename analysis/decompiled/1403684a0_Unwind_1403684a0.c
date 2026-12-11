// Unwind@1403684a0 @ 1403684a0 size=123

void Unwind_1403684a0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE pvVar1;
  
  if (*(longlong *)(param_2 + 0x1c8) != 0) {
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,0,*(LPVOID *)(param_2 + 0x1d0));
  }
  if (*(longlong *)(param_2 + 0x120) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x128);
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,0,lpMem);
  }
  *(undefined1 *)(param_2 + 0x1df) = 1;
  return;
}


