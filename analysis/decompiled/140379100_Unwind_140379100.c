// Unwind@140379100 @ 140379100 size=83

void Unwind_140379100(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x658) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x668);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


