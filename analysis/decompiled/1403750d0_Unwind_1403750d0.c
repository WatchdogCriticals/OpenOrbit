// Unwind@1403750d0 @ 1403750d0 size=68

void Unwind_1403750d0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 200) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0xd0);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  *(undefined8 *)(param_2 + 0xe8) = *(undefined8 *)(param_2 + 0xf8);
  return;
}


