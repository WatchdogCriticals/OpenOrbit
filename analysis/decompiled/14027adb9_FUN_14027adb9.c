// FUN_14027adb9 @ 14027adb9 size=1393

undefined8 FUN_14027adb9(longlong param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  code *pcVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int iVar8;
  longlong *plVar9;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  undefined8 *puVar13;
  undefined8 unaff_R13;
  ulonglong uVar14;
  undefined8 *local_218;
  void *pvStack_210;
  size_t local_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 uStack_1f0;
  undefined8 *local_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  size_t local_1d0;
  size_t local_1c8;
  longlong local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 local_160;
  undefined1 local_15f;
  undefined1 local_158 [24];
  undefined1 local_140 [24];
  undefined8 local_128;
  undefined1 local_120;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  longlong local_d8;
  longlong lStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_88 [24];
  undefined1 local_70 [24];
  undefined8 local_58;
  undefined1 local_50;
  
  FUN_14027b32a(&local_110);
  plVar9 = (longlong *)FUN_14018994d(*(longlong *)(*(longlong *)(param_1 + 0x90) + 0x14b8) + 0x10);
  if (plVar9 == (longlong *)0x0) {
    FUN_1404779d6();
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  FUN_140193de0(&local_d8,*plVar9 + 0x10);
  lVar7 = lStack_d0;
  uVar14 = CONCAT71((int7)((ulonglong)unaff_R13 >> 8),(undefined1)local_c8);
  FUN_1402005d9(&local_1c0,*(undefined8 *)(lStack_d0 + 0x30),*(undefined8 *)(lStack_d0 + 0x38));
  uVar2 = *(undefined1 *)(lStack_d0 + 0x70);
  uVar3 = *(undefined1 *)(lStack_d0 + 0x71);
  FUN_140004610(&local_1e0,*(undefined8 *)(lStack_d0 + 0x48),*(undefined8 *)(lStack_d0 + 0x50));
  if (*(longlong *)(lStack_d0 + 0x58) == -1) {
    local_218 = (undefined8 *)0xffffffffffffffff;
  }
  else {
    FUN_140004610(&local_218,*(undefined8 *)(lStack_d0 + 0x60),*(undefined8 *)(lStack_d0 + 0x68));
  }
  puVar1 = (undefined4 *)(lStack_d0 + 0x40);
  local_198 = local_1d0;
  local_1a8 = local_1e0;
  uStack_1a0 = (void *)CONCAT44(uStack_1d4,uStack_1d8);
  uStack_190 = local_218;
  local_188 = pvStack_210;
  uStack_180 = local_208;
  uVar4 = *(undefined1 *)(lStack_d0 + 0xb0);
  FUN_1402006f8(local_88,*(undefined8 *)(lStack_d0 + 0x80),*(undefined8 *)(lStack_d0 + 0x88));
  FUN_140004610(local_70,*(undefined8 *)(lStack_d0 + 0x98),*(undefined8 *)(lStack_d0 + 0xa0));
  local_58 = *(undefined8 *)(lStack_d0 + 0xa8);
  local_c8 = local_1b0;
  local_d8 = local_1c0;
  lStack_d0 = uStack_1b8;
  local_c0 = (undefined4)local_1a8;
  uStack_bc = local_1a8._4_4_;
  uStack_b8 = (undefined4)uStack_1a0;
  uStack_b4 = uStack_1a0._4_4_;
  local_b0 = (undefined4)local_198;
  uStack_ac = local_198._4_4_;
  uStack_a8 = (undefined4)uStack_190;
  uStack_a4 = uStack_190._4_4_;
  local_a0 = (undefined4)local_188;
  uStack_9c = local_188._4_4_;
  uStack_98 = (undefined4)uStack_180;
  uStack_94 = uStack_180._4_4_;
  local_90 = uVar2;
  local_8f = uVar3;
  local_50 = uVar4;
  FUN_1400011d8(*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar7 + 0x48),1,1);
  if (*(longlong *)(lVar7 + 0x58) != -1) {
    FUN_1400011d8(*(longlong *)(lVar7 + 0x58),*(undefined8 *)(lVar7 + 0x60),1,1);
  }
  *(undefined8 *)(lVar7 + 0x70) = local_e0;
  *(undefined4 *)(lVar7 + 0x60) = local_f0;
  *(undefined4 *)(lVar7 + 100) = uStack_ec;
  *(undefined4 *)(lVar7 + 0x68) = uStack_e8;
  *(undefined4 *)(lVar7 + 0x6c) = uStack_e4;
  *(undefined4 *)(lVar7 + 0x50) = local_100;
  *(undefined4 *)(lVar7 + 0x54) = uStack_fc;
  *(undefined4 *)(lVar7 + 0x58) = uStack_f8;
  *(undefined4 *)(lVar7 + 0x5c) = uStack_f4;
  *puVar1 = local_110;
  *(undefined4 *)(lVar7 + 0x44) = uStack_10c;
  *(undefined4 *)(lVar7 + 0x48) = uStack_108;
  *(undefined4 *)(lVar7 + 0x4c) = uStack_104;
  pvVar10 = (void *)FUN_140361f10(0,0x80);
  if (pvVar10 == (void *)0x0) goto LAB_14027b312;
  local_1a8 = (undefined8 *)0x80;
  local_198 = 0;
  local_218 = &local_1a8;
  uStack_1a0 = pvVar10;
  pvVar10 = (void *)FUN_14020084b(&local_d8);
  if (pvVar10 == (void *)0x0) {
    pvVar10 = uStack_1a0;
    if (local_1a8 == (undefined8 *)0xffffffffffffffff) goto LAB_14027b018;
    local_1c8 = local_198;
    puVar13 = local_1a8;
  }
  else {
    FUN_1400011d8(local_1a8,uStack_1a0,1,1);
LAB_14027b018:
    local_1a8 = (undefined8 *)0xffffffffffffffff;
    uStack_1a0 = pvVar10;
    FUN_14018bb7d();
    puVar13 = (undefined8 *)0xffffffffffffffff;
  }
  pvVar11 = (void *)FUN_140361f10(0,0x80);
  if (pvVar11 == (void *)0x0) {
LAB_14027b312:
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_1a8 = (undefined8 *)0x80;
  local_198 = 0;
  local_1e0 = &local_1a8;
  uStack_1a0 = pvVar11;
  pvVar12 = (void *)FUN_14020084b(lVar7 + 0x28);
  pvVar11 = uStack_1a0;
  puVar6 = local_1a8;
  if (pvVar12 == (void *)0x0) {
    pvVar12 = uStack_1a0;
    if (local_1a8 == (undefined8 *)0xffffffffffffffff) goto LAB_14027b0c8;
    if (puVar13 == (undefined8 *)0xffffffffffffffff) {
      puVar13 = local_1a8;
      pvVar10 = uStack_1a0;
      goto LAB_14027b0f9;
    }
    if ((local_1c8 == local_198) && (iVar8 = memcmp(pvVar10,uStack_1a0,local_1c8), iVar8 == 0)) {
      FUN_1400011d8(puVar6,pvVar11,1,1);
      FUN_1400011d8(puVar13,pvVar10,1,1);
      goto LAB_14027b2e4;
    }
    FUN_1400011d8(puVar6,pvVar11,1,1);
  }
  else {
    FUN_1400011d8(local_1a8,uStack_1a0,1,1);
LAB_14027b0c8:
    local_218 = (undefined8 *)0xffffffffffffffff;
    pvStack_210 = pvVar12;
    FUN_14018bb7d();
    if (puVar13 == (undefined8 *)0xffffffffffffffff) {
LAB_14027b2e4:
      FUN_140200de3(&local_d8);
      FUN_1400246e3(lVar7,uVar14 & 0xffffffff);
      return 0;
    }
  }
LAB_14027b0f9:
  FUN_1400011d8(puVar13,pvVar10,1,1);
  FUN_1402005d9(&local_1c0,*(undefined8 *)(lVar7 + 0x30),*(undefined8 *)(lVar7 + 0x38));
  uVar2 = *(undefined1 *)(lVar7 + 0x70);
  uVar3 = *(undefined1 *)(lVar7 + 0x71);
  FUN_140004610(&local_1e0,*(undefined8 *)(lVar7 + 0x48),*(undefined8 *)(lVar7 + 0x50));
  if (*(longlong *)(lVar7 + 0x58) == -1) {
    local_1a8 = (undefined8 *)0xffffffffffffffff;
  }
  else {
    FUN_140004610(&local_1a8,*(undefined8 *)(lVar7 + 0x60),*(undefined8 *)(lVar7 + 0x68));
  }
  local_208 = local_1d0;
  local_218 = local_1e0;
  uStack_200 = (undefined4)local_1a8;
  uStack_1fc = local_1a8._4_4_;
  uStack_1f8 = (undefined4)uStack_1a0;
  uStack_1f4 = uStack_1a0._4_4_;
  uStack_1f0 = local_198;
  uVar4 = *(undefined1 *)(lVar7 + 0xb0);
  FUN_1402006f8(local_158,*(undefined8 *)(lVar7 + 0x80),*(undefined8 *)(lVar7 + 0x88));
  FUN_140004610(local_140,*(undefined8 *)(lVar7 + 0x98),*(undefined8 *)(lVar7 + 0xa0));
  local_128 = *(undefined8 *)(lVar7 + 0xa8);
  local_198 = local_1b0;
  local_1a8 = (undefined8 *)local_1c0;
  uStack_1a0 = (void *)uStack_1b8;
  uStack_190 = local_218;
  uStack_180 = local_208;
  uStack_178 = uStack_200;
  uStack_174 = uStack_1fc;
  local_170 = uStack_1f8;
  uStack_16c = uStack_1f4;
  uStack_168 = (undefined4)uStack_1f0;
  uStack_164 = uStack_1f0._4_4_;
  local_160 = uVar2;
  local_15f = uVar3;
  local_120 = uVar4;
  FUN_140200de3(&local_d8);
  FUN_1400246e3(lVar7,uVar14 & 0xffffffff);
  FUN_140200e92(&local_d8,*(undefined8 *)(param_1 + 0x90),&local_1a8);
  if (local_d8 != -1) {
    FUN_1400827b6(&local_d8);
  }
  return 0;
}


