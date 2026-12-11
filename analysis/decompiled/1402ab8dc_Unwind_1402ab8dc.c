// Unwind@1402ab8dc @ 1402ab8dc size=99

void Unwind_1402ab8dc(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x3298) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x3288));
  }
  return;
}


