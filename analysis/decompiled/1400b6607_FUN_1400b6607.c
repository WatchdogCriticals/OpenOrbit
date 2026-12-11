// FUN_1400b6607 @ 1400b6607 size=162

void FUN_1400b6607(LPVOID param_1)

{
  longlong *plVar1;
  longlong lVar2;
  HANDLE hHeap;
  longlong lVar3;
  
  if (*(longlong *)((longlong)param_1 + 0x10) == -1) {
    lVar3 = 0x28;
    if (*(longlong *)((longlong)param_1 + 0x18) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)param_1 + 0x18),
                    *(undefined8 *)((longlong)param_1 + 0x20),1,1);
    }
  }
  else {
    FUN_1400b6447((longlong)param_1 + 0x10);
    lVar3 = 0x38;
  }
  lVar2 = *(longlong *)((longlong)param_1 + 0x10 + lVar3);
  if (-0x7fffffffffffffff < lVar2) {
    FUN_1400011d8(lVar2,*(undefined8 *)((longlong)param_1 + lVar3 + 0x18),1,1);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400b669a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


