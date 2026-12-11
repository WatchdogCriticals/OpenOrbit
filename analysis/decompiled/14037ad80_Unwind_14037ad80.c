// Unwind@14037ad80 @ 14037ad80 size=79

void Unwind_14037ad80(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(char *)(param_2 + 0x2ef) != '\0') {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x2e0));
  }
  return;
}


