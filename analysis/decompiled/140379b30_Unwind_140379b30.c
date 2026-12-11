// Unwind@140379b30 @ 140379b30 size=116

void Unwind_140379b30(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  CloseHandle(*(HANDLE *)(param_2 + 0x158));
  if (0 < *(longlong *)(param_2 + 0x150)) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0xf8));
  }
  *(undefined1 *)(param_2 + 0x176) = 0;
  return;
}


