// FUN_1403dc522 @ 1403dc522 size=1341

void FUN_1403dc522(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  ulonglong *puVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  code *pcVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined7 uVar15;
  char cVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  char local_14a;
  char local_149;
  longlong local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  char *local_e8;
  longlong local_e0;
  longlong lStack_d8;
  longlong local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  ulonglong local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  char local_90;
  undefined7 uStack_8f;
  undefined8 local_88;
  longlong local_80;
  longlong local_78;
  undefined4 local_64;
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined2 uStack_4a;
  undefined1 uStack_48;
  undefined4 local_47;
  
  FUN_1403dcb42(&local_108);
  lVar9 = (longlong)uStack_f0;
  lVar7 = (longlong)local_f8;
  lVar12 = (longlong)uStack_100;
  if (local_108 != (undefined8 *)0xffffffffffffffff) {
    param_1[7] = local_d0;
    param_1[5] = local_e0;
    param_1[6] = lStack_d8;
    param_1[1] = (longlong)uStack_100;
    param_1[2] = (longlong)local_f8;
    param_1[3] = (longlong)uStack_f0;
    param_1[4] = (longlong)local_e8;
    *param_1 = (longlong)local_108;
    return;
  }
  local_108 = (undefined8 *)(param_2 + 400);
  local_f8 = (undefined8 *)(param_2 + 0x78);
  uStack_100 = &DAT_1400058a5;
  uStack_f0 = &DAT_1400058a5;
  local_130 = param_3;
  FUN_140004220(&local_c8,&DAT_140564f81);
  local_140 = local_c0;
  local_149 = FUN_14035f090(lVar7,lVar9);
  if (local_149 == '\0') {
    FUN_14035ccc0(&local_108);
    puVar11 = uStack_100;
    lVar2 = (longlong)local_108;
    if (local_108 == (undefined8 *)0xffffffffffffffff) {
      FUN_1403ef67e(lVar12,lVar7);
      goto LAB_1403dc8f0;
    }
    FUN_1403688c0(&local_88,uStack_100,local_f8,lVar7,lVar9);
    local_148 = local_80;
    FUN_1403ef67e(lVar2,puVar11);
    lVar9 = local_78;
  }
  else {
    local_148 = lVar7;
  }
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar1 = (ulonglong *)(lVar2 + 0x28);
  local_138 = param_4;
  if (*(char *)(lVar2 + 0x30) == '\0') {
    FUN_14046c750(puVar1);
  }
  uVar13 = *puVar1 + 0x2d358dccaa6c78a5;
  *puVar1 = uVar13;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar13 ^ 0x8bb84b93962eacc9;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar13;
  local_b0 = SUB168(auVar3 * auVar4,8) ^ SUB168(auVar3 * auVar4,0);
  FUN_1403ef6c3(&local_108,&local_b0,local_140,local_b8,param_5,4,0);
  puVar11 = uStack_100;
  FUN_1403688c0(&local_128,local_148,lVar9,uStack_100,local_f8);
  FUN_1403ef67e(local_108,puVar11);
  iVar6 = iStack_114;
  local_64 = 0;
  local_54 = 7;
  local_50 = 0;
  uStack_4a = 0;
  uStack_48 = 0;
  local_5c = 0x100;
  local_14a = '\0';
  uVar14 = CONCAT44(uStack_11c,uStack_120);
  puVar17 = (undefined8 *)CONCAT44(iStack_114,local_118);
  local_47 = 1;
  uStack_4c = 1;
  uStack_4b = 1;
  puVar11 = puVar17;
  lVar9 = FUN_140365f50(uVar14);
  if (lVar9 == 1) {
    uVar15 = (undefined7)((ulonglong)&local_108 >> 8);
    switch((uint)puVar11 & 3) {
    case 0:
      uVar13 = CONCAT71(uVar15,*(undefined1 *)(puVar11 + 2));
      break;
    case 1:
      uVar13 = CONCAT71(uVar15,*(undefined1 *)((longlong)puVar11 + 0x1f));
      break;
    case 2:
      uVar8 = (**(code **)(PTR_PTR_1405c96e8 + 8))((ulonglong)puVar11 >> 0x20);
      uVar13 = (ulonglong)uVar8;
      break;
    case 3:
      uVar13 = (ulonglong)puVar11 >> 0x20;
    }
    if (iVar6 < 0) {
      uVar14 = 0;
LAB_1403dc806:
      FUN_14046a627(uVar14,puVar17);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    if (puVar17 == (undefined8 *)0x0) {
      lVar9 = 1;
      puVar17 = (undefined8 *)0x0;
    }
    else {
      lVar9 = FUN_140361f10(0,puVar17);
      if (lVar9 == 0) {
        uVar14 = 1;
        goto LAB_1403dc806;
      }
      FUN_140469a10(lVar9,uVar14,puVar17);
    }
    puVar10 = &local_108;
    uStack_f0 = (undefined8 *)CONCAT71(uStack_f0._1_7_,(undefined1)uStack_110);
    local_108 = puVar17;
    uStack_100 = (undefined8 *)lVar9;
    local_f8 = puVar17;
    puVar11 = (undefined8 *)FUN_1403ef4e5(uVar13 & 0xffffffff,puVar10);
    local_108 = (undefined8 *)CONCAT44(uStack_124,local_128);
    uStack_100 = (undefined8 *)CONCAT44(uStack_11c,uStack_120);
    local_f8 = (undefined8 *)CONCAT44(iStack_114,local_118);
    uStack_f0 = (undefined8 *)CONCAT44(uStack_10c,uStack_110);
    local_e8 = &local_14a;
    FUN_1403ef67e(local_108,uStack_100);
    uVar8 = (uint)puVar11 & 3;
    cVar16 = '\x02';
    if ((1 < uVar8) && (uVar8 == 2)) {
      puVar17 = (undefined8 *)((ulonglong)puVar11 >> 0x20);
      (**(code **)(PTR_PTR_1405c96e8 + 8))(puVar17);
      (**(code **)(PTR_PTR_1405c96e8 + 8))((ulonglong)puVar11 >> 0x20);
    }
  }
  else {
    local_f8 = (undefined8 *)CONCAT44(iStack_114,local_118);
    uStack_f0 = (undefined8 *)CONCAT44(uStack_10c,uStack_110);
    local_108 = (undefined8 *)CONCAT44(uStack_124,local_128);
    uStack_100 = (undefined8 *)CONCAT44(uStack_11c,uStack_120);
    local_e8 = &local_14a;
    puVar17 = puVar11;
    puVar10 = (undefined8 *)FUN_1400046e0();
    cVar16 = local_14a;
  }
  if (local_149 == '\0') {
    FUN_1403ef67e(local_88,local_148);
  }
  FUN_1403ef67e(lVar12,lVar7);
  if (cVar16 != '\x02') {
    local_a8 = puVar11;
    local_a0 = puVar10;
    local_98 = puVar17;
    local_90 = cVar16;
    FUN_1400011d8(local_c8,local_140,1,1);
    uVar13 = FUN_1403efb62(&local_a8,local_130,local_138);
    if (uVar13 == 0) {
      lVar12 = CONCAT71(uStack_8f,local_90);
      CloseHandle(puVar11);
      FUN_140003e60(param_1 + 1,puVar10,puVar17);
      param_1[5] = (longlong)puVar10;
      param_1[6] = (longlong)puVar17;
      param_1[7] = lVar12;
      *param_1 = -1;
      return;
    }
    uVar15 = (undefined7)((ulonglong)lVar12 >> 8);
    switch((uint)uVar13 & 3) {
    case 0:
      uVar18 = CONCAT71(uVar15,*(undefined1 *)(uVar13 + 0x10));
      break;
    case 1:
      uVar18 = CONCAT71(uVar15,*(undefined1 *)(uVar13 + 0x1f));
      break;
    case 2:
      uVar8 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar13 >> 0x20);
      uVar18 = (ulonglong)uVar8;
      break;
    case 3:
      uVar18 = uVar13 >> 0x20;
    }
    FUN_140003e60(&local_108,puVar10,puVar17);
    local_e8 = (char *)uVar13;
    lVar12 = FUN_1403ef4e5(uVar18 & 0xffffffff,&local_108);
    *param_1 = -0x7fffffffffffffd6;
    param_1[1] = lVar12;
    FUN_1403ddbbf(&local_a0);
    CloseHandle(puVar11);
    return;
  }
LAB_1403dc8f0:
  *param_1 = -0x7fffffffffffffd6;
  param_1[1] = (longlong)puVar11;
  FUN_1400011d8(local_c8,local_140,1,1);
  return;
}


