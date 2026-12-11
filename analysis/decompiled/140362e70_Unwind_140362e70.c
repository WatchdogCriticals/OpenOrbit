// Unwind@140362e70 @ 140362e70 size=52

void Unwind_140362e70(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x20));
  return;
}


