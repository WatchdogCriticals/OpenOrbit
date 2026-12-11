// FUN_14005851d @ 14005851d size=812

void FUN_14005851d(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  undefined1 param_5,undefined1 param_6,undefined4 *param_7)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined4 uStack_1d6;
  undefined2 uStack_1d2;
  undefined2 local_1d0;
  undefined4 uStack_1ce;
  undefined2 uStack_1ca;
  undefined2 uStack_1c8;
  undefined4 uStack_1c6;
  undefined2 uStack_1c2;
  undefined2 local_1c0;
  undefined4 uStack_1be;
  undefined2 uStack_1ba;
  undefined2 uStack_1b8;
  undefined6 uStack_1b6;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 local_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 *local_f8;
  undefined2 local_f0;
  undefined4 local_ee;
  undefined4 uStack_ea;
  undefined4 uStack_e6;
  undefined4 uStack_e2;
  undefined4 local_de;
  undefined4 uStack_da;
  undefined4 uStack_d6;
  undefined2 uStack_d2;
  undefined2 uStack_d0;
  undefined6 uStack_ce;
  longlong local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_70;
  
  FUN_140058356(&local_1f0);
  if (param_4 < 0) {
    uVar7 = 0;
LAB_14005855a:
    FUN_14046a627(uVar7,param_4);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (param_4 == 0) {
    lVar4 = 1;
    lVar10 = 0;
  }
  else {
    lVar4 = FUN_140361f10(0,param_4);
    if (lVar4 == 0) {
      uVar7 = 1;
      goto LAB_14005855a;
    }
    FUN_140469a10(lVar4,param_3,param_4);
    lVar10 = param_4;
  }
  local_178 = *param_7;
  uStack_174 = param_7[1];
  uStack_170 = param_7[2];
  uStack_16c = param_7[3];
  local_168 = param_7[4];
  uStack_164 = param_7[5];
  uStack_160 = param_7[6];
  uStack_15c = param_7[7];
  puVar5 = (undefined8 *)FUN_140361f10(0,0x70);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x70);
LAB_1400587f4:
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *puVar5 = 1;
  puVar5[1] = 1;
  puVar5[2] = 0;
  puVar5[3] = lVar10;
  puVar5[4] = lVar4;
  puVar5[5] = param_4;
  puVar5[6] = 0xffffffffffffffff;
  *(undefined4 *)(puVar5 + 7) = local_188;
  *(undefined4 *)((longlong)puVar5 + 0x3c) = uStack_184;
  *(undefined4 *)(puVar5 + 8) = uStack_180;
  *(undefined4 *)((longlong)puVar5 + 0x44) = uStack_17c;
  *(undefined4 *)(puVar5 + 9) = local_178;
  *(undefined4 *)((longlong)puVar5 + 0x4c) = uStack_174;
  *(undefined4 *)(puVar5 + 10) = uStack_170;
  *(undefined4 *)((longlong)puVar5 + 0x54) = uStack_16c;
  *(undefined4 *)(puVar5 + 0xb) = local_168;
  *(undefined4 *)((longlong)puVar5 + 0x5c) = uStack_164;
  *(undefined4 *)(puVar5 + 0xc) = uStack_160;
  *(undefined4 *)((longlong)puVar5 + 100) = uStack_15c;
  *(undefined1 *)(puVar5 + 0xd) = param_5;
  *(undefined1 *)((longlong)puVar5 + 0x69) = param_6;
  FUN_140004610(&local_158,uStack_1e8,local_1e0);
  plVar1 = puVar5 + 1;
  *plVar1 = *plVar1 + 1;
  iVar3 = DAT_1405c90b0;
  if (*plVar1 == 0) goto LAB_1400587f4;
  local_190 = local_148;
  local_1a0 = (undefined4)local_158;
  uStack_19c = local_158._4_4_;
  uStack_198 = (undefined4)uStack_150;
  uStack_194 = uStack_150._4_4_;
  LOCK();
  DAT_1405c90b0 = DAT_1405c90b0 + 1;
  UNLOCK();
  lVar10 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar10 + 0xf0);
  if (*(char *)(lVar10 + 0x100) == '\x01') {
    lVar9 = *plVar1;
    lVar4 = lVar9 + 1;
    *plVar1 = lVar4;
    uVar8 = *(undefined8 *)(lVar10 + 0xf8);
  }
  else {
    FUN_14046bdcd(plVar1,0);
    lVar9 = *plVar1;
    uVar7 = *(undefined8 *)(lVar10 + 0xf8);
    lVar4 = lVar9 + 1;
    *plVar1 = lVar4;
    uVar8 = uVar7;
    if (*(char *)(lVar10 + 0x100) == '\0') {
      FUN_14046bdcd(plVar1,0);
      lVar4 = *plVar1;
      uVar8 = *(undefined8 *)(lVar10 + 0xf8);
      goto LAB_1400586af;
    }
  }
  uVar7 = uVar8;
LAB_1400586af:
  *plVar1 = lVar4 + 1;
  local_1c0 = 0;
  uStack_1be = 0;
  uStack_1ba = 0;
  uStack_1b8 = 0;
  uStack_1b6 = 0;
  local_1d0 = 0x6b30;
  uStack_1ce = 0x14057;
  uStack_1ca = 0;
  uStack_1c8 = 0;
  uStack_1c6 = 0;
  uStack_1c2 = 0;
  puVar6 = (undefined8 *)FUN_140361f10(0,0x28);
  if (puVar6 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *puVar6 = 1;
  puVar6[1] = 1;
  puVar6[4] = local_1e0;
  puVar6[2] = local_1f0;
  puVar6[3] = uStack_1e8;
  local_140 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_138 = 8;
  local_130 = 0;
  local_128 = 0xffffffffffffffff;
  local_110 = CONCAT44(uStack_19c,local_1a0);
  uStack_108 = CONCAT44(uStack_194,uStack_198);
  local_120 = local_1b0;
  uStack_118 = uStack_1a8;
  local_100 = local_190;
  local_f0 = 0;
  uStack_ea = CONCAT22(local_1d0,uStack_1d2);
  uStack_e2 = CONCAT22(uStack_1c8,uStack_1ca);
  uStack_da = CONCAT22(local_1c0,uStack_1c2);
  local_ee = uStack_1d6;
  uStack_e6 = uStack_1ce;
  local_de = uStack_1c6;
  uStack_d6 = uStack_1be;
  uStack_d2 = uStack_1ba;
  uStack_d0 = uStack_1b8;
  uStack_ce = uStack_1b6;
  local_b8 = 0;
  local_b0 = &DAT_140576b30;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = iVar3;
  local_f8 = puVar5;
  local_c8 = lVar9;
  local_c0 = uVar7;
  local_90 = lVar4;
  local_88 = uVar8;
  uVar7 = FUN_1400584c4();
  *param_1 = puVar6;
  param_1[1] = puVar5;
  param_1[2] = uVar7;
  return;
}


