// FUN_14032f31f @ 14032f31f size=264

void FUN_14032f31f(LPVOID param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  HANDLE hHeap;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  if (*(longlong *)((longlong)param_1 + 0x10) != 0) {
    uVar1 = *(ulonglong *)((longlong)param_1 + 0x40);
    if (uVar1 != 0) {
      uVar2 = *(ulonglong *)((longlong)param_1 + 0x28);
      lVar3 = *(longlong *)((longlong)param_1 + 0x30);
      uVar7 = uVar2;
      if (*(ulonglong *)((longlong)param_1 + 0x38) < uVar2) {
        uVar7 = 0;
      }
      uVar7 = *(ulonglong *)((longlong)param_1 + 0x38) - uVar7;
      uVar10 = uVar2 - uVar7;
      uVar8 = uVar7 + uVar1;
      if (uVar10 < uVar1) {
        uVar8 = uVar2;
      }
      lVar5 = uVar1 - uVar10;
      if (uVar1 < uVar10) {
        lVar5 = 0;
      }
      if (uVar8 != uVar7) {
        lVar9 = lVar3 + uVar7 * 8;
        lVar6 = 0;
        do {
          plVar4 = *(longlong **)(lVar9 + lVar6 * 8);
          LOCK();
          *plVar4 = *plVar4 + -1;
          UNLOCK();
          if (*plVar4 == 0) {
            FUN_14032ee6f(*(undefined8 *)(lVar9 + lVar6 * 8));
          }
          lVar6 = lVar6 + 1;
        } while (uVar8 - uVar7 != lVar6);
      }
      if (uVar10 < uVar1) {
        lVar9 = 0;
        do {
          plVar4 = *(longlong **)(lVar3 + lVar9 * 8);
          LOCK();
          *plVar4 = *plVar4 + -1;
          UNLOCK();
          if (*plVar4 == 0) {
            FUN_14032ee6f(*(undefined8 *)(lVar3 + lVar9 * 8));
          }
          lVar9 = lVar9 + 1;
        } while (lVar5 != lVar9);
      }
    }
    FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x28),
                  *(undefined8 *)((longlong)param_1 + 0x30),8,8);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar4 = (longlong *)((longlong)param_1 + 8);
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014032f40f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


