// Unwind@1403734f0 @ 1403734f0 size=89

void Unwind_1403734f0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  lpMem = *(LPVOID *)(param_2 + 0x648);
  if (*(longlong *)(param_2 + 0x660) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  *(undefined1 *)(param_2 + 0x637) = 1;
  return;
}


