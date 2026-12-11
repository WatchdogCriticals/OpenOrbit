// Unwind@140365540 @ 140365540 size=73

void Unwind_140365540(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if ((*(longlong *)(param_2 + 0x50) != 0) &&
     (**(undefined1 **)(param_2 + 0x50) = 0, *(longlong *)(param_2 + 0x28) != 0)) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x50));
  }
  return;
}


