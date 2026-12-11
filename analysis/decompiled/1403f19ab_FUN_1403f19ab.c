// FUN_1403f19ab @ 1403f19ab size=126

void FUN_1403f19ab(LPVOID param_1)

{
  ulonglong uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  HANDLE hHeap;
  
  plVar2 = *(longlong **)((longlong)param_1 + 0x10);
  if (plVar2 != (longlong *)0x0) {
    uVar4 = plVar2[6];
    do {
      uVar3 = uVar4;
      if ((uVar3 & 4) != 0) goto LAB_1403f19eb;
      LOCK();
      uVar1 = plVar2[6];
      if (uVar3 == uVar1) {
        plVar2[6] = uVar3 | 2;
        uVar4 = uVar3;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
    } while (uVar3 != uVar1);
    if ((uVar3 & 1) != 0) {
      (**(code **)(plVar2[4] + 0x10))(plVar2[5]);
    }
LAB_1403f19eb:
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403f27d7(*(undefined8 *)((longlong)param_1 + 0x10));
    }
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar2 = (longlong *)((longlong)param_1 + 8);
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403f1a1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


