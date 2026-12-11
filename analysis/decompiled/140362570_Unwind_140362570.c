// Unwind@140362570 @ 140362570 size=83

void Unwind_140362570(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x480) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x488);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


