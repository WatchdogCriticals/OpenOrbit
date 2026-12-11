// FUN_14003467f @ 14003467f size=656

void FUN_14003467f(longlong *param_1,int *param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong local_1b0;
  undefined4 *puStack_1a8;
  longlong local_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  longlong *local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int local_128 [2];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  int local_100 [2];
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 local_d0 [52];
  int local_9c;
  undefined1 local_88 [52];
  int local_54;
  
  if (param_2[0x19] != -1) {
    FUN_140032da6(local_100,param_2 + 0xc);
    if ((char)local_100[0] != '\0') goto LAB_140034716;
  }
  param_2[0x19] = -1;
  if (*param_2 != -1) {
    FUN_140032f37(local_100,param_2,param_2 + 0xc);
    if ((char)local_100[0] != '\0') goto LAB_140034716;
  }
  param_2[0x19] = -1;
  if ((param_2[0x2b] == -1) || (FUN_140032da6(local_100,param_2 + 0x1e), local_100[0] != 1)) {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
    return;
  }
LAB_140034716:
  local_188 = local_e8;
  uStack_184 = uStack_e4;
  uStack_180 = uStack_e0;
  uStack_17c = uStack_dc;
  local_198 = local_f8;
  uStack_194 = uStack_f4;
  uStack_190 = uStack_f0;
  uStack_18c = uStack_ec;
  local_150 = param_1;
  puVar8 = (undefined4 *)FUN_140361f10(0,0x80);
  if (puVar8 == (undefined4 *)0x0) {
    FUN_14046a627(8,0x80);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  puVar8[4] = local_188;
  puVar8[5] = uStack_184;
  puVar8[6] = uStack_180;
  puVar8[7] = uStack_17c;
  *puVar8 = local_198;
  puVar8[1] = uStack_194;
  puVar8[2] = uStack_190;
  puVar8[3] = uStack_18c;
  local_1b0 = 4;
  local_1a0 = 1;
  puStack_1a8 = puVar8;
  FUN_140469a10(local_100,param_2,0xc0);
  lVar10 = 1;
  lVar9 = 0;
  do {
    if (local_9c == -1) {
LAB_1400347d9:
      local_9c = -1;
      if (local_100[0] != -1) {
        FUN_140032f37(local_128,local_100,local_d0);
        if ((char)local_128[0] != '\0') goto LAB_140034838;
      }
      local_9c = -1;
      if ((local_54 == -1) || (FUN_140032da6(local_128,local_88), local_128[0] != 1)) {
        local_150[2] = local_1a0;
        *local_150 = local_1b0;
        local_150[1] = (longlong)puStack_1a8;
        return;
      }
    }
    else {
      FUN_140032da6(local_128,local_d0);
      if ((char)local_128[0] == '\0') goto LAB_1400347d9;
    }
LAB_140034838:
    local_168 = local_110;
    uVar6 = local_168;
    uStack_160 = uStack_108;
    uVar7 = uStack_160;
    local_178 = local_120;
    uVar4 = local_178;
    uStack_170 = uStack_118;
    uVar5 = uStack_170;
    local_178._0_4_ = (undefined4)local_120;
    local_178._4_4_ = (undefined4)((ulonglong)local_120 >> 0x20);
    uStack_170._0_4_ = (undefined4)uStack_118;
    uStack_170._4_4_ = (undefined4)((ulonglong)uStack_118 >> 0x20);
    local_168._0_4_ = (undefined4)local_110;
    local_168._4_4_ = (undefined4)((ulonglong)local_110 >> 0x20);
    uStack_160._0_4_ = (undefined4)uStack_108;
    uStack_160._4_4_ = (undefined4)((ulonglong)uStack_108 >> 0x20);
    local_138 = (undefined4)local_168;
    uStack_134 = local_168._4_4_;
    uStack_130 = (undefined4)uStack_160;
    uStack_12c = uStack_160._4_4_;
    local_148 = (undefined4)local_178;
    uStack_144 = local_178._4_4_;
    uStack_140 = (undefined4)uStack_170;
    uStack_13c = uStack_170._4_4_;
    local_178 = uVar4;
    uStack_170 = uVar5;
    local_168 = uVar6;
    uStack_160 = uVar7;
    if (lVar10 == local_1b0) {
      FUN_14046e324(&local_1b0,lVar10,1,8,0x20);
      puVar8 = puStack_1a8;
    }
    puVar1 = (undefined8 *)(lVar9 + 0x30 + (longlong)puVar8);
    *puVar1 = CONCAT44(uStack_134,local_138);
    puVar1[1] = CONCAT44(uStack_12c,uStack_130);
    puVar2 = (undefined4 *)(lVar9 + 0x20 + (longlong)puVar8);
    *puVar2 = local_148;
    puVar2[1] = uStack_144;
    puVar2[2] = uStack_140;
    puVar2[3] = uStack_13c;
    lVar10 = lVar10 + 1;
    lVar9 = lVar9 + 0x20;
    local_1a0 = lVar10;
  } while( true );
}


