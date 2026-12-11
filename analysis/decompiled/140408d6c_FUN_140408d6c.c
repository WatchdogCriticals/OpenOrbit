// FUN_140408d6c @ 140408d6c size=1724

void FUN_140408d6c(undefined8 *param_1,longlong param_2,byte *param_3)

{
  uint uVar1;
  code *pcVar2;
  undefined8 uVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  ulonglong _Size;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  void *pvVar13;
  void *pvVar14;
  ulonglong uVar15;
  byte *pbVar16;
  void *pvVar17;
  void *pvVar18;
  void *pvVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined **ppuVar22;
  void *local_148;
  longlong lStack_140;
  void *local_138;
  void *local_130;
  void *local_128;
  byte local_120 [8];
  undefined8 local_118;
  void *local_110;
  void *local_108;
  undefined8 local_100 [3];
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined2 local_a8;
  undefined8 local_a0 [3];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50;
  undefined2 local_48;
  
  uVar1 = *(uint *)(param_2 + 0x2c);
  _Size = (ulonglong)uVar1;
  pvVar17 = *(void **)(param_2 + 8);
  uVar15 = *(ulonglong *)(param_2 + 0x10);
  uVar20 = (ulonglong)(uVar1 + 1);
  pvVar14 = pvVar17;
  if (uVar1 + 1 != 0) {
    if (uVar20 < uVar15) {
      if (*(char *)((longlong)pvVar17 + uVar20) < -0x40) {
LAB_140408da7:
        ppuVar22 = &PTR_s____cargo_registry_src_index_crat_140572078;
        uVar21 = uVar15;
        goto LAB_140408e1d;
      }
    }
    else if (uVar15 != uVar20) goto LAB_140408da7;
  }
  if ((uVar15 == uVar20) || (*(char *)((longlong)pvVar17 + uVar20) != '/')) goto LAB_140408e37;
  if (uVar1 != 0) {
    if (_Size < uVar15) {
      if (*(char *)((longlong)pvVar17 + _Size) < -0x40) {
LAB_140408dd5:
        ppuVar22 = &PTR_s____cargo_registry_src_index_crat_140572090;
        uVar20 = 0;
        uVar21 = _Size;
        goto LAB_140408e1d;
      }
    }
    else if (uVar15 != _Size) goto LAB_140408dd5;
  }
  uVar21 = (ulonglong)*(uint *)(param_3 + 0x2c);
  pvVar14 = *(void **)(param_3 + 8);
  if (uVar21 != 0) {
    uVar15 = *(ulonglong *)(param_3 + 0x10);
    if (uVar21 < uVar15) {
      if (*(char *)((longlong)pvVar14 + uVar21) < -0x40) {
LAB_140408e08:
        ppuVar22 = &PTR_s____cargo_registry_src_index_crat_140572090;
        uVar20 = 0;
LAB_140408e1d:
        FUN_14046c1c0(pvVar14,uVar15,uVar20,uVar21,ppuVar22);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
    else if (uVar15 != uVar21) goto LAB_140408e08;
  }
  if ((uVar1 != *(uint *)(param_3 + 0x2c)) || (iVar6 = memcmp(pvVar17,pvVar14,_Size), iVar6 != 0)) {
LAB_140408e37:
    *param_1 = 0xffffffffffffffff;
    return;
  }
  FUN_140407d6b(&local_148,param_2);
  pbVar16 = param_3;
  FUN_140407d6b(local_120,param_3);
  if (((byte)local_148 == 0xff) || (local_120[0] == 0xff)) {
    if ((local_120[0] & (byte)local_148) != 0xff) goto LAB_140408e37;
  }
  else {
    pbVar16 = local_120;
    cVar4 = FUN_140407e03(&local_148,pbVar16);
    if (cVar4 == '\0') goto LAB_140408e37;
  }
  uVar5 = (ushort)*(undefined4 *)(param_2 + 0x28);
  if (((ushort)*(undefined4 *)(param_3 + 0x28) & uVar5) == 0) {
    if ((ushort)*(undefined4 *)(param_3 + 0x28) != 0 || uVar5 != 0) goto LAB_140408e37;
  }
  else if (*(short *)(param_2 + 0x2a) != *(short *)(param_3 + 0x2a)) goto LAB_140408e37;
  local_148 = (void *)0x0;
  lStack_140 = 1;
  local_138 = (void *)0x0;
  uVar7 = FUN_140407cbc(param_2);
  FUN_140409428(local_120,uVar7,pbVar16);
  pvVar14 = local_108;
  uVar3 = local_118;
  local_128 = local_110;
  uVar8 = FUN_140407cbc(param_3);
  FUN_140409428(local_120,uVar8,uVar7);
  local_130 = local_110;
  local_e8 = 0;
  local_e0 = uVar3;
  local_d0 = uVar3;
  local_c8 = 0;
  local_c0 = uVar3;
  pvVar17 = (void *)0x2f0000002f;
  local_b8 = 0x2f0000002f;
  local_b0 = 1;
  local_a8 = 1;
  local_100[0] = 0;
  local_88 = 0;
  local_80 = local_118;
  local_70 = local_118;
  local_68 = 0;
  local_60 = local_118;
  local_58 = 0x2f0000002f;
  local_50 = 1;
  local_48 = 1;
  local_a0[0] = 0;
  while (lVar9 = FUN_1404094ea(local_100), lVar9 != 0) {
    puVar10 = (undefined8 *)FUN_1404094ea(local_100);
    puVar11 = (undefined8 *)FUN_1404094ea(local_a0);
    if ((puVar10 == (undefined8 *)0x0) || (puVar11 == (undefined8 *)0x0)) {
      if (puVar10 != (undefined8 *)0x0 || puVar11 != (undefined8 *)0x0) break;
    }
    else {
      if (puVar10[1] != puVar11[1]) break;
      pvVar17 = (void *)*puVar11;
      iVar6 = memcmp((void *)*puVar10,pvVar17,puVar10[1]);
      if (iVar6 != 0) break;
    }
    FUN_140409617(local_100);
    FUN_140409617(local_a0);
  }
  pvVar19 = (void *)0x0;
  lVar9 = 1;
  while ((lVar12 = FUN_140409617(local_100), lVar12 != 0 && (pvVar17 != (void *)0x0))) {
    if (pvVar19 == (void *)0x0) {
      pvVar19 = (void *)0x0;
    }
    else {
      if (local_148 == pvVar19) {
        pvVar17 = pvVar19;
        FUN_14046c962(&local_148,pvVar19,1,1,1);
        lVar9 = lStack_140;
      }
      *(undefined1 *)(lVar9 + (longlong)pvVar19) = 0x2f;
      pvVar19 = (void *)((longlong)pvVar19 + 1);
      local_138 = pvVar19;
    }
    if ((ulonglong)((longlong)local_148 - (longlong)pvVar19) < 2) {
      FUN_14046c962(&local_148,pvVar19,2,1,1);
      pvVar17 = pvVar19;
      pvVar19 = local_138;
    }
    *(undefined2 *)(lStack_140 + (longlong)pvVar19) = 0x2e2e;
    pvVar19 = (void *)((longlong)pvVar19 + 2);
    lVar9 = lStack_140;
    local_138 = pvVar19;
  }
  while (pvVar13 = (void *)FUN_140409617(local_a0), pvVar13 != (void *)0x0) {
    pvVar18 = pvVar17;
    if (pvVar19 == (void *)0x0) {
      pvVar19 = (void *)0x0;
    }
    else {
      if (local_148 == pvVar19) {
        pvVar18 = pvVar19;
        FUN_14046c962(&local_148,pvVar19,1,1,1);
        lVar9 = lStack_140;
      }
      *(undefined1 *)(lVar9 + (longlong)pvVar19) = 0x2f;
      pvVar19 = (void *)((longlong)pvVar19 + 1);
      local_138 = pvVar19;
    }
    if ((void *)((longlong)local_148 - (longlong)pvVar19) < pvVar17) {
      FUN_14046c962(&local_148,pvVar19,pvVar17,1,1);
      pvVar19 = local_138;
LAB_1404090f8:
      lVar9 = lStack_140;
      FUN_140469a10(lStack_140 + (longlong)pvVar19,pvVar13,pvVar17);
      pvVar18 = pvVar13;
    }
    else if (pvVar17 != (void *)0x0) goto LAB_1404090f8;
    pvVar19 = (void *)((longlong)pvVar19 + (longlong)pvVar17);
    pvVar17 = pvVar18;
    local_138 = pvVar19;
  }
  if (pvVar19 == (void *)0x0) {
    if ((pvVar14 != local_108) ||
       (pvVar17 = local_130, iVar6 = memcmp(local_128,local_130,(size_t)pvVar14), iVar6 != 0)) {
      if (local_108 == (void *)0x0) goto LAB_140409209;
      if (local_148 < local_108) {
        pvVar19 = (void *)0x0;
        goto LAB_140409404;
      }
      goto LAB_1404091ea;
    }
    pvVar19 = (void *)0x0;
  }
  else {
    if (local_108 == (void *)0x0) {
LAB_140409209:
      if (local_148 == pvVar19) {
        pvVar17 = pvVar19;
        FUN_14046c962(&local_148,pvVar19,1,1,1);
      }
      *(undefined1 *)(lStack_140 + (longlong)pvVar19) = 0x2f;
      pvVar19 = (void *)((longlong)pvVar19 + 1);
    }
    else {
      if (local_148 == pvVar19) {
        FUN_14046c962(&local_148,pvVar19,1,1,1);
      }
      *(undefined1 *)(lStack_140 + (longlong)pvVar19) = 0x2f;
      pvVar19 = (void *)((longlong)pvVar19 + 1);
      local_138 = pvVar19;
      if ((void *)((longlong)local_148 - (longlong)pvVar19) < local_108) {
LAB_140409404:
        FUN_14046c962(&local_148,pvVar19,local_108,1,1);
      }
LAB_1404091ea:
      pvVar19 = local_138;
      pvVar17 = local_130;
      FUN_140469a10(lStack_140 + (longlong)local_138,local_130,local_108);
      pvVar19 = (void *)((longlong)pvVar19 + (longlong)local_108);
    }
    local_138 = pvVar19;
  }
  pvVar13 = (void *)FUN_140409730(param_3);
  pvVar14 = pvVar17;
  if (pvVar13 != (void *)0x0) {
    if (local_148 == pvVar19) {
      pvVar14 = pvVar19;
      FUN_14046c962(&local_148,pvVar19,1,1,1);
    }
    *(undefined1 *)(lStack_140 + (longlong)pvVar19) = 0x3f;
    pvVar19 = (void *)((longlong)pvVar19 + 1);
    local_138 = pvVar19;
    if ((void *)((longlong)local_148 - (longlong)pvVar19) < pvVar17) {
      FUN_14046c962(&local_148,pvVar19,pvVar17,1,1);
LAB_140409266:
      pvVar19 = local_138;
      FUN_140469a10(lStack_140 + (longlong)local_138,pvVar13,pvVar17);
      pvVar14 = pvVar13;
    }
    else if (pvVar17 != (void *)0x0) goto LAB_140409266;
    pvVar19 = (void *)((longlong)pvVar19 + (longlong)pvVar17);
    local_138 = pvVar19;
  }
  lVar9 = FUN_1404097d9(param_3);
  if (lVar9 == 0) goto LAB_1404092d5;
  if (local_148 == pvVar19) {
    FUN_14046c962(&local_148,pvVar19,1,1,1);
  }
  *(undefined1 *)(lStack_140 + (longlong)pvVar19) = 0x23;
  pvVar19 = (void *)((longlong)pvVar19 + 1);
  local_138 = pvVar19;
  if ((void *)((longlong)local_148 - (longlong)pvVar19) < pvVar14) {
    FUN_14046c962(&local_148,pvVar19,pvVar14,1,1);
LAB_1404092bf:
    pvVar19 = local_138;
    FUN_140469a10(lStack_140 + (longlong)local_138,lVar9,pvVar14);
  }
  else if (pvVar14 != (void *)0x0) goto LAB_1404092bf;
  local_138 = (void *)((longlong)pvVar19 + (longlong)pvVar14);
LAB_1404092d5:
  param_1[2] = local_138;
  *param_1 = local_148;
  param_1[1] = lStack_140;
  return;
}


