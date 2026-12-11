// FUN_1403ba661 @ 1403ba661 size=456

void FUN_1403ba661(LPVOID param_1)

{
  ushort uVar1;
  code *pcVar2;
  bool bVar3;
  HANDLE pvVar4;
  longlong *plVar5;
  undefined **ppuVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  ulonglong unaff_R12;
  ulonglong uVar10;
  longlong *plVar11;
  bool bVar12;
  
  plVar11 = *(longlong **)((longlong)param_1 + 0x18);
  if (plVar11 == (longlong *)0x0) {
    lVar7 = 0;
  }
  else {
    unaff_R12 = *(ulonglong *)((longlong)param_1 + 0x20);
    lVar7 = *(longlong *)((longlong)param_1 + 0x28);
  }
  bVar3 = plVar11 != (longlong *)0x0;
  plVar8 = (longlong *)0x0;
  while( true ) {
    bVar12 = lVar7 == 0;
    lVar7 = lVar7 + -1;
    if (bVar12) {
      if (bVar3) {
        if (plVar8 == (longlong *)0x0) {
          for (; plVar8 = plVar11, unaff_R12 != 0; unaff_R12 = unaff_R12 - 1) {
            plVar11 = (longlong *)plVar8[0x80];
          }
        }
        plVar11 = (longlong *)*plVar8;
        plVar9 = plVar8;
        if ((longlong *)*plVar8 != (longlong *)0x0) {
          do {
            plVar8 = plVar11;
            pvVar4 = GetProcessHeap();
            HeapFree(pvVar4,0,plVar9);
            plVar11 = (longlong *)*plVar8;
            plVar9 = plVar8;
          } while ((longlong *)*plVar8 != (longlong *)0x0);
        }
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,plVar8);
      }
      if (param_1 != (LPVOID)0xffffffffffffffff) {
        LOCK();
        plVar11 = (longlong *)((longlong)param_1 + 8);
        *plVar11 = *plVar11 + -1;
        UNLOCK();
        if (*plVar11 == 0) {
          pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403ba7e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          HeapFree(pvVar4,0,param_1);
          return;
        }
      }
      return;
    }
    if (!bVar3) break;
    plVar9 = plVar8;
    uVar10 = unaff_R12;
    if (plVar8 == (longlong *)0x0) {
      for (; plVar9 = plVar11, unaff_R12 != 0; unaff_R12 = unaff_R12 - 1) {
        plVar11 = (longlong *)plVar9[0x80];
      }
      plVar11 = (longlong *)0x0;
      uVar10 = 0;
    }
    plVar8 = plVar9;
    if (*(ushort *)((longlong)plVar9 + 0x3fe) <= uVar10) {
      do {
        plVar9 = (longlong *)*plVar8;
        if (plVar9 == (longlong *)0x0) {
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,plVar8);
          ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_1403ba819;
        }
        plVar11 = (longlong *)((longlong)plVar11 + 1);
        uVar1 = *(ushort *)((longlong)plVar8 + 0x3fc);
        uVar10 = (ulonglong)uVar1;
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,plVar8);
        plVar8 = plVar9;
      } while (*(ushort *)((longlong)plVar9 + 0x3fe) <= uVar1);
    }
    if (plVar11 == (longlong *)0x0) {
      unaff_R12 = uVar10 + 1;
      plVar8 = plVar9;
    }
    else {
      plVar5 = plVar9 + uVar10 + 0x81;
      do {
        plVar8 = (longlong *)*plVar5;
        plVar5 = plVar8 + 0x80;
        plVar11 = (longlong *)((longlong)plVar11 + -1);
      } while (plVar11 != (longlong *)0x0);
      unaff_R12 = 0;
    }
    FUN_1403a0bc3(plVar9 + uVar10 * 0xb + 1);
    bVar3 = true;
    plVar11 = (longlong *)0x0;
  }
  ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_1403ba819:
  FUN_14046c1e0(ppuVar6);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


