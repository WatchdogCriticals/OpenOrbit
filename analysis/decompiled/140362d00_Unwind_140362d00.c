// Unwind@140362d00 @ 140362d00 size=63

void Unwind_140362d00(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x28) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x20));
  }
  return;
}


