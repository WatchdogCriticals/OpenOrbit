// Unwind@1400041f0 @ 1400041f0 size=42

void Unwind_1400041f0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x20));
  return;
}


