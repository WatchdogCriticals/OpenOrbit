// FUN_1403f1d49 @ 1403f1d49 size=183

void FUN_1403f1d49(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  LPVOID lpMem;
  HANDLE hHeap;
  longlong lVar4;
  
  plVar1 = (longlong *)*param_1;
  if (plVar1 == (longlong *)0x0) {
    plVar1 = (longlong *)param_1[1];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b9df4();
    }
  }
  else {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140054a05();
    }
    lVar2 = param_1[6];
    lVar3 = param_1[7];
    if (lVar3 != 0) {
      lVar4 = 0;
      do {
        plVar1 = *(longlong **)(lVar2 + lVar4 * 8);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_1403f216c(*(undefined8 *)(lVar2 + lVar4 * 8));
        }
        lVar4 = lVar4 + 1;
      } while (lVar3 != lVar4);
    }
    FUN_1400011d8(param_1[5],lVar2,8,8);
    plVar1 = (longlong *)param_1[1];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140053e1e();
    }
  }
  if (*(int *)(param_1 + 0x13) == -1) {
    return;
  }
  lpMem = (LPVOID)param_1[0xc];
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403f1def. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


