// Unwind@14035f050 @ 14035f050 size=58

void Unwind_14035f050(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(char *)(param_2 + 100) != '\0') {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x58));
  }
  return;
}


