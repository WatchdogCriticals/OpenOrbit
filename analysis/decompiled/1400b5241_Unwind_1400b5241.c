// Unwind@1400b5241 @ 1400b5241 size=117

void Unwind_1400b5241(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE pvVar1;
  
  if (*(longlong *)(param_2 + 0x480) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x488);
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,0,lpMem);
  }
  if (*(longlong *)(param_2 + 0x4c0) != 0) {
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,0,*(LPVOID *)(param_2 + 0x4c8));
  }
  return;
}


