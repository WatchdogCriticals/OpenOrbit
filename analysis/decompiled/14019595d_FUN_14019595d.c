// FUN_14019595d @ 14019595d size=810

void FUN_14019595d(undefined8 *param_1)

{
  ushort uVar1;
  code *pcVar2;
  HANDLE pvVar3;
  longlong *plVar4;
  undefined **ppuVar5;
  undefined8 *puVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  LPVOID pvVar12;
  longlong lVar13;
  bool bVar14;
  longlong local_50;
  
  FUN_1400011d8(*param_1,param_1[1],1,1);
  lVar13 = param_1[5];
  lVar9 = param_1[6];
  if (lVar9 != 0) {
    puVar6 = (undefined8 *)(lVar13 + 0x10);
    do {
      FUN_1400011d8(puVar6[-1],*puVar6,1,1);
      puVar6 = puVar6 + 5;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  FUN_1400011d8(param_1[4],lVar13,8,0x28);
  pvVar12 = (LPVOID)param_1[0x14];
  bVar14 = pvVar12 != (LPVOID)0x0;
  local_50 = 0;
  if (bVar14) {
    local_50 = param_1[0x16];
  }
  uVar10 = param_1[0x15];
  pvVar7 = (LPVOID)0x0;
  while( true ) {
    if (local_50 == 0) {
      if (bVar14) {
        if (pvVar7 == (LPVOID)0x0) {
          for (; pvVar7 = pvVar12, uVar10 != 0; uVar10 = uVar10 - 1) {
            pvVar12 = *(LPVOID *)((longlong)pvVar7 + 0x3d8);
          }
        }
        pvVar12 = *(LPVOID *)((longlong)pvVar7 + 0x160);
        pvVar8 = pvVar7;
        if (*(LPVOID *)((longlong)pvVar7 + 0x160) != (LPVOID)0x0) {
          do {
            pvVar7 = pvVar12;
            pvVar3 = GetProcessHeap();
            HeapFree(pvVar3,0,pvVar8);
            pvVar12 = *(LPVOID *)((longlong)pvVar7 + 0x160);
            pvVar8 = pvVar7;
          } while (*(LPVOID *)((longlong)pvVar7 + 0x160) != (LPVOID)0x0);
        }
        pvVar3 = GetProcessHeap();
        HeapFree(pvVar3,0,pvVar7);
      }
      if (param_1[7] != -1) {
        FUN_1400011d8(param_1[7],param_1[8],1,1);
      }
      if ((*(uint *)(param_1 + 0xe) != 0xffffffff) && (3 < *(uint *)(param_1 + 0xe))) {
        CloseHandle((HANDLE)param_1[0xf]);
      }
      if ((*(uint *)(param_1 + 0x10) != 0xffffffff) && (3 < *(uint *)(param_1 + 0x10))) {
        CloseHandle((HANDLE)param_1[0x11]);
      }
      if ((*(uint *)(param_1 + 0x12) != 0xffffffff) && (3 < *(uint *)(param_1 + 0x12))) {
        CloseHandle((HANDLE)param_1[0x13]);
      }
      if (param_1[0xb] == -1) {
        return;
      }
      FUN_1400011d8(param_1[0xb],param_1[0xc],2,2);
      return;
    }
    if (!bVar14) break;
    pvVar8 = pvVar7;
    if (pvVar7 == (LPVOID)0x0) {
      for (; pvVar8 = pvVar12, uVar10 != 0; uVar10 = uVar10 - 1) {
        pvVar12 = *(LPVOID *)((longlong)pvVar8 + 0x3d8);
      }
      pvVar12 = (LPVOID)0x0;
      uVar10 = 0;
    }
    pvVar7 = pvVar8;
    if (uVar10 < *(ushort *)((longlong)pvVar8 + 0x3d2)) {
      uVar11 = uVar10;
    }
    else {
      do {
        pvVar8 = *(LPVOID *)((longlong)pvVar7 + 0x160);
        if (pvVar8 == (LPVOID)0x0) {
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,pvVar7);
          ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_140195c77;
        }
        pvVar12 = (LPVOID)((longlong)pvVar12 + 1);
        uVar1 = *(ushort *)((longlong)pvVar7 + 0x3d0);
        uVar11 = (ulonglong)uVar1;
        pvVar3 = GetProcessHeap();
        HeapFree(pvVar3,0,pvVar7);
        pvVar7 = pvVar8;
      } while (*(ushort *)((longlong)pvVar8 + 0x3d2) <= uVar1);
    }
    if (pvVar12 == (LPVOID)0x0) {
      uVar10 = uVar11 + 1;
      pvVar7 = pvVar8;
    }
    else {
      plVar4 = (longlong *)(uVar11 * 8 + 0x3e0 + (longlong)pvVar8);
      do {
        pvVar7 = (LPVOID)*plVar4;
        plVar4 = (longlong *)((longlong)pvVar7 + 0x3d8);
        pvVar12 = (LPVOID)((longlong)pvVar12 + -1);
      } while (pvVar12 != (LPVOID)0x0);
      uVar10 = 0;
    }
    local_50 = local_50 + -1;
    lVar13 = uVar11 * 0x38;
    FUN_1400011d8(*(undefined8 *)((longlong)pvVar8 + lVar13 + 0x168),
                  *(undefined8 *)((longlong)pvVar8 + lVar13 + 0x170),1,1);
    FUN_1400011d8(*(undefined8 *)((longlong)pvVar8 + lVar13 + 0x188),
                  *(undefined8 *)((longlong)pvVar8 + lVar13 + 400),2,2);
    lVar13 = *(longlong *)((longlong)pvVar8 + uVar11 * 0x20);
    bVar14 = true;
    pvVar12 = (LPVOID)0x0;
    if (lVar13 != -1) {
      FUN_1400011d8(lVar13,*(undefined8 *)((longlong)pvVar8 + uVar11 * 0x20 + 8),1,1);
      pvVar12 = (LPVOID)0x0;
    }
  }
  ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_140195c77:
  FUN_14046c1e0(ppuVar5);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


