// FUN_1403ed186 @ 1403ed186 size=475

void FUN_1403ed186(longlong *param_1)

{
  ushort uVar1;
  code *pcVar2;
  HANDLE pvVar3;
  longlong *plVar4;
  undefined **ppuVar5;
  longlong *lpMem;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  bool bVar11;
  bool bVar12;
  
  plVar8 = (longlong *)*param_1;
  bVar12 = plVar8 != (longlong *)0x0;
  lVar7 = 0;
  if (bVar12) {
    lVar7 = param_1[2];
  }
  uVar9 = param_1[1];
  lpMem = (longlong *)0x0;
  while( true ) {
    bVar11 = lVar7 == 0;
    lVar7 = lVar7 + -1;
    if (bVar11) {
      if (!bVar12) {
        return;
      }
      if (lpMem == (longlong *)0x0) {
        for (; lpMem = plVar8, uVar9 != 0; uVar9 = uVar9 - 1) {
          plVar8 = (longlong *)lpMem[0x44];
        }
      }
      plVar8 = (longlong *)*lpMem;
      plVar6 = lpMem;
      if ((longlong *)*lpMem != (longlong *)0x0) {
        do {
          lpMem = plVar8;
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,plVar6);
          plVar8 = (longlong *)*lpMem;
          plVar6 = lpMem;
        } while ((longlong *)*lpMem != (longlong *)0x0);
      }
      pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403ed32f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar3,0,lpMem);
      return;
    }
    if (!bVar12) break;
    uVar10 = uVar9;
    if (lpMem == (longlong *)0x0) {
      for (; lpMem = plVar8, uVar9 != 0; uVar9 = uVar9 - 1) {
        plVar8 = (longlong *)lpMem[0x44];
      }
      plVar8 = (longlong *)0x0;
      uVar10 = 0;
    }
    if (uVar10 < *(ushort *)((longlong)lpMem + 0x21a)) {
      plVar6 = lpMem;
    }
    else {
      do {
        plVar6 = (longlong *)*lpMem;
        if (plVar6 == (longlong *)0x0) {
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,lpMem);
          ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_1403ed351;
        }
        plVar8 = (longlong *)((longlong)plVar8 + 1);
        uVar1 = *(ushort *)(lpMem + 0x43);
        uVar10 = (ulonglong)uVar1;
        pvVar3 = GetProcessHeap();
        HeapFree(pvVar3,0,lpMem);
        lpMem = plVar6;
      } while (*(ushort *)((longlong)plVar6 + 0x21a) <= uVar1);
    }
    if (plVar8 == (longlong *)0x0) {
      uVar9 = uVar10 + 1;
      lpMem = plVar6;
    }
    else {
      plVar4 = plVar6 + uVar10 + 0x45;
      do {
        lpMem = (longlong *)*plVar4;
        plVar4 = lpMem + 0x44;
        plVar8 = (longlong *)((longlong)plVar8 + -1);
      } while (plVar8 != (longlong *)0x0);
      uVar9 = 0;
    }
    FUN_1400011d8(plVar6[uVar10 * 3 + 1],plVar6[uVar10 * 3 + 2],1,1);
    FUN_1403ed361(plVar6[uVar10 * 3 + 0x23],plVar6[uVar10 * 3 + 0x24]);
    FUN_1400011d8(plVar6[uVar10 * 3 + 0x22],plVar6[uVar10 * 3 + 0x23],8,0x60);
    bVar12 = true;
    plVar8 = (longlong *)0x0;
  }
  ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_1403ed351:
  FUN_14046c1e0(ppuVar5);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


