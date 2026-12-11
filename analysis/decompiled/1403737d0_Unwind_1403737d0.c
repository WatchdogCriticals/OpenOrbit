// Unwind@1403737d0 @ 1403737d0 size=103

void Unwind_1403737d0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x550) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x558);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  *(undefined8 *)(param_2 + 0x628) = *(undefined8 *)(param_2 + 0x638);
  *(undefined1 *)(param_2 + 0x68f) = 1;
  return;
}


