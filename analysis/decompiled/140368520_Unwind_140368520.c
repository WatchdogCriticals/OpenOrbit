// Unwind@140368520 @ 140368520 size=83

void Unwind_140368520(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x108) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x110);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


