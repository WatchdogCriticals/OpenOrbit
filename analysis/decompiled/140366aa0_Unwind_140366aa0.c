// Unwind@140366aa0 @ 140366aa0 size=54

void Unwind_140366aa0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x70) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x78));
  }
  return;
}


