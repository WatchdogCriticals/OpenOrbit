// FUN_14000f88e @ 14000f88e size=1829

int FUN_14000f88e(int param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  LPVOID pvVar11;
  HANDLE pvVar12;
  LPVOID pvVar13;
  LPVOID lpMem;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  LPVOID pvVar19;
  ulonglong uVar20;
  undefined **ppuVar21;
  bool bVar22;
  int local_b4;
  LPVOID local_b0;
  LPVOID local_a8;
  longlong local_98;
  ulonglong local_80 [3];
  uint local_64;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_50 = param_3;
  local_48 = param_4;
  if (param_1 == 2) {
    local_80[0] = 0;
    local_80[1] = 4;
    local_80[2] = 0;
    lVar10 = param_2;
    uVar9 = FUN_14000ef9c(local_80);
    local_b0 = *(LPVOID *)(param_2 + 0x4a0);
    local_a8 = *(LPVOID *)(param_2 + 0x4a8);
    *(undefined8 *)(param_2 + 0x4a0) = uVar9;
    *(longlong *)(param_2 + 0x4a8) = lVar10;
    local_80[0] = 0;
    local_80[1] = 4;
    local_80[2] = 0;
    uVar9 = FUN_14000ef9c(local_80);
    local_98 = *(longlong *)(param_2 + 0x490);
    pvVar19 = *(LPVOID *)(param_2 + 0x498);
    *(undefined8 *)(param_2 + 0x490) = uVar9;
    *(longlong *)(param_2 + 0x498) = lVar10;
    lVar10 = 0x4b2;
    lVar14 = 0x4b0;
    lVar15 = 0x4b4;
  }
  else if (param_1 == 1) {
    local_80[0] = 0;
    local_80[1] = 4;
    local_80[2] = 0;
    lVar10 = param_2;
    uVar9 = FUN_14000ef9c(local_80);
    local_b0 = *(LPVOID *)(param_2 + 0x478);
    local_a8 = *(LPVOID *)(param_2 + 0x480);
    *(undefined8 *)(param_2 + 0x478) = uVar9;
    *(longlong *)(param_2 + 0x480) = lVar10;
    local_80[0] = 0;
    local_80[1] = 4;
    local_80[2] = 0;
    uVar9 = FUN_14000ef9c(local_80);
    local_98 = *(longlong *)(param_2 + 0x468);
    pvVar19 = *(LPVOID *)(param_2 + 0x470);
    *(undefined8 *)(param_2 + 0x468) = uVar9;
    *(longlong *)(param_2 + 0x470) = lVar10;
    lVar10 = 0x48a;
    lVar14 = 0x488;
    lVar15 = 0x48c;
  }
  else {
    if (param_1 != 0) {
      *(undefined4 *)(param_2 + 0xc48) = 0xffffffe1;
      return -0x1f;
    }
    local_80[0] = 0;
    local_80[1] = 4;
    local_80[2] = 0;
    lVar10 = param_2;
    uVar9 = FUN_14000ef9c(local_80);
    local_b0 = *(LPVOID *)(param_2 + 0x450);
    local_a8 = *(LPVOID *)(param_2 + 0x458);
    *(undefined8 *)(param_2 + 0x450) = uVar9;
    *(longlong *)(param_2 + 0x458) = lVar10;
    local_80[0] = 0;
    local_80[1] = 4;
    local_80[2] = 0;
    uVar9 = FUN_14000ef9c(local_80);
    local_98 = *(longlong *)(param_2 + 0x440);
    pvVar19 = *(LPVOID *)(param_2 + 0x448);
    *(undefined8 *)(param_2 + 0x440) = uVar9;
    *(longlong *)(param_2 + 0x448) = lVar10;
    lVar10 = 0x462;
    lVar14 = 0x460;
    lVar15 = 0x464;
  }
  uVar1 = *(ushort *)(param_2 + lVar15);
  uVar18 = (ulonglong)uVar1;
  uVar2 = *(ushort *)(param_2 + lVar14);
  uVar3 = *(ushort *)(param_2 + lVar10);
  if (*(char *)(param_2 + 0xdec) == '\x01') {
    lVar10 = (longlong)*(int *)(param_2 + 0xcb4);
  }
  else {
    *(undefined8 *)(param_2 + 0xcb4) = 0;
    *(undefined1 *)(param_2 + 0xdec) = 1;
    lVar10 = 0;
  }
  uVar4 = uVar3;
  if (uVar3 < uVar2) {
    uVar4 = uVar2;
  }
  uVar16 = (ulonglong)uVar4;
  if (((uint)uVar1 < (uint)lVar10) || (pvVar19 < uVar18)) {
    ppuVar21 = &PTR_s____cargo_registry_src_index_crat_1404af710;
LAB_14000ffac:
    FUN_14046c060(lVar10,uVar18,pvVar19,ppuVar21);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_b4 = 1;
  if ((uint)lVar10 != (uint)uVar1) {
    local_64 = (uint)uVar3;
    local_60 = uVar16 + 0x178;
    uVar8 = *(uint *)(param_2 + 0xcb8);
    lVar10 = lVar10 << 2;
    local_58 = (ulonglong)uVar1 << 2;
    do {
      uVar18 = (ulonglong)uVar8;
      uVar20 = local_60 + uVar18;
      if (local_a8 < uVar20) {
        cVar6 = FUN_14000efdf(param_2);
        if (cVar6 == '\0') {
          local_b4 = -0x1e;
          goto LAB_14000fd12;
        }
        uVar18 = (ulonglong)*(uint *)(param_2 + 0xcb8);
        uVar20 = local_60 + uVar18;
      }
      if (local_a8 < uVar20) {
        uVar17 = ((ulonglong)local_a8 >> 1) + (longlong)local_a8;
        if (uVar17 < uVar20) {
          uVar17 = uVar20;
        }
        FUN_1400073f9(local_80);
        pvVar11 = (LPVOID)FUN_14000ef9c(local_80);
        if (uVar17 < uVar20) {
          if (uVar17 == 0) {
            local_b4 = -0x16;
            uVar16 = 0;
            goto LAB_14000fd12;
          }
          pvVar13 = pvVar11;
          pvVar11 = local_b0;
        }
        else {
          if (local_a8 < uVar18) {
            ppuVar21 = &PTR_s____cargo_registry_src_index_crat_1404afca0;
            lVar10 = 0;
            pvVar19 = local_a8;
            goto LAB_14000ffac;
          }
          FUN_140469a10(pvVar11,local_b0,uVar18 << 2);
          bVar22 = local_a8 == (LPVOID)0x0;
          pvVar13 = local_b0;
          local_b0 = pvVar11;
          local_a8 = (LPVOID)uVar17;
          if (bVar22) goto LAB_14000fc19;
        }
        pvVar12 = GetProcessHeap();
        uVar16 = 0;
        HeapFree(pvVar12,0,pvVar13);
        local_b0 = pvVar11;
        if (uVar17 < uVar20) {
          local_b4 = -0x16;
          goto LAB_14000fd12;
        }
      }
LAB_14000fc19:
      local_80[0] = local_80[0] & 0xffffffff00000000;
      uVar16 = (ulonglong)local_64;
      iVar7 = FUN_14000ce07(uVar2,uVar16,local_b0,local_a8,*(undefined4 *)(param_2 + 0xcb8),local_80
                            ,param_2,local_50,local_48);
      if (iVar7 != 1) {
        local_b4 = iVar7;
        goto LAB_14000fd12;
      }
      iVar7 = *(int *)(param_2 + 0xcb8);
      *(int *)(local_98 + lVar10) = iVar7;
      uVar8 = iVar7 + (int)local_80[0];
      *(uint *)(param_2 + 0xcb8) = uVar8;
      *(int *)(param_2 + 0xcb4) = *(int *)(param_2 + 0xcb4) + 1;
      lVar10 = lVar10 + 4;
    } while (local_58 != lVar10);
  }
LAB_14000fd12:
  if (param_1 == 0) {
    local_80[0] = 0;
    local_80[1] = 4;
    local_80[2] = 0;
    pvVar13 = (LPVOID)FUN_14000ef9c();
    pvVar11 = *(LPVOID *)(param_2 + 0x450);
    *(LPVOID *)(param_2 + 0x450) = local_b0;
    lVar10 = *(longlong *)(param_2 + 0x458);
    *(LPVOID *)(param_2 + 0x458) = local_a8;
    uVar18 = uVar16;
    if (lVar10 != 0) {
      pvVar12 = GetProcessHeap();
      uVar18 = 0;
      HeapFree(pvVar12,0,pvVar11);
    }
    local_80[0] = 0;
    local_80[1] = 4;
    local_80[2] = 0;
    lpMem = (LPVOID)FUN_14000ef9c();
    pvVar11 = *(LPVOID *)(param_2 + 0x440);
    *(longlong *)(param_2 + 0x440) = local_98;
    bVar22 = *(longlong *)(param_2 + 0x448) == 0;
    *(LPVOID *)(param_2 + 0x448) = pvVar19;
    local_a8 = pvVar13;
  }
  else if (param_1 == 1) {
    local_80[0] = 0;
    local_80[1] = 4;
    local_80[2] = 0;
    pvVar13 = (LPVOID)FUN_14000ef9c();
    pvVar11 = *(LPVOID *)(param_2 + 0x478);
    *(LPVOID *)(param_2 + 0x478) = local_b0;
    lVar10 = *(longlong *)(param_2 + 0x480);
    *(LPVOID *)(param_2 + 0x480) = local_a8;
    uVar18 = uVar16;
    if (lVar10 != 0) {
      pvVar12 = GetProcessHeap();
      uVar18 = 0;
      HeapFree(pvVar12,0,pvVar11);
    }
    local_80[0] = 0;
    local_80[1] = 4;
    local_80[2] = 0;
    lpMem = (LPVOID)FUN_14000ef9c();
    pvVar11 = *(LPVOID *)(param_2 + 0x468);
    *(longlong *)(param_2 + 0x468) = local_98;
    bVar22 = *(longlong *)(param_2 + 0x470) == 0;
    *(LPVOID *)(param_2 + 0x470) = pvVar19;
    local_a8 = pvVar13;
  }
  else {
    local_80[0] = 0;
    local_80[1] = 4;
    local_80[2] = 0;
    pvVar13 = (LPVOID)FUN_14000ef9c();
    pvVar11 = *(LPVOID *)(param_2 + 0x4a0);
    *(LPVOID *)(param_2 + 0x4a0) = local_b0;
    lVar10 = *(longlong *)(param_2 + 0x4a8);
    *(LPVOID *)(param_2 + 0x4a8) = local_a8;
    uVar18 = uVar16;
    if (lVar10 != 0) {
      pvVar12 = GetProcessHeap();
      uVar18 = 0;
      HeapFree(pvVar12,0,pvVar11);
    }
    local_80[0] = 0;
    local_80[1] = 4;
    local_80[2] = 0;
    lpMem = (LPVOID)FUN_14000ef9c();
    pvVar11 = *(LPVOID *)(param_2 + 0x490);
    *(longlong *)(param_2 + 0x490) = local_98;
    bVar22 = *(longlong *)(param_2 + 0x498) == 0;
    *(LPVOID *)(param_2 + 0x498) = pvVar19;
    local_a8 = pvVar13;
  }
  if (!bVar22) {
    pvVar12 = GetProcessHeap();
    HeapFree(pvVar12,0,pvVar11);
  }
  if (local_b4 == 1) {
    *(undefined1 *)(param_2 + 0xdec) = 0;
  }
  if (uVar18 != 0) {
    pvVar12 = GetProcessHeap();
    HeapFree(pvVar12,0,lpMem);
  }
  if (uVar16 != 0) {
    pvVar12 = GetProcessHeap();
    HeapFree(pvVar12,0,local_a8);
  }
  return local_b4;
}


