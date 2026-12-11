// FUN_1403b8704 @ 1403b8704 size=511

void FUN_1403b8704(longlong *param_1)

{
  ushort uVar1;
  code *pcVar2;
  HANDLE pvVar3;
  longlong *plVar4;
  undefined **ppuVar5;
  ulonglong uVar6;
  longlong *lpMem;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  bool bVar11;
  
  plVar8 = (longlong *)*param_1;
  bVar11 = plVar8 != (longlong *)0x0;
  lVar10 = 0;
  if (bVar11) {
    lVar10 = param_1[2];
  }
  uVar9 = param_1[1];
  lpMem = (longlong *)0x0;
  while( true ) {
    if (lVar10 == 0) {
      if (!bVar11) {
        return;
      }
      if (lpMem == (longlong *)0x0) {
        for (; lpMem = plVar8, uVar9 != 0; uVar9 = uVar9 - 1) {
          plVar8 = (longlong *)lpMem[0xf4];
        }
      }
      plVar8 = (longlong *)*lpMem;
      plVar7 = lpMem;
      if ((longlong *)*lpMem != (longlong *)0x0) {
        do {
          lpMem = plVar8;
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,plVar7);
          plVar8 = (longlong *)*lpMem;
          plVar7 = lpMem;
        } while ((longlong *)*lpMem != (longlong *)0x0);
      }
      pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b88d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar3,0,lpMem);
      return;
    }
    if (!bVar11) break;
    uVar6 = uVar9;
    if (lpMem == (longlong *)0x0) {
      for (; lpMem = plVar8, uVar9 != 0; uVar9 = uVar9 - 1) {
        plVar8 = (longlong *)lpMem[0xf4];
      }
      plVar8 = (longlong *)0x0;
      uVar6 = 0;
    }
    if (uVar6 < *(ushort *)((longlong)lpMem + 0x79a)) {
      plVar7 = lpMem;
    }
    else {
      do {
        plVar7 = (longlong *)*lpMem;
        if (plVar7 == (longlong *)0x0) {
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,lpMem);
          ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_1403b88f3;
        }
        plVar8 = (longlong *)((longlong)plVar8 + 1);
        uVar1 = *(ushort *)(lpMem + 0xf3);
        uVar6 = (ulonglong)uVar1;
        pvVar3 = GetProcessHeap();
        HeapFree(pvVar3,0,lpMem);
        lpMem = plVar7;
      } while (*(ushort *)((longlong)plVar7 + 0x79a) <= uVar1);
    }
    if (plVar8 == (longlong *)0x0) {
      uVar9 = uVar6 + 1;
      lpMem = plVar7;
    }
    else {
      plVar4 = plVar7 + uVar6 + 0xf5;
      do {
        lpMem = (longlong *)*plVar4;
        plVar4 = lpMem + 0xf4;
        plVar8 = (longlong *)((longlong)plVar8 + -1);
      } while (plVar8 != (longlong *)0x0);
      uVar9 = 0;
    }
    FUN_1400011d8(plVar7[uVar6 * 3 + 1],plVar7[uVar6 * 3 + 2],1,1);
    if (plVar7[uVar6 * 0x13 + 0x22] != -1) {
      FUN_1400bbc1e(plVar7 + uVar6 * 0x13 + 0x22);
    }
    lVar10 = lVar10 + -1;
    FUN_1403ba038(plVar7 + uVar6 * 0x13 + 0x2f);
    FUN_1403ba2d2(plVar7 + uVar6 * 0x13 + 0x32);
    bVar11 = true;
    plVar8 = (longlong *)0x0;
    if ((char)plVar7[uVar6 * 0x13 + 0x2b] != -1) {
      FUN_1403d16d4(plVar7 + uVar6 * 0x13 + 0x2b);
      plVar8 = (longlong *)0x0;
    }
  }
  ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_1403b88f3:
  FUN_14046c1e0(ppuVar5);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


