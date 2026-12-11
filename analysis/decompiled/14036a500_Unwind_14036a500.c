// Unwind@14036a500 @ 14036a500 size=67

void Unwind_14036a500(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x20) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x60));
  }
  return;
}


