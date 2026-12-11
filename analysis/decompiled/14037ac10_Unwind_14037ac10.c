// Unwind@14037ac10 @ 14037ac10 size=95

void Unwind_14037ac10(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  HANDLE hHeap;
  
  bVar1 = *(byte *)(param_2 + 0x2ee);
  if (*(longlong *)(param_2 + 0x2d8) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x2d0));
  }
  *(byte *)(param_2 + 0x2ef) = bVar1 & 1;
  return;
}


