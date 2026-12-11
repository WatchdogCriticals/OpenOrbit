// FUN_1403049eb @ 1403049eb size=375

void FUN_1403049eb(longlong *param_1)

{
  ushort uVar1;
  code *pcVar2;
  HANDLE pvVar3;
  longlong *plVar4;
  undefined **ppuVar5;
  longlong *lpMem;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  bool bVar9;
  
  plVar6 = (longlong *)*param_1;
  bVar9 = plVar6 != (longlong *)0x0;
  lVar8 = 0;
  if (bVar9) {
    lVar8 = param_1[2];
  }
  uVar7 = param_1[1];
  lpMem = (longlong *)0x0;
  while( true ) {
    if (lVar8 == 0) {
      if (!bVar9) {
        return;
      }
      if (lpMem == (longlong *)0x0) {
        for (; lpMem = plVar6, uVar7 != 0; uVar7 = uVar7 - 1) {
          plVar6 = (longlong *)lpMem[5];
        }
      }
      plVar6 = (longlong *)*lpMem;
      plVar4 = lpMem;
      if ((longlong *)*lpMem != (longlong *)0x0) {
        do {
          lpMem = plVar6;
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,plVar4);
          plVar6 = (longlong *)*lpMem;
          plVar4 = lpMem;
        } while ((longlong *)*lpMem != (longlong *)0x0);
      }
      pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140304b30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar3,0,lpMem);
      return;
    }
    if (!bVar9) break;
    if (lpMem == (longlong *)0x0) {
      for (; lpMem = plVar6, uVar7 != 0; uVar7 = uVar7 - 1) {
        plVar6 = (longlong *)lpMem[5];
      }
      plVar6 = (longlong *)0x0;
      uVar7 = 0;
    }
    plVar4 = lpMem;
    if (*(ushort *)((longlong)lpMem + 10) <= uVar7) {
      do {
        lpMem = (longlong *)*plVar4;
        if (lpMem == (longlong *)0x0) {
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,plVar4);
          ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_140304b52;
        }
        plVar6 = (longlong *)((longlong)plVar6 + 1);
        uVar1 = *(ushort *)(plVar4 + 1);
        uVar7 = (ulonglong)uVar1;
        pvVar3 = GetProcessHeap();
        HeapFree(pvVar3,0,plVar4);
        plVar4 = lpMem;
      } while (*(ushort *)((longlong)lpMem + 10) <= uVar1);
    }
    lVar8 = lVar8 + -1;
    if (plVar6 == (longlong *)0x0) {
      uVar7 = uVar7 + 1;
      bVar9 = true;
      plVar6 = (longlong *)0x0;
    }
    else {
      plVar4 = lpMem + uVar7 + 6;
      do {
        lpMem = (longlong *)*plVar4;
        plVar4 = lpMem + 5;
        plVar6 = (longlong *)((longlong)plVar6 + -1);
      } while (plVar6 != (longlong *)0x0);
      bVar9 = true;
      plVar6 = (longlong *)0x0;
      uVar7 = 0;
    }
  }
  ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_140304b52:
  FUN_14046c1e0(ppuVar5);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


