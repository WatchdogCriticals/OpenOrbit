// Unwind@140377c20 @ 140377c20 size=83

void Unwind_140377c20(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x478) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x480);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


