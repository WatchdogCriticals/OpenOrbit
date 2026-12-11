// Unwind@140373480 @ 140373480 size=97

void Unwind_140373480(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x68) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x70);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  *(undefined8 *)(param_2 + 0x628) = *(undefined8 *)(param_2 + 0x638);
  *(undefined1 *)(param_2 + 0x68f) = 1;
  return;
}


