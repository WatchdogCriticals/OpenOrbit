// Unwind@140372e30 @ 140372e30 size=104

void Unwind_140372e30(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  FUN_140375360(param_2 + 0x5b0);
  FUN_1403753b0(param_2 + 0x4d0);
  if (*(longlong *)(param_2 + 0x4a8) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x650));
  }
  return;
}


