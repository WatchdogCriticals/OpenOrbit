// Unwind@140366010 @ 140366010 size=56

void Unwind_140366010(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x68) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x70));
  }
  return;
}


