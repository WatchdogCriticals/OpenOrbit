// Unwind@140373250 @ 140373250 size=100

void Unwind_140373250(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x640) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x4c8));
  }
  *(undefined8 *)(param_2 + 0x628) = *(undefined8 *)(param_2 + 0x638);
  *(undefined1 *)(param_2 + 0x68f) = 1;
  return;
}


