// Unwind@140372dd0 @ 140372dd0 size=83

void Unwind_140372dd0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x5b0) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x5b8);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


