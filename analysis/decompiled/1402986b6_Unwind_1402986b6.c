// Unwind@1402986b6 @ 1402986b6 size=102

void Unwind_1402986b6(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x1490) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x1498);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


