// Unwind@140363ee0 @ 140363ee0 size=69

void Unwind_140363ee0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(*(longlong *)(param_2 + 0x50) + 0x10) != 0) {
    lpMem = (LPVOID)**(undefined8 **)(param_2 + 0x50);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


