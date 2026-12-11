// Unwind@140364dd0 @ 140364dd0 size=52

void Unwind_140364dd0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x60));
  return;
}


