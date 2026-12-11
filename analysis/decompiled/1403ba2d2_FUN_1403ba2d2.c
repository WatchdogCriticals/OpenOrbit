// FUN_1403ba2d2 @ 1403ba2d2 size=442

void FUN_1403ba2d2(longlong *param_1)

{
  ushort uVar1;
  code *pcVar2;
  HANDLE pvVar3;
  longlong *plVar4;
  undefined **ppuVar5;
  longlong *lpMem;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  bool bVar11;
  bool bVar12;
  
  plVar9 = (longlong *)*param_1;
  bVar12 = plVar9 != (longlong *)0x0;
  lVar10 = 0;
  if (bVar12) {
    lVar10 = param_1[2];
  }
  uVar7 = param_1[1];
  lpMem = (longlong *)0x0;
  while( true ) {
    bVar11 = lVar10 == 0;
    lVar10 = lVar10 + -1;
    if (bVar11) {
      if (!bVar12) {
        return;
      }
      if (lpMem == (longlong *)0x0) {
        for (; lpMem = plVar9, uVar7 != 0; uVar7 = uVar7 - 1) {
          plVar9 = (longlong *)lpMem[0x86];
        }
      }
      plVar9 = (longlong *)*lpMem;
      plVar6 = lpMem;
      if ((longlong *)*lpMem != (longlong *)0x0) {
        do {
          lpMem = plVar9;
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,plVar6);
          plVar9 = (longlong *)*lpMem;
          plVar6 = lpMem;
        } while ((longlong *)*lpMem != (longlong *)0x0);
      }
      pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403ba45a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar3,0,lpMem);
      return;
    }
    if (!bVar12) break;
    uVar8 = uVar7;
    if (lpMem == (longlong *)0x0) {
      for (; lpMem = plVar9, uVar7 != 0; uVar7 = uVar7 - 1) {
        plVar9 = (longlong *)lpMem[0x86];
      }
      plVar9 = (longlong *)0x0;
      uVar8 = 0;
    }
    if (uVar8 < *(ushort *)((longlong)lpMem + 0x42a)) {
      plVar6 = lpMem;
    }
    else {
      do {
        plVar6 = (longlong *)*lpMem;
        if (plVar6 == (longlong *)0x0) {
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,lpMem);
          ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_1403ba47c;
        }
        plVar9 = (longlong *)((longlong)plVar9 + 1);
        uVar1 = *(ushort *)(lpMem + 0x85);
        uVar8 = (ulonglong)uVar1;
        pvVar3 = GetProcessHeap();
        HeapFree(pvVar3,0,lpMem);
        lpMem = plVar6;
      } while (*(ushort *)((longlong)plVar6 + 0x42a) <= uVar1);
    }
    if (plVar9 == (longlong *)0x0) {
      uVar7 = uVar8 + 1;
      lpMem = plVar6;
    }
    else {
      plVar4 = plVar6 + uVar8 + 0x87;
      do {
        lpMem = (longlong *)*plVar4;
        plVar4 = lpMem + 0x86;
        plVar9 = (longlong *)((longlong)plVar9 + -1);
      } while (plVar9 != (longlong *)0x0);
      uVar7 = 0;
    }
    FUN_1400011d8(plVar6[uVar8 * 3 + 1],plVar6[uVar8 * 3 + 2],1,1);
    FUN_1400bbc1e(plVar6 + uVar8 * 9 + 0x22);
    bVar12 = true;
    plVar9 = (longlong *)0x0;
  }
  ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_1403ba47c:
  FUN_14046c1e0(ppuVar5);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


