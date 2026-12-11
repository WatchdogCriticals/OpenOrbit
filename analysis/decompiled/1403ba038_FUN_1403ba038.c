// FUN_1403ba038 @ 1403ba038 size=666

void FUN_1403ba038(longlong *param_1)

{
  ushort uVar1;
  longlong lVar2;
  code *pcVar3;
  HANDLE pvVar4;
  longlong *plVar5;
  undefined **ppuVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  longlong lVar9;
  LPVOID pvVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  bool bVar14;
  
  pvVar10 = (LPVOID)*param_1;
  bVar14 = pvVar10 != (LPVOID)0x0;
  lVar9 = 0;
  if (bVar14) {
    lVar9 = param_1[2];
  }
  uVar13 = param_1[1];
  pvVar8 = (LPVOID)0x0;
  while( true ) {
    if (lVar9 == 0) {
      if (!bVar14) {
        return;
      }
      if (pvVar8 == (LPVOID)0x0) {
        for (; pvVar8 = pvVar10, uVar13 != 0; uVar13 = uVar13 - 1) {
          pvVar10 = *(LPVOID *)((longlong)pvVar8 + 0x8a8);
        }
      }
      pvVar10 = *(LPVOID *)((longlong)pvVar8 + 0x790);
      pvVar7 = pvVar8;
      if (*(LPVOID *)((longlong)pvVar8 + 0x790) != (LPVOID)0x0) {
        do {
          pvVar8 = pvVar10;
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,pvVar7);
          pvVar10 = *(LPVOID *)((longlong)pvVar8 + 0x790);
          pvVar7 = pvVar8;
        } while (*(LPVOID *)((longlong)pvVar8 + 0x790) != (LPVOID)0x0);
      }
      pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403ba2a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar4,0,pvVar8);
      return;
    }
    if (!bVar14) break;
    pvVar7 = pvVar8;
    uVar12 = uVar13;
    if (pvVar8 == (LPVOID)0x0) {
      for (; pvVar7 = pvVar10, uVar13 != 0; uVar13 = uVar13 - 1) {
        pvVar10 = *(LPVOID *)((longlong)pvVar7 + 0x8a8);
      }
      pvVar10 = (LPVOID)0x0;
      uVar12 = 0;
    }
    pvVar8 = pvVar7;
    if (*(ushort *)((longlong)pvVar7 + 0x8a2) <= uVar12) {
      do {
        pvVar7 = *(LPVOID *)((longlong)pvVar8 + 0x790);
        if (pvVar7 == (LPVOID)0x0) {
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,pvVar8);
          ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_1403ba2c2;
        }
        pvVar10 = (LPVOID)((longlong)pvVar10 + 1);
        uVar1 = *(ushort *)((longlong)pvVar8 + 0x8a0);
        uVar12 = (ulonglong)uVar1;
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,pvVar8);
        pvVar8 = pvVar7;
      } while (*(ushort *)((longlong)pvVar7 + 0x8a2) <= uVar1);
    }
    if (pvVar10 == (LPVOID)0x0) {
      uVar13 = uVar12 + 1;
      pvVar8 = pvVar7;
    }
    else {
      plVar5 = (longlong *)(uVar12 * 8 + 0x8b0 + (longlong)pvVar7);
      do {
        pvVar8 = (LPVOID)*plVar5;
        plVar5 = (longlong *)((longlong)pvVar8 + 0x8a8);
        pvVar10 = (LPVOID)((longlong)pvVar10 + -1);
      } while (pvVar10 != (LPVOID)0x0);
      uVar13 = 0;
    }
    lVar11 = uVar12 * 0xb0;
    FUN_1400011d8(*(undefined8 *)((longlong)pvVar7 + uVar12 * 0x18 + 0x798),
                  *(undefined8 *)((longlong)pvVar7 + uVar12 * 0x18 + 0x7a0),1,1);
    FUN_1400011d8(*(undefined8 *)((longlong)pvVar7 + lVar11),
                  *(undefined8 *)((longlong)pvVar7 + lVar11 + 8),1,1);
    lVar2 = *(longlong *)((longlong)pvVar7 + lVar11 + 0x48);
    if (lVar2 != -1) {
      FUN_1400011d8(lVar2,*(undefined8 *)((longlong)pvVar7 + lVar11 + 0x50),1,1);
    }
    lVar9 = lVar9 + -1;
    FUN_140001290(*(undefined8 *)((longlong)pvVar7 + lVar11 + 0x20),
                  *(undefined8 *)((longlong)pvVar7 + lVar11 + 0x28));
    FUN_1400011d8(*(undefined8 *)((longlong)pvVar7 + lVar11 + 0x18),
                  *(undefined8 *)((longlong)pvVar7 + lVar11 + 0x20),8,0x18);
    FUN_140001290(*(undefined8 *)((longlong)pvVar7 + lVar11 + 0x38),
                  *(undefined8 *)((longlong)pvVar7 + lVar11 + 0x40));
    FUN_1400011d8(*(undefined8 *)((longlong)pvVar7 + lVar11 + 0x30),
                  *(undefined8 *)((longlong)pvVar7 + lVar11 + 0x38),8,0x18);
    FUN_1401dc717((longlong)pvVar7 + lVar11 + 0x60);
    FUN_1401dc717((longlong)pvVar7 + lVar11 + 0x78);
    lVar2 = *(longlong *)((longlong)pvVar7 + lVar11 + 0x90);
    bVar14 = true;
    pvVar10 = (LPVOID)0x0;
    if (lVar2 != -1) {
      FUN_1400011d8(lVar2,*(undefined8 *)((longlong)pvVar7 + lVar11 + 0x98),1,1);
      pvVar10 = (LPVOID)0x0;
    }
  }
  ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_1403ba2c2:
  FUN_14046c1e0(ppuVar6);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


