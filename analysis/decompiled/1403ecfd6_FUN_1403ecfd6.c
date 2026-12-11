// FUN_1403ecfd6 @ 1403ecfd6 size=432

void FUN_1403ecfd6(longlong *param_1)

{
  ushort uVar1;
  code *pcVar2;
  HANDLE pvVar3;
  longlong *plVar4;
  undefined **ppuVar5;
  LPVOID lpMem;
  LPVOID pvVar6;
  longlong lVar7;
  LPVOID pvVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  bool bVar11;
  bool bVar12;
  
  pvVar8 = (LPVOID)*param_1;
  bVar12 = pvVar8 != (LPVOID)0x0;
  lVar7 = 0;
  if (bVar12) {
    lVar7 = param_1[2];
  }
  uVar9 = param_1[1];
  lpMem = (LPVOID)0x0;
  while( true ) {
    bVar11 = lVar7 == 0;
    lVar7 = lVar7 + -1;
    if (bVar11) {
      if (!bVar12) {
        return;
      }
      if (lpMem == (LPVOID)0x0) {
        for (; lpMem = pvVar8, uVar9 != 0; uVar9 = uVar9 - 1) {
          pvVar8 = *(LPVOID *)((longlong)lpMem + 0x278);
        }
      }
      pvVar8 = *(LPVOID *)((longlong)lpMem + 0x210);
      pvVar6 = lpMem;
      if (*(LPVOID *)((longlong)lpMem + 0x210) != (LPVOID)0x0) {
        do {
          lpMem = pvVar8;
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,pvVar6);
          pvVar8 = *(LPVOID *)((longlong)lpMem + 0x210);
          pvVar6 = lpMem;
        } while (*(LPVOID *)((longlong)lpMem + 0x210) != (LPVOID)0x0);
      }
      pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403ed154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar3,0,lpMem);
      return;
    }
    if (!bVar12) break;
    uVar10 = uVar9;
    if (lpMem == (LPVOID)0x0) {
      for (; lpMem = pvVar8, uVar9 != 0; uVar9 = uVar9 - 1) {
        pvVar8 = *(LPVOID *)((longlong)lpMem + 0x278);
      }
      pvVar8 = (LPVOID)0x0;
      uVar10 = 0;
    }
    if (uVar10 < *(ushort *)((longlong)lpMem + 0x272)) {
      pvVar6 = lpMem;
    }
    else {
      do {
        pvVar6 = *(LPVOID *)((longlong)lpMem + 0x210);
        if (pvVar6 == (LPVOID)0x0) {
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,lpMem);
          ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_1403ed176;
        }
        pvVar8 = (LPVOID)((longlong)pvVar8 + 1);
        uVar1 = *(ushort *)((longlong)lpMem + 0x270);
        uVar10 = (ulonglong)uVar1;
        pvVar3 = GetProcessHeap();
        HeapFree(pvVar3,0,lpMem);
        lpMem = pvVar6;
      } while (*(ushort *)((longlong)pvVar6 + 0x272) <= uVar1);
    }
    if (pvVar8 == (LPVOID)0x0) {
      uVar9 = uVar10 + 1;
      lpMem = pvVar6;
    }
    else {
      plVar4 = (longlong *)(uVar10 * 8 + 0x280 + (longlong)pvVar6);
      do {
        lpMem = (LPVOID)*plVar4;
        plVar4 = (longlong *)((longlong)lpMem + 0x278);
        pvVar8 = (LPVOID)((longlong)pvVar8 + -1);
      } while (pvVar8 != (LPVOID)0x0);
      uVar9 = 0;
    }
    FUN_1403e2a7f((LPVOID)(uVar10 * 0x30 + (longlong)pvVar6));
    FUN_1403e2a7f((longlong)pvVar6 + uVar10 * 0x30 + 0x18);
    bVar12 = true;
    pvVar8 = (LPVOID)0x0;
  }
  ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_1403ed176:
  FUN_14046c1e0(ppuVar5);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


