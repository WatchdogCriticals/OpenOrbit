// FUN_1401ea249 @ 1401ea249 size=261

void FUN_1401ea249(LPVOID param_1)

{
  longlong *plVar1;
  char *pcVar2;
  char cVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  HANDLE hHeap;
  longlong *plVar7;
  
  lVar4 = *(longlong *)((longlong)param_1 + 0x10);
  if (lVar4 == 0) {
    *(undefined8 *)((longlong)param_1 + 0x10) = 0;
    lVar6 = *(longlong *)((longlong)param_1 + 0x20);
    if (lVar6 == 0) goto LAB_1401ea2f0;
    plVar7 = (longlong *)(lVar6 + 0x10);
  }
  else {
    puVar5 = *(undefined8 **)((longlong)param_1 + 0x18);
    if ((code *)*puVar5 != (code *)0x0) {
      (*(code *)*puVar5)(lVar4);
    }
    if (puVar5[1] != 0) {
      FUN_140006e1f(lVar4,puVar5[2]);
    }
    *(undefined8 *)((longlong)param_1 + 0x10) = 0;
    lVar6 = *(longlong *)((longlong)param_1 + 0x20);
    if (lVar6 == 0) goto LAB_1401ea2f0;
    plVar7 = (longlong *)(lVar6 + 0x10);
    if (lVar4 != 0) {
      *(undefined1 *)(lVar6 + 0x20) = 1;
    }
  }
  LOCK();
  plVar1 = (longlong *)(lVar6 + 0x18);
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    lVar4 = *plVar7;
    LOCK();
    pcVar2 = (char *)(lVar4 + 0x38);
    cVar3 = *pcVar2;
    *pcVar2 = '\x01';
    UNLOCK();
    if (cVar3 == -1) {
      WakeByAddressSingle(lVar4 + 0x38);
    }
  }
  plVar7 = *(longlong **)((longlong)param_1 + 0x20);
  if (plVar7 != (longlong *)0x0) {
    LOCK();
    *plVar7 = *plVar7 + -1;
    UNLOCK();
    if (*plVar7 == 0) {
      FUN_1403761c0(*(undefined8 *)((longlong)param_1 + 0x20));
    }
  }
LAB_1401ea2f0:
  lVar4 = *(longlong *)((longlong)param_1 + 0x10);
  if (lVar4 != 0) {
    puVar5 = *(undefined8 **)((longlong)param_1 + 0x18);
    if ((code *)*puVar5 != (code *)0x0) {
      (*(code *)*puVar5)(lVar4);
    }
    if (puVar5[1] != 0) {
      FUN_140006e1f(lVar4,puVar5[2]);
    }
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar7 = (longlong *)((longlong)param_1 + 8);
    *plVar7 = *plVar7 + -1;
    UNLOCK();
    if (*plVar7 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001401ea33f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


