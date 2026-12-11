// Unwind@140364af0 @ 140364af0 size=46

void Unwind_140364af0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x30));
  return;
}


