// FUN_1403ee58a @ 1403ee58a size=486

void FUN_1403ee58a(undefined8 *param_1,longlong *param_2)

{
  ushort uVar1;
  code *pcVar2;
  longlong lVar3;
  HANDLE pvVar4;
  longlong *plVar5;
  undefined **ppuVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  if (param_2[8] == 0) {
    lVar10 = *param_2;
    plVar5 = (longlong *)param_2[1];
    lVar3 = param_2[3];
    *param_2 = 0;
    if (lVar10 == 1) {
      plVar9 = (longlong *)param_2[2];
      if (plVar5 == (longlong *)0x0) {
        for (; plVar5 = plVar9, lVar3 != 0; lVar3 = lVar3 + -1) {
          plVar9 = (longlong *)plVar5[0x18];
        }
      }
      plVar9 = (longlong *)*plVar5;
      if ((longlong *)*plVar5 == (longlong *)0x0) {
        plVar7 = plVar5;
      }
      else {
        do {
          plVar7 = plVar9;
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,plVar5);
          plVar9 = (longlong *)*plVar7;
          plVar5 = plVar7;
        } while ((longlong *)*plVar7 != (longlong *)0x0);
      }
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,plVar7);
    }
    *param_1 = 0;
  }
  else {
    param_2[8] = param_2[8] + -1;
    if ((int)*param_2 != 1) {
      ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_1403ee760:
      FUN_14046c1e0(ppuVar6);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    plVar5 = (longlong *)param_2[1];
    if (plVar5 == (longlong *)0x0) {
      plVar5 = (longlong *)param_2[2];
      for (lVar10 = param_2[3]; lVar10 != 0; lVar10 = lVar10 + -1) {
        plVar5 = (longlong *)plVar5[0x18];
      }
      *param_2 = 1;
      param_2[1] = (longlong)plVar5;
      param_2[2] = 0;
      param_2[3] = 0;
      uVar11 = 0;
      lVar10 = 0;
    }
    else {
      lVar10 = param_2[2];
      uVar11 = param_2[3];
    }
    if (uVar11 < *(ushort *)((longlong)plVar5 + 0xba)) {
      plVar9 = plVar5;
    }
    else {
      do {
        plVar9 = (longlong *)*plVar5;
        if (plVar9 == (longlong *)0x0) {
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,plVar5);
          ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_1403ee760;
        }
        lVar10 = lVar10 + 1;
        uVar1 = *(ushort *)(plVar5 + 0x17);
        uVar11 = (ulonglong)uVar1;
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,plVar5);
        plVar5 = plVar9;
      } while (*(ushort *)((longlong)plVar9 + 0xba) <= uVar1);
    }
    if (lVar10 == 0) {
      lVar3 = uVar11 + 1;
      plVar5 = plVar9;
    }
    else {
      plVar7 = plVar9 + uVar11 + 0x19;
      lVar3 = 0;
      lVar8 = lVar10;
      do {
        plVar5 = (longlong *)*plVar7;
        plVar7 = plVar5 + 0x18;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    param_2[1] = (longlong)plVar5;
    param_2[2] = 0;
    param_2[3] = lVar3;
    *param_1 = plVar9;
    param_1[1] = lVar10;
    param_1[2] = uVar11;
  }
  return;
}


