// FUN_14005651f @ 14005651f size=261

void FUN_14005651f(LPVOID param_1)

{
  longlong *plVar1;
  char *pcVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  HANDLE hHeap;
  
  lVar4 = *(longlong *)((longlong)param_1 + 0x18);
  lVar5 = *(longlong *)((longlong)param_1 + 0x20);
  if ((lVar4 != 0) && (lVar5 != 0)) {
    puVar6 = *(undefined8 **)((longlong)param_1 + 0x28);
    if ((code *)*puVar6 != (code *)0x0) {
      (*(code *)*puVar6)(lVar5);
    }
    if (puVar6[1] != 0) {
      FUN_140006e1f(lVar5,puVar6[2]);
    }
  }
  *(undefined8 *)((longlong)param_1 + 0x18) = 0;
  lVar7 = *(longlong *)((longlong)param_1 + 0x10);
  if (lVar7 != 0) {
    if (((byte)lVar4 & lVar5 != 0) != 0) {
      *(undefined1 *)(lVar7 + 0x20) = 1;
    }
    LOCK();
    plVar1 = (longlong *)(lVar7 + 0x18);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      lVar4 = *(longlong *)(lVar7 + 0x10);
      LOCK();
      pcVar2 = (char *)(lVar4 + 0x38);
      cVar3 = *pcVar2;
      *pcVar2 = '\x01';
      UNLOCK();
      if (cVar3 == -1) {
        WakeByAddressSingle(lVar4 + 0x38);
      }
    }
    plVar1 = *(longlong **)((longlong)param_1 + 0x10);
    if (plVar1 != (longlong *)0x0) {
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_1403761c0(*(undefined8 *)((longlong)param_1 + 0x10));
      }
    }
    if ((*(longlong *)((longlong)param_1 + 0x18) != 0) &&
       (lVar4 = *(longlong *)((longlong)param_1 + 0x20), lVar4 != 0)) {
      puVar6 = *(undefined8 **)((longlong)param_1 + 0x28);
      if ((code *)*puVar6 != (code *)0x0) {
        (*(code *)*puVar6)(lVar4);
      }
      if (puVar6[1] != 0) {
        FUN_140006e1f(lVar4,puVar6[2]);
      }
    }
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140056612. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


