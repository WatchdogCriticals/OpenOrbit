// FUN_14034e945 @ 14034e945 size=498

void FUN_14034e945(undefined8 *param_1,longlong *param_2)

{
  ushort uVar1;
  code *pcVar2;
  longlong lVar3;
  HANDLE pvVar4;
  LPVOID pvVar5;
  undefined **ppuVar6;
  longlong *plVar7;
  LPVOID lpMem;
  longlong lVar8;
  LPVOID pvVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  if (param_2[8] == 0) {
    lVar10 = *param_2;
    pvVar5 = (LPVOID)param_2[1];
    lVar3 = param_2[3];
    *param_2 = 0;
    if (lVar10 == 1) {
      pvVar9 = (LPVOID)param_2[2];
      if (pvVar5 == (LPVOID)0x0) {
        for (; pvVar5 = pvVar9, lVar3 != 0; lVar3 = lVar3 + -1) {
          pvVar9 = *(LPVOID *)((longlong)pvVar5 + 0x278);
        }
      }
      pvVar9 = *(LPVOID *)((longlong)pvVar5 + 0x160);
      if (*(LPVOID *)((longlong)pvVar5 + 0x160) == (LPVOID)0x0) {
        lpMem = pvVar5;
      }
      else {
        do {
          lpMem = pvVar9;
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,pvVar5);
          pvVar9 = *(LPVOID *)((longlong)lpMem + 0x160);
          pvVar5 = lpMem;
        } while (*(LPVOID *)((longlong)lpMem + 0x160) != (LPVOID)0x0);
      }
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,lpMem);
    }
    *param_1 = 0;
  }
  else {
    param_2[8] = param_2[8] + -1;
    if ((int)*param_2 != 1) {
      ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_14034eb27:
      FUN_14046c1e0(ppuVar6);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    pvVar5 = (LPVOID)param_2[1];
    if (pvVar5 == (LPVOID)0x0) {
      pvVar5 = (LPVOID)param_2[2];
      for (lVar10 = param_2[3]; lVar10 != 0; lVar10 = lVar10 + -1) {
        pvVar5 = *(LPVOID *)((longlong)pvVar5 + 0x278);
      }
      *param_2 = 1;
      param_2[1] = (longlong)pvVar5;
      param_2[2] = 0;
      param_2[3] = 0;
      uVar11 = 0;
      lVar10 = 0;
    }
    else {
      lVar10 = param_2[2];
      uVar11 = param_2[3];
    }
    if (uVar11 < *(ushort *)((longlong)pvVar5 + 0x272)) {
      pvVar9 = pvVar5;
    }
    else {
      do {
        pvVar9 = *(LPVOID *)((longlong)pvVar5 + 0x160);
        if (pvVar9 == (LPVOID)0x0) {
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,pvVar5);
          ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_14034eb27;
        }
        lVar10 = lVar10 + 1;
        uVar1 = *(ushort *)((longlong)pvVar5 + 0x270);
        uVar11 = (ulonglong)uVar1;
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,pvVar5);
        pvVar5 = pvVar9;
      } while (*(ushort *)((longlong)pvVar9 + 0x272) <= uVar1);
    }
    if (lVar10 == 0) {
      lVar3 = uVar11 + 1;
      pvVar5 = pvVar9;
    }
    else {
      plVar7 = (longlong *)((longlong)pvVar9 + uVar11 * 8 + 0x280);
      lVar3 = 0;
      lVar8 = lVar10;
      do {
        pvVar5 = (LPVOID)*plVar7;
        plVar7 = (longlong *)((longlong)pvVar5 + 0x278);
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    param_2[1] = (longlong)pvVar5;
    param_2[2] = 0;
    param_2[3] = lVar3;
    *param_1 = pvVar9;
    param_1[1] = lVar10;
    param_1[2] = uVar11;
  }
  return;
}


