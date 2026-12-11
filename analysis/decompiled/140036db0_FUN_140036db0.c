// FUN_140036db0 @ 140036db0 size=131

void FUN_140036db0(longlong param_1)

{
  longlong *plVar1;
  LPVOID lpMem;
  HANDLE hHeap;
  
  plVar1 = *(longlong **)(param_1 + 0x20);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
    }
  }
  FUN_140036f6d(param_1 + 0x38);
  if (*(longlong *)(param_1 + 0x78) != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x78) + 0x18))(*(undefined8 *)(param_1 + 0x80));
  }
  plVar1 = *(longlong **)(param_1 + 0x88);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90));
    }
  }
  lpMem = *(LPVOID *)(param_1 + -8);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140036e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


