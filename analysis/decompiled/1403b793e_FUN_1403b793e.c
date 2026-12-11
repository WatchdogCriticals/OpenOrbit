// FUN_1403b793e @ 1403b793e size=463

void FUN_1403b793e(longlong *param_1)

{
  ushort uVar1;
  code *pcVar2;
  HANDLE pvVar3;
  longlong *plVar4;
  undefined **ppuVar5;
  longlong lVar6;
  ulonglong uVar7;
  LPVOID lpMem;
  LPVOID pvVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  LPVOID pvVar11;
  bool bVar12;
  
  pvVar11 = (LPVOID)*param_1;
  bVar12 = pvVar11 != (LPVOID)0x0;
  lVar6 = 0;
  if (bVar12) {
    lVar6 = param_1[2];
  }
  uVar9 = param_1[1];
  lpMem = (LPVOID)0x0;
  while( true ) {
    if (lVar6 == 0) {
      if (!bVar12) {
        return;
      }
      if (lpMem == (LPVOID)0x0) {
        for (; lpMem = pvVar11, uVar9 != 0; uVar9 = uVar9 - 1) {
          pvVar11 = *(LPVOID *)((longlong)lpMem + 0xe8);
        }
      }
      pvVar11 = *(LPVOID *)((longlong)lpMem + 0xb0);
      pvVar8 = lpMem;
      if (*(LPVOID *)((longlong)lpMem + 0xb0) != (LPVOID)0x0) {
        do {
          lpMem = pvVar11;
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,pvVar8);
          pvVar11 = *(LPVOID *)((longlong)lpMem + 0xb0);
          pvVar8 = lpMem;
        } while (*(LPVOID *)((longlong)lpMem + 0xb0) != (LPVOID)0x0);
      }
      pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b7adb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar3,0,lpMem);
      return;
    }
    if (!bVar12) break;
    uVar7 = uVar9;
    if (lpMem == (LPVOID)0x0) {
      for (; lpMem = pvVar11, uVar9 != 0; uVar9 = uVar9 - 1) {
        pvVar11 = *(LPVOID *)((longlong)lpMem + 0xe8);
      }
      pvVar11 = (LPVOID)0x0;
      uVar7 = 0;
    }
    if (uVar7 < *(ushort *)((longlong)lpMem + 0xe6)) {
      pvVar8 = lpMem;
    }
    else {
      do {
        pvVar8 = *(LPVOID *)((longlong)lpMem + 0xb0);
        if (pvVar8 == (LPVOID)0x0) {
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,lpMem);
          ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_1403b7afd;
        }
        pvVar11 = (LPVOID)((longlong)pvVar11 + 1);
        uVar1 = *(ushort *)((longlong)lpMem + 0xe4);
        uVar7 = (ulonglong)uVar1;
        pvVar3 = GetProcessHeap();
        HeapFree(pvVar3,0,lpMem);
        lpMem = pvVar8;
      } while (*(ushort *)((longlong)pvVar8 + 0xe6) <= uVar1);
    }
    if (pvVar11 == (LPVOID)0x0) {
      uVar9 = uVar7 + 1;
      lpMem = pvVar8;
    }
    else {
      plVar4 = (longlong *)(uVar7 * 8 + 0xf0 + (longlong)pvVar8);
      do {
        lpMem = (LPVOID)*plVar4;
        plVar4 = (longlong *)((longlong)lpMem + 0xe8);
        pvVar11 = (LPVOID)((longlong)pvVar11 + -1);
      } while (pvVar11 != (LPVOID)0x0);
      uVar9 = 0;
    }
    lVar6 = lVar6 + -1;
    plVar4 = *(longlong **)((longlong)pvVar8 + uVar7 * 0x10);
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    bVar12 = true;
    pvVar11 = (LPVOID)0x0;
    if (*plVar4 == 0) {
      puVar10 = (undefined8 *)((longlong)pvVar8 + uVar7 * 0x10);
      FUN_1403f2034(*puVar10,puVar10[1]);
      pvVar11 = (LPVOID)0x0;
    }
  }
  ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_1403b7afd:
  FUN_14046c1e0(ppuVar5);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


