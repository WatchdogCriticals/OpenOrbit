// FUN_14005801a @ 14005801a size=828

void FUN_14005801a(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  undefined1 param_5,undefined8 *param_6,undefined4 *param_7)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 local_1f8;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 local_1d0;
  undefined4 uStack_1c6;
  undefined2 uStack_1c2;
  undefined2 local_1c0;
  undefined4 uStack_1be;
  undefined2 uStack_1ba;
  undefined2 uStack_1b8;
  undefined4 uStack_1b6;
  undefined2 uStack_1b2;
  undefined2 local_1b0;
  undefined4 uStack_1ae;
  undefined2 uStack_1aa;
  undefined2 uStack_1a8;
  undefined6 uStack_1a6;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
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
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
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
  
  FUN_140058356(&local_1e0);
  if (param_4 < 0) {
    uVar9 = 0;
LAB_140058057:
    FUN_14046a627(uVar9,param_4);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (param_4 == 0) {
    lVar6 = 1;
    lVar11 = 0;
  }
  else {
    lVar6 = FUN_140361f10(0,param_4);
    if (lVar6 == 0) {
      uVar9 = 1;
      goto LAB_140058057;
    }
    FUN_140469a10(lVar6,param_3,param_4);
    lVar11 = param_4;
  }
  local_178 = *param_7;
  uStack_174 = param_7[1];
  uStack_170 = param_7[2];
  uStack_16c = param_7[3];
  local_168 = param_7[4];
  uStack_164 = param_7[5];
  uStack_160 = param_7[6];
  uStack_15c = param_7[7];
  FUN_140004610(&local_1a0,CONCAT44(uStack_1d4,uStack_1d8),local_1d0);
  iVar5 = DAT_1405c90b0;
  LOCK();
  DAT_1405c90b0 = DAT_1405c90b0 + 1;
  UNLOCK();
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar2 + 0xf0);
  if (*(char *)(lVar2 + 0x100) == '\x01') {
    lVar12 = *plVar1;
    local_1f8 = *(undefined8 *)(lVar2 + 0xf8);
    lVar10 = lVar12 + 1;
    *plVar1 = lVar10;
    uVar9 = local_1f8;
  }
  else {
    FUN_14046bdcd(plVar1,0);
    lVar12 = *plVar1;
    local_1f8 = *(undefined8 *)(lVar2 + 0xf8);
    lVar10 = lVar12 + 1;
    *plVar1 = lVar10;
    if (*(char *)(lVar2 + 0x100) == '\0') {
      FUN_14046bdcd(plVar1,0);
      lVar10 = *plVar1;
      uVar9 = *(undefined8 *)(lVar2 + 0xf8);
    }
    else {
      uVar9 = local_1f8;
    }
  }
  *plVar1 = lVar10 + 1;
  local_1b0 = 0;
  uStack_1ae = 0;
  uStack_1aa = 0;
  uStack_1a8 = 0;
  uStack_1a6 = 0;
  local_1c0 = 0x6b30;
  uStack_1be = 0x14057;
  uStack_1ba = 0;
  uStack_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b2 = 0;
  puVar7 = (undefined8 *)FUN_140361f10(0,0x28);
  if (puVar7 == (undefined8 *)0x0) {
    uVar9 = 0x28;
  }
  else {
    *puVar7 = 1;
    puVar7[1] = 1;
    *(undefined4 *)(puVar7 + 2) = local_1e0;
    *(undefined4 *)((longlong)puVar7 + 0x14) = uStack_1dc;
    *(undefined4 *)(puVar7 + 3) = uStack_1d8;
    *(undefined4 *)((longlong)puVar7 + 0x1c) = uStack_1d4;
    puVar7[4] = local_1d0;
    puVar8 = (undefined8 *)FUN_140361f10(0,0x80);
    if (puVar8 != (undefined8 *)0x0) {
      *puVar8 = 1;
      puVar8[1] = 1;
      puVar8[2] = 0;
      puVar8[3] = lVar11;
      puVar8[4] = lVar6;
      puVar8[5] = param_4;
      puVar8[6] = 0xffffffffffffffff;
      puVar8[7] = local_188;
      puVar8[8] = uStack_180;
      puVar8[9] = CONCAT44(uStack_174,local_178);
      puVar8[10] = CONCAT44(uStack_16c,uStack_170);
      puVar8[0xb] = CONCAT44(uStack_164,local_168);
      puVar8[0xc] = CONCAT44(uStack_15c,uStack_160);
      uVar4 = param_6[1];
      puVar8[0xd] = *param_6;
      puVar8[0xe] = uVar4;
      *(undefined1 *)(puVar8 + 0xf) = param_5;
      local_140 = 0;
      local_158 = 0;
      uStack_150 = 0;
      local_138 = 8;
      local_130 = 0;
      local_128 = 0xffffffffffffffff;
      local_110 = 0x8000000000000000;
      local_108 = local_1a0;
      uStack_100 = uStack_198;
      local_f8 = local_190;
      local_f0 = 0;
      uStack_ea = CONCAT22(local_1c0,uStack_1c2);
      uStack_e2 = CONCAT22(uStack_1b8,uStack_1ba);
      uStack_da = CONCAT22(local_1b0,uStack_1b2);
      local_ee = uStack_1c6;
      uStack_e6 = uStack_1be;
      local_de = uStack_1b6;
      uStack_d6 = uStack_1ae;
      uStack_d2 = uStack_1aa;
      uStack_d0 = uStack_1a8;
      uStack_ce = uStack_1a6;
      local_c0 = local_1f8;
      local_b8 = 0;
      local_a0 = 0;
      uStack_98 = 0;
      local_b0 = &DAT_140576b30;
      uStack_a8 = 0;
      local_80 = 0;
      uStack_78 = 0;
      local_70 = iVar5;
      local_c8 = lVar12;
      local_90 = lVar10;
      local_88 = uVar9;
      uVar9 = FUN_1400584c4();
      *param_1 = puVar7;
      param_1[1] = puVar8;
      param_1[2] = uVar9;
      return;
    }
    uVar9 = 0x80;
  }
  FUN_14046a644(8,uVar9);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


