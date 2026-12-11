// FUN_1402c499f @ 1402c499f size=94

void FUN_1402c499f(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_1402c397b((longlong)param_1 + 0x10);
  if (*(longlong *)((longlong)param_1 + 0x50) != 0) {
    (**(code **)(*(longlong *)((longlong)param_1 + 0x50) + 0x18))
              (*(undefined8 *)((longlong)param_1 + 0x58));
  }
  if (*(longlong *)((longlong)param_1 + 0x68) != 0) {
    (**(code **)(*(longlong *)((longlong)param_1 + 0x68) + 0x18))
              (*(undefined8 *)((longlong)param_1 + 0x70));
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402c49f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


