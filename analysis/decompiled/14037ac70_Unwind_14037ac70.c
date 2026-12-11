// Unwind@14037ac70 @ 14037ac70 size=83

void Unwind_14037ac70(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x2e0));
  FindClose(*(HANDLE *)(param_2 + 0x2b8));
  return;
}


