// Unwind@14037ca70 @ 14037ca70 size=62

void Unwind_14037ca70(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x68) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x70));
  }
  return;
}


