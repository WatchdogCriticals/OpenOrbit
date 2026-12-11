// Unwind@140363d20 @ 140363d20 size=64

void Unwind_140363d20(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x30) != -1) {
    LOCK();
    plVar1 = (longlong *)(*(longlong *)(param_2 + 0x30) + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x30));
    }
  }
  return;
}


