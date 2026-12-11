// FUN_140054a05 @ 140054a05 size=578

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_140054a05(LPVOID param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  HANDLE hHeap;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  byte *pbVar9;
  longlong lVar10;
  ulonglong uVar11;
  byte *local_8058;
  ulonglong local_8050;
  undefined8 local_8048;
  undefined8 auStack_803c [4096];
  
  while( true ) {
    lVar4 = 0;
    do {
      *(undefined8 *)((longlong)auStack_803c + lVar4) = 0;
      *(undefined8 *)((longlong)auStack_803c + lVar4 + 8) = 0;
      *(undefined8 *)((longlong)auStack_803c + lVar4 + -0xc) = 0;
      *(undefined8 *)((longlong)auStack_803c + lVar4 + -4) = 0;
      lVar4 = lVar4 + 0x20;
    } while (lVar4 != 0x8000);
    FUN_14005464a(&local_8058,*(undefined8 *)(*(longlong *)((longlong)param_1 + 0x10) + 0x10),
                  &local_8048,0x400,0,0);
    if (local_8058 == (byte *)0x0) break;
    if (local_8050 == 0) goto LAB_140054ae9;
    lVar4 = local_8050 << 5;
    pbVar9 = local_8058;
    do {
      lVar5 = *(longlong *)(pbVar9 + 8);
      if (lVar5 != 0) {
        if ((*pbVar9 & 1) == 0) {
          LOCK();
          plVar1 = (longlong *)(lVar5 + -0x10);
          *plVar1 = *plVar1 + -1;
          UNLOCK();
          if (*plVar1 == 0) {
            FUN_140053d87(lVar5 + -0x10);
          }
        }
        else {
          (**(code **)(lVar5 + 0x20))(pbVar9,0);
        }
      }
      pbVar9 = pbVar9 + 0x20;
      lVar4 = lVar4 + -0x20;
    } while (lVar4 != 0);
  }
  if ((1 < ((uint)local_8050 & 3) - 2) && ((local_8050 & 3) != 0)) {
    (**(code **)(local_8050 + 0x17))(local_8050 - 1);
  }
LAB_140054ae9:
  FUN_140053bda((undefined8 *)((longlong)param_1 + 0x18));
  plVar1 = *(longlong **)((longlong)param_1 + 0x10);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140053e1e(*(undefined8 *)((longlong)param_1 + 0x10));
  }
  uVar2 = *(ulonglong *)((longlong)param_1 + 0x60);
  if (uVar2 == 0) {
    lVar4 = *(longlong *)((longlong)param_1 + 0x50);
    lVar5 = 0;
  }
  else {
    uVar3 = *(ulonglong *)((longlong)param_1 + 0x48);
    uVar6 = uVar3;
    if (*(ulonglong *)((longlong)param_1 + 0x58) < uVar3) {
      uVar6 = 0;
    }
    lVar4 = *(longlong *)((longlong)param_1 + 0x50);
    uVar6 = *(ulonglong *)((longlong)param_1 + 0x58) - uVar6;
    uVar7 = uVar3 - uVar6;
    uVar11 = uVar6 + uVar2;
    if (uVar7 < uVar2) {
      uVar11 = uVar3;
    }
    lVar5 = uVar2 - uVar7;
    if (uVar2 < uVar7) {
      lVar5 = 0;
    }
    if (uVar11 != uVar6) {
      lVar10 = lVar4 + uVar6 * 8;
      lVar8 = 0;
      do {
        plVar1 = *(longlong **)(lVar10 + lVar8 * 8);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_140053d87(*(undefined8 *)(lVar10 + lVar8 * 8));
        }
        lVar8 = lVar8 + 1;
      } while (uVar11 - uVar6 != lVar8);
    }
  }
  FUN_140054137(lVar4,lVar5);
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x48),*(undefined8 *)((longlong)param_1 + 0x50),
                8,8);
  plVar1 = *(longlong **)((longlong)param_1 + 0x18);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140053e1e(*(undefined8 *)((longlong)param_1 + 0x18));
  }
  lVar4 = *(longlong *)((longlong)param_1 + 0x30);
  lVar5 = *(longlong *)((longlong)param_1 + 0x38);
  if (lVar5 != 0) {
    lVar10 = 0;
    do {
      plVar1 = *(longlong **)(lVar4 + lVar10 * 8);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_140053e1e(*(undefined8 *)(lVar4 + lVar10 * 8));
      }
      lVar10 = lVar10 + 1;
    } while (lVar5 != lVar10);
    lVar4 = *(longlong *)((longlong)param_1 + 0x30);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x28),lVar4,8,8);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140054c25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


