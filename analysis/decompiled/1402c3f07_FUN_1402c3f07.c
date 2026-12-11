// FUN_1402c3f07 @ 1402c3f07 size=109

void FUN_1402c3f07(LPVOID param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  HANDLE hHeap;
  
  uVar2 = *(ulonglong *)((longlong)param_1 + 0x30);
  if ((uVar2 & 1) != 0) {
    (**(code **)(*(longlong *)((longlong)param_1 + 0x20) + 0x18))
              (*(undefined8 *)((longlong)param_1 + 0x28));
  }
  if ((uVar2 & 8) != 0) {
    (**(code **)(*(longlong *)((longlong)param_1 + 0x10) + 0x18))
              (*(undefined8 *)((longlong)param_1 + 0x18));
  }
  if (*(int *)((longlong)param_1 + 0x38) != -2) {
    FUN_1402c3f74((longlong)param_1 + 0x38);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402c3f66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


