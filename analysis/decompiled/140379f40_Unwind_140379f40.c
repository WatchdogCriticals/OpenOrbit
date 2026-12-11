// Unwind@140379f40 @ 140379f40 size=77

void Unwind_140379f40(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x28) - 1U < 0xfffffffffffffffe) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x20));
  }
  return;
}


