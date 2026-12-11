// FUN_1404798ef @ 1404798ef size=212

void FUN_1404798ef(ulonglong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  bool bVar8;
  
  uVar5 = *param_1;
  do {
    uVar4 = uVar5;
    if (uVar4 < 4) {
      return;
    }
    if ((uVar4 & 2) != 0) {
      return;
    }
    LOCK();
    uVar7 = *param_1;
    if (uVar4 == uVar7) {
      *param_1 = uVar4 + 2;
      uVar5 = uVar4;
    }
    else {
      uVar5 = uVar7;
    }
    UNLOCK();
  } while (uVar4 != uVar7);
  while( true ) {
    while( true ) {
      uVar5 = uVar4 & 0xfffffffffffffffc;
      plVar6 = *(longlong **)(uVar5 + 0x10);
      if (plVar6 == (longlong *)0x0) {
        uVar7 = uVar5;
        do {
          uVar2 = *(ulonglong *)(uVar7 + 0x20);
          *(ulonglong *)(uVar2 + 0x18) = uVar7;
          plVar6 = *(longlong **)(uVar2 + 0x10);
          uVar7 = uVar2;
        } while (plVar6 == (longlong *)0x0);
      }
      *(longlong **)(uVar5 + 0x10) = plVar6;
      if ((uVar4 & 1) == 0) break;
      LOCK();
      uVar5 = *param_1;
      bVar8 = uVar4 == uVar5;
      if (bVar8) {
        *param_1 = uVar4 & 0xfffffffffffffffd;
      }
      else {
        uVar4 = uVar5;
      }
      UNLOCK();
      if (bVar8) {
        return;
      }
    }
    if (plVar6[3] != 0) break;
    do {
      LOCK();
      uVar5 = *param_1;
      bVar8 = uVar4 == uVar5;
      if (bVar8) {
        *param_1 = (ulonglong)((uint)uVar4 & 1);
      }
      else {
        uVar4 = uVar5;
      }
      UNLOCK();
      if (bVar8) goto LAB_14047998c;
    } while (uVar4 < 4);
  }
  *(longlong *)(uVar5 + 0x10) = plVar6[3];
  LOCK();
  *param_1 = *param_1 & 0xfffffffffffffffd;
  UNLOCK();
LAB_14047998c:
  plVar3 = (longlong *)*plVar6;
  plVar6 = plVar6 + 1;
  if (*plVar3 == 0) {
    *plVar6 = 0;
                    /* WARNING: Could not recover jumptable at 0x0001404799bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)plVar3[2])(plVar6);
    return;
  }
  LOCK();
  lVar1 = *plVar6;
  *plVar6 = 0;
  UNLOCK();
  if (lVar1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x0001404799b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*plVar3)(plVar3[2],plVar6,0,0);
    return;
  }
  return;
}


