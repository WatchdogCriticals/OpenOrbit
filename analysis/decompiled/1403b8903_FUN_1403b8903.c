// FUN_1403b8903 @ 1403b8903 size=578

void FUN_1403b8903(longlong *param_1)

{
  ushort uVar1;
  longlong lVar2;
  code *pcVar3;
  HANDLE pvVar4;
  longlong *plVar5;
  undefined **ppuVar6;
  ulonglong uVar7;
  longlong lVar8;
  LPVOID pvVar9;
  undefined8 *puVar10;
  LPVOID pvVar11;
  LPVOID pvVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  bool bVar17;
  bool bVar18;
  
  pvVar12 = (LPVOID)*param_1;
  bVar18 = pvVar12 != (LPVOID)0x0;
  lVar13 = 0;
  if (bVar18) {
    lVar13 = param_1[2];
  }
  uVar15 = param_1[1];
  pvVar11 = (LPVOID)0x0;
  while( true ) {
    bVar17 = lVar13 == 0;
    lVar13 = lVar13 + -1;
    if (bVar17) {
      if (!bVar18) {
        return;
      }
      if (pvVar11 == (LPVOID)0x0) {
        for (; pvVar11 = pvVar12, uVar15 != 0; uVar15 = uVar15 - 1) {
          pvVar12 = *(LPVOID *)((longlong)pvVar11 + 0x328);
        }
      }
      pvVar12 = *(LPVOID *)((longlong)pvVar11 + 0x210);
      pvVar9 = pvVar11;
      if (*(LPVOID *)((longlong)pvVar11 + 0x210) != (LPVOID)0x0) {
        do {
          pvVar11 = pvVar12;
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,pvVar9);
          pvVar12 = *(LPVOID *)((longlong)pvVar11 + 0x210);
          pvVar9 = pvVar11;
        } while (*(LPVOID *)((longlong)pvVar11 + 0x210) != (LPVOID)0x0);
      }
      pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b8b13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar4,0,pvVar11);
      return;
    }
    if (!bVar18) break;
    pvVar9 = pvVar11;
    uVar7 = uVar15;
    if (pvVar11 == (LPVOID)0x0) {
      for (; pvVar9 = pvVar12, uVar15 != 0; uVar15 = uVar15 - 1) {
        pvVar12 = *(LPVOID *)((longlong)pvVar9 + 0x328);
      }
      pvVar12 = (LPVOID)0x0;
      uVar7 = 0;
    }
    pvVar11 = pvVar9;
    if (*(ushort *)((longlong)pvVar9 + 0x322) <= uVar7) {
      do {
        pvVar9 = *(LPVOID *)((longlong)pvVar11 + 0x210);
        if (pvVar9 == (LPVOID)0x0) {
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,pvVar11);
          ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_1403b8b35;
        }
        pvVar12 = (LPVOID)((longlong)pvVar12 + 1);
        uVar1 = *(ushort *)((longlong)pvVar11 + 800);
        uVar7 = (ulonglong)uVar1;
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,pvVar11);
        pvVar11 = pvVar9;
      } while (*(ushort *)((longlong)pvVar9 + 0x322) <= uVar1);
    }
    if (pvVar12 == (LPVOID)0x0) {
      uVar15 = uVar7 + 1;
      pvVar11 = pvVar9;
    }
    else {
      plVar5 = (longlong *)(uVar7 * 8 + 0x330 + (longlong)pvVar9);
      do {
        pvVar11 = (LPVOID)*plVar5;
        plVar5 = (longlong *)((longlong)pvVar11 + 0x328);
        pvVar12 = (LPVOID)((longlong)pvVar12 + -1);
      } while (pvVar12 != (LPVOID)0x0);
      uVar15 = 0;
    }
    lVar14 = uVar7 * 0x30;
    FUN_1400011d8(*(undefined8 *)((longlong)pvVar9 + uVar7 * 0x18 + 0x218),
                  *(undefined8 *)((longlong)pvVar9 + uVar7 * 0x18 + 0x220),1,1);
    lVar2 = *(longlong *)((longlong)pvVar9 + lVar14 + 8);
    lVar16 = *(longlong *)((longlong)pvVar9 + lVar14 + 0x10);
    if (lVar16 != 0) {
      lVar8 = lVar2;
      do {
        FUN_14034e7f2(lVar8);
        lVar8 = lVar8 + 0x20;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    puVar10 = (undefined8 *)((longlong)pvVar9 + lVar14);
    FUN_1400011d8(*puVar10,lVar2,8,0x20);
    lVar2 = puVar10[4];
    lVar16 = puVar10[5];
    if (lVar16 != 0) {
      lVar14 = lVar2;
      do {
        FUN_14034e7f2(lVar14);
        lVar14 = lVar14 + 0x20;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    FUN_1400011d8(puVar10[3],lVar2,8,0x20);
    bVar18 = true;
    pvVar12 = (LPVOID)0x0;
  }
  ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_1403b8b35:
  FUN_14046c1e0(ppuVar6);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


