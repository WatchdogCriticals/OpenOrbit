// FUN_140054ceb @ 140054ceb size=186

void FUN_140054ceb(longlong param_1,LPVOID param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  HANDLE hHeap;
  
  lVar3 = 0x58;
  do {
    if (lVar3 == 0x68) {
      plVar2 = *(longlong **)((longlong)param_2 + 0x28);
      if (plVar2 != (longlong *)0x0) {
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
          FUN_140054e30((longlong)param_2 + 0x28);
        }
      }
      FUN_1400011d8(*(undefined8 *)((longlong)param_2 + 0x30),
                    *(undefined8 *)((longlong)param_2 + 0x38),1,1);
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140054d9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_2);
      return;
    }
    lVar1 = lVar3 + 8;
    plVar2 = (longlong *)(param_1 + 8 + lVar3);
    lVar3 = lVar1;
  } while (*plVar2 != 0);
  if (0x100000 < *(ulonglong *)((longlong)param_2 + 0x30)) {
    FUN_1400011d8(*(ulonglong *)((longlong)param_2 + 0x30),*(undefined8 *)((longlong)param_2 + 0x38)
                  ,1,1);
    *(undefined8 *)((longlong)param_2 + 0x30) = 0;
    *(undefined8 *)((longlong)param_2 + 0x38) = 1;
  }
  *(undefined8 *)((longlong)param_2 + 0x40) = 0;
  *(LPVOID *)(param_1 + lVar1) = param_2;
  return;
}


