// FUN_1402c3a88 @ 1402c3a88 size=69

void FUN_1402c3a88(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  if (*(longlong *)((longlong)param_1 + 0x18) != 0) {
    (**(code **)(*(longlong *)((longlong)param_1 + 0x18) + 0x18))
              (*(undefined8 *)((longlong)param_1 + 0x20));
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402c3ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


