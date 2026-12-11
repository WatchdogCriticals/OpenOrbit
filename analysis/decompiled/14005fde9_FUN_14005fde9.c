// FUN_14005fde9 @ 14005fde9 size=838

void FUN_14005fde9(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  undefined1 param_5)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  int iVar4;
  HMENU pHVar5;
  HMENU pHVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_1e8;
  undefined8 local_1e0;
  longlong local_1d8;
  longlong local_1d0;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined4 uStack_196;
  undefined2 uStack_192;
  undefined2 local_190;
  undefined4 uStack_18e;
  undefined2 uStack_18a;
  undefined2 uStack_188;
  undefined4 uStack_186;
  undefined2 uStack_182;
  undefined2 local_180;
  undefined4 uStack_17e;
  undefined2 uStack_17a;
  undefined2 uStack_178;
  undefined6 uStack_176;
  undefined1 local_170 [24];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined1 local_108 [24];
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
  HMENU local_80;
  HMENU local_78;
  int local_70;
  
  FUN_140058356(&local_1b0);
  if (param_4 < 0) {
    uVar7 = 0;
LAB_14005fe2e:
    FUN_14046a627(uVar7,param_4);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (param_4 == 0) {
    local_1d0 = 1;
    lVar10 = 0;
  }
  else {
    local_1d0 = FUN_140361f10(0,param_4);
    if (local_1d0 == 0) {
      uVar7 = 1;
      goto LAB_14005fe2e;
    }
    FUN_140469a10(local_1d0,param_3,param_4);
    lVar10 = param_4;
  }
  FUN_140004610(local_108,local_1a8,local_1a0);
  iVar4 = DAT_1405c90b0;
  LOCK();
  DAT_1405c90b0 = DAT_1405c90b0 + 1;
  UNLOCK();
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar2 + 0xf0);
  if (*(char *)(lVar2 + 0x100) == '\x01') {
    local_1d8 = *plVar1;
    local_1e8 = *(undefined8 *)(lVar2 + 0xf8);
    lVar11 = local_1d8 + 1;
    *plVar1 = lVar11;
    local_1e0 = local_1e8;
  }
  else {
    FUN_14046bdcd(plVar1,0);
    local_1d8 = *plVar1;
    local_1e0 = *(undefined8 *)(lVar2 + 0xf8);
    lVar11 = local_1d8 + 1;
    *plVar1 = lVar11;
    if (*(char *)(lVar2 + 0x100) == '\0') {
      FUN_14046bdcd(plVar1,0);
      lVar11 = *plVar1;
      local_1e8 = *(undefined8 *)(lVar2 + 0xf8);
    }
    else {
      local_1e8 = local_1e0;
    }
  }
  *plVar1 = lVar11 + 1;
  pHVar5 = CreateMenu();
  pHVar6 = CreatePopupMenu();
  local_190 = 0x6b30;
  uStack_18e = 0x14057;
  uStack_18a = 0;
  uStack_188 = 0;
  uStack_186 = 0;
  uStack_182 = 0;
  local_180 = 0;
  uStack_17e = 0;
  uStack_17a = 0;
  uStack_178 = 0;
  uStack_176 = 0;
  FUN_140004610(local_170,local_1a8,local_1a0);
  uVar7 = FUN_14006012f(local_170);
  puVar8 = (undefined8 *)FUN_140361f10(0,0x78);
  if (puVar8 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x78);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *puVar8 = 1;
  puVar8[1] = 1;
  puVar8[2] = 0;
  puVar8[3] = lVar10;
  puVar8[4] = local_1d0;
  puVar8[5] = param_4;
  puVar8[6] = 0;
  puVar8[7] = 8;
  puVar8[8] = 0;
  puVar8[9] = 0xffffffffffffffff;
  *(undefined4 *)(puVar8 + 0xc) = 2;
  *(undefined1 *)(puVar8 + 0xe) = param_5;
  local_140 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_138 = 8;
  local_130 = 0;
  uStack_128 = 0;
  local_120 = 8;
  local_118 = 0;
  local_110 = 0x8000000000000000;
  local_f0 = 0;
  uStack_ea = CONCAT22(local_190,uStack_192);
  uStack_e2 = CONCAT22(uStack_188,uStack_18a);
  uStack_da = CONCAT22(local_180,uStack_182);
  local_ee = uStack_196;
  uStack_e6 = uStack_18e;
  local_de = uStack_186;
  uStack_d6 = uStack_17e;
  uStack_d2 = uStack_17a;
  uStack_d0 = uStack_178;
  uStack_ce = uStack_176;
  local_c8 = local_1d8;
  local_c0 = local_1e0;
  local_b8 = 0;
  local_b0 = &DAT_140576b30;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_88 = local_1e8;
  local_70 = iVar4;
  local_90 = lVar11;
  local_80 = pHVar5;
  local_78 = pHVar6;
  uVar9 = FUN_1400584c4();
  *param_1 = uVar7;
  param_1[1] = puVar8;
  param_1[2] = uVar9;
  FUN_1400011d8(local_1b0,local_1a8,1,1);
  return;
}


