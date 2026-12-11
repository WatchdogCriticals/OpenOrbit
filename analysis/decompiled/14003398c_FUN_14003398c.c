// FUN_14003398c @ 14003398c size=110

void FUN_14003398c(LPVOID param_1)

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
  if (*(longlong *)((longlong)param_1 + 0x38) != 0) {
    FUN_140033923((longlong)param_1 + 0x40);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400339ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


