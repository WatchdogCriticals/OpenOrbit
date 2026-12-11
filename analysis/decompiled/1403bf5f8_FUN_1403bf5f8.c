// FUN_1403bf5f8 @ 1403bf5f8 size=1292

void FUN_1403bf5f8(longlong param_1,longlong param_2)

{
  ushort uVar1;
  code *pcVar2;
  undefined8 uVar3;
  HANDLE pvVar4;
  longlong *plVar5;
  undefined **ppuVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  LPVOID pvVar10;
  LPVOID pvVar11;
  ulonglong uVar12;
  LPVOID pvVar13;
  bool bVar14;
  longlong local_1b8;
  HANDLE local_1b0;
  longlong local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  longlong local_188;
  HANDLE local_180;
  longlong local_178;
  HANDLE local_170;
  longlong local_168;
  HANDLE local_160;
  HANDLE local_158;
  HANDLE local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_128;
  longlong local_120;
  longlong local_118;
  longlong local_110;
  undefined8 local_108;
  longlong local_f0;
  undefined8 local_e8;
  uint local_d8;
  HANDLE local_d0;
  uint local_c8;
  HANDLE local_c0;
  uint local_b8;
  HANDLE local_b0;
  LPVOID local_a8;
  ulonglong local_a0;
  longlong local_98;
  HANDLE *local_78;
  code *local_70;
  undefined *local_68;
  undefined8 local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined **local_48;
  
  FUN_1403ee911(&local_1a8);
  uVar3 = local_1a0;
  lVar9 = local_1a8;
  if (local_1a8 != -1) {
    FUN_140369d50(&local_148,local_1a0,local_198);
    uVar12 = 1;
    FUN_1400011d8(lVar9,uVar3,1,1);
    lVar9 = param_2 * 0x20 + param_1;
    bVar14 = false;
    do {
      if (bVar14) {
        if (param_1 == lVar9) goto LAB_1403bf6c3;
      }
      else {
        if ((ulonglong)(lVar9 - param_1) >> 5 <= uVar12) goto LAB_1403bf6c3;
        param_1 = param_1 + uVar12 * 0x20;
      }
      FUN_140369c50(&local_148,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
      bVar14 = true;
      uVar12 = 0;
      param_1 = param_1 + 0x20;
    } while( true );
  }
LAB_1403bf627:
  FUN_140083c47(0xffffffffffffffff,local_1a0);
LAB_1403bf638:
  FUN_14036ac40(0);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
LAB_1403bf6c3:
  FUN_14036e210(&local_188,&local_148);
  if (local_188 == 2) {
    local_1b0 = local_180;
    if (DAT_1405cbcb8 != 0) {
      local_78 = &local_1b0;
      local_70 = FUN_14001fa50;
      local_68 = &DAT_140561960;
      local_60 = 0xe;
      local_58 = &DAT_140561960;
      local_50 = 0xe;
      local_48 = &PTR_s____cargo_registry_src_index_crat_140561948;
      FUN_1402ad541(&DAT_1405618d4,&local_78,1);
    }
    if ((1 < ((uint)local_1b0 & 3) - 2) && (((ulonglong)local_1b0 & 3) != 0)) {
      (**(code **)((longlong)local_1b0 + 0x17))((longlong)local_1b0 - 1);
    }
  }
  else {
    CloseHandle(local_158);
    CloseHandle(local_150);
    if (local_188 != 0) {
      CloseHandle(local_180);
    }
    if (local_178 != 0) {
      CloseHandle(local_170);
    }
    if (local_168 != 0) {
      CloseHandle(local_160);
    }
  }
  FUN_1400011d8(local_148,local_140,1,1);
  if (local_118 != 0) {
    puVar7 = (undefined8 *)(local_120 + 0x10);
    lVar9 = local_118;
    do {
      FUN_1400011d8(puVar7[-1],*puVar7,1,1);
      puVar7 = puVar7 + 5;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  FUN_1400011d8(local_128,local_120,8,0x28);
  bVar14 = local_a8 != (LPVOID)0x0;
  local_1b8 = 0;
  if (bVar14) {
    local_1b8 = local_98;
  }
  pvVar10 = (LPVOID)0x0;
  uVar12 = local_a0;
  while (local_1b8 != 0) {
    if (!bVar14) {
      ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_1403bf9cf:
      FUN_14046c1e0(ppuVar6);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    pvVar11 = pvVar10;
    pvVar13 = local_a8;
    uVar8 = uVar12;
    if (pvVar10 == (LPVOID)0x0) {
      if (uVar12 != 0) {
        do {
          local_a8 = *(LPVOID *)((longlong)local_a8 + 0x3d8);
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      uVar8 = 0;
      pvVar13 = (LPVOID)0x0;
      pvVar11 = local_a8;
    }
    pvVar10 = pvVar11;
    if (*(ushort *)((longlong)pvVar11 + 0x3d2) <= uVar8) {
      do {
        pvVar11 = *(LPVOID *)((longlong)pvVar10 + 0x160);
        if (pvVar11 == (LPVOID)0x0) {
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,pvVar10);
          ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_1403bf9cf;
        }
        pvVar13 = (LPVOID)((longlong)pvVar13 + 1);
        uVar1 = *(ushort *)((longlong)pvVar10 + 0x3d0);
        uVar8 = (ulonglong)uVar1;
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,pvVar10);
        pvVar10 = pvVar11;
      } while (*(ushort *)((longlong)pvVar11 + 0x3d2) <= uVar1);
    }
    if (pvVar13 == (LPVOID)0x0) {
      uVar12 = uVar8 + 1;
      pvVar10 = pvVar11;
    }
    else {
      plVar5 = (longlong *)(uVar8 * 8 + 0x3e0 + (longlong)pvVar11);
      do {
        pvVar10 = (LPVOID)*plVar5;
        plVar5 = (longlong *)((longlong)pvVar10 + 0x3d8);
        pvVar13 = (LPVOID)((longlong)pvVar13 + -1);
      } while (pvVar13 != (LPVOID)0x0);
      uVar12 = 0;
    }
    local_1b8 = local_1b8 + -1;
    lVar9 = uVar8 * 0x38;
    FUN_1400011d8(*(undefined8 *)((longlong)pvVar11 + lVar9 + 0x168),
                  *(undefined8 *)((longlong)pvVar11 + lVar9 + 0x170),1,1);
    FUN_1400011d8(*(undefined8 *)((longlong)pvVar11 + lVar9 + 0x188),
                  *(undefined8 *)((longlong)pvVar11 + lVar9 + 400),2,2);
    lVar9 = *(longlong *)((longlong)pvVar11 + uVar8 * 0x20);
    bVar14 = true;
    local_a8 = (LPVOID)0x0;
    if (lVar9 != -1) {
      FUN_1400011d8(lVar9,*(undefined8 *)((longlong)pvVar11 + uVar8 * 0x20 + 8),1,1);
      local_a8 = (LPVOID)0x0;
    }
  }
  if (bVar14) {
    if ((pvVar10 == (LPVOID)0x0) && (pvVar10 = local_a8, uVar12 != 0)) {
      do {
        pvVar10 = *(LPVOID *)((longlong)pvVar10 + 0x3d8);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    pvVar11 = *(LPVOID *)((longlong)pvVar10 + 0x160);
    pvVar13 = pvVar10;
    if (*(LPVOID *)((longlong)pvVar10 + 0x160) != (LPVOID)0x0) {
      do {
        pvVar10 = pvVar11;
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,pvVar13);
        pvVar11 = *(LPVOID *)((longlong)pvVar10 + 0x160);
        pvVar13 = pvVar10;
      } while (*(LPVOID *)((longlong)pvVar10 + 0x160) != (LPVOID)0x0);
    }
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,pvVar10);
  }
  if (local_110 != -1) {
    FUN_1400011d8(local_110,local_108,1,1);
  }
  if ((local_d8 != 0xffffffff) && (3 < local_d8)) {
    CloseHandle(local_d0);
  }
  if ((local_c8 != 0xffffffff) && (3 < local_c8)) {
    CloseHandle(local_c0);
  }
  if ((local_b8 != 0xffffffff) && (3 < local_b8)) {
    CloseHandle(local_b0);
  }
  if (local_f0 != -1) {
    FUN_1400011d8(local_f0,local_e8,2,2);
  }
  if (local_1a8 != -1) goto LAB_1403bf638;
  goto LAB_1403bf627;
}


