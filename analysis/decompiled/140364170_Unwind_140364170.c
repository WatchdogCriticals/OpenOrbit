// Unwind@140364170 @ 140364170 size=62

void Unwind_140364170(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (**(longlong **)(param_2 + 0x40) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x60));
  }
  return;
}


