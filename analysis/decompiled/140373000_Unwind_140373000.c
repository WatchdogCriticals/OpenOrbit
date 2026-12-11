// Unwind@140373000 @ 140373000 size=83

void Unwind_140373000(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x68) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x70);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  *(undefined1 *)(param_2 + 0x68d) = 1;
  return;
}


