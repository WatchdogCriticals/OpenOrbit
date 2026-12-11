// FUN_14025de18 @ 14025de18 size=990

void FUN_14025de18(undefined1 *param_1,char *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  short sVar6;
  char cVar7;
  ulonglong uVar8;
  undefined1 local_219;
  short local_218;
  undefined5 uStack_216;
  undefined4 local_211;
  undefined4 uStack_20d;
  undefined4 uStack_209;
  undefined4 uStack_205;
  undefined8 local_201;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined **local_1d8;
  undefined8 local_1d0;
  short *local_1c8;
  code *local_1c0;
  undefined1 *local_1b8;
  code *local_1b0;
  undefined *local_1a8;
  code *local_1a0;
  undefined *local_198;
  code *local_190;
  undefined *local_188;
  code *local_180;
  undefined *local_178;
  code *local_170;
  undefined *local_168;
  code *local_160;
  undefined *local_158;
  code *local_150;
  undefined *local_148;
  code *local_140;
  undefined *local_138;
  code *local_130;
  undefined *local_128;
  code *local_120;
  undefined *local_118;
  code *local_110;
  undefined *local_108;
  code *local_100;
  undefined *local_f8;
  code *local_f0;
  undefined *local_e8;
  code *local_e0;
  undefined *local_d8;
  code *local_d0;
  undefined *local_c8;
  code *local_c0;
  undefined *local_b8;
  code *local_b0;
  undefined *local_a8;
  code *local_a0;
  undefined *local_98;
  code *local_90;
  undefined *local_88;
  code *local_80;
  undefined *local_78;
  code *local_70;
  undefined *local_68;
  code *local_60;
  undefined *local_58;
  code *local_50;
  
  uVar1 = *(undefined8 *)param_2;
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  uVar8 = FUN_1400b05d6(param_2);
  if ((uVar8 & 1) != 0) goto LAB_14025de48;
  if (*param_2 != '\x02') {
    param_2 = (char *)FUN_14047d3ed(param_2,&local_219,&DAT_1404efd78);
    goto LAB_14025de48;
  }
  if (*(longlong *)(param_2 + 8) == 0) {
    local_1c0 = *(code **)(param_2 + 0x10);
    sVar6 = (short)local_1c0;
    if (local_1c0 < 0x10000) {
LAB_14025df5a:
      local_218 = sVar6;
      if ((ushort)(local_218 - 1U) < 0x17) {
        *(short *)(param_1 + 2) = local_218;
        *param_1 = 0xff;
        return;
      }
      local_1c8 = &local_218;
      local_1c0 = FUN_14001fb70;
      local_1b8 = &DAT_1405526d8;
      local_1b0 = FUN_14001fb70;
      local_1a8 = &DAT_1404f0d04;
      local_1a0 = FUN_14001fb70;
      local_198 = &DAT_1404f0d06;
      local_190 = FUN_14001fb70;
      local_188 = &DAT_1404f0d08;
      local_180 = FUN_14001fb70;
      local_178 = &DAT_1404f0d0a;
      local_170 = FUN_14001fb70;
      local_168 = &DAT_1404f0d0c;
      local_160 = FUN_14001fb70;
      local_158 = &DAT_1404f0d0e;
      local_150 = FUN_14001fb70;
      local_148 = &DAT_1404f0d10;
      local_140 = FUN_14001fb70;
      local_138 = &DAT_1404f0d12;
      local_130 = FUN_14001fb70;
      local_128 = &DAT_1404f0d14;
      local_120 = FUN_14001fb70;
      local_118 = &DAT_1404f0d16;
      local_110 = FUN_14001fb70;
      local_108 = &DAT_1404f0d18;
      local_100 = FUN_14001fb70;
      local_f8 = &DAT_1404f0d1a;
      local_f0 = FUN_14001fb70;
      local_e8 = &DAT_1404f0d1c;
      local_e0 = FUN_14001fb70;
      local_d8 = &DAT_1404f0d1e;
      local_d0 = FUN_14001fb70;
      local_c8 = &DAT_1404ed1d0;
      local_c0 = FUN_14001fb70;
      local_b8 = &DAT_1404f0d20;
      local_b0 = FUN_14001fb70;
      local_a8 = &DAT_1404f0d22;
      local_a0 = FUN_14001fb70;
      local_98 = &DAT_1404f0d24;
      local_90 = FUN_14001fb70;
      local_88 = &DAT_1404f0d26;
      local_80 = FUN_14001fb70;
      local_78 = &DAT_1404f0d28;
      local_70 = FUN_14001fb70;
      local_68 = &DAT_1404f0d2a;
      local_60 = FUN_14001fb70;
      local_58 = &DAT_1404f0d2c;
      local_50 = FUN_14001fb70;
      param_2 = (char *)FUN_14047d4e4(&DAT_1404f0d2e);
      goto LAB_14025de48;
    }
    local_1c8 = (short *)CONCAT71(local_1c8._1_7_,1);
  }
  else {
    if ((int)*(longlong *)(param_2 + 8) != 1) {
      local_1c0 = *(code **)(param_2 + 0x10);
      local_1c8 = (short *)CONCAT71(local_1c8._1_7_,3);
      param_2 = (char *)FUN_14047d48c(&local_1c8,&local_219,&DAT_1404efd78);
      goto LAB_14025de48;
    }
    local_1c0 = *(code **)(param_2 + 0x10);
    if ((-1 < (longlong)local_1c0) && (sVar6 = (short)local_1c0, local_1c0 < 0x10000))
    goto LAB_14025df5a;
    local_1c8 = (short *)CONCAT71(local_1c8._1_7_,2);
  }
  param_2 = (char *)FUN_14047ddfa(&local_1c8,&local_219,&DAT_1404efd78);
LAB_14025de48:
  local_1c8 = (short *)0x8000000000000008;
  local_1e0 = &local_1f8;
  local_1f8 = 0;
  uStack_1f0 = 1;
  local_1e8 = 0;
  local_1d0 = 0x60000020;
  local_1d8 = &PTR_DAT_140542088;
  local_1c0 = (code *)uVar1;
  local_1b8 = (undefined1 *)uVar2;
  local_1b0 = (code *)uVar3;
  local_1a8 = (undefined *)uVar4;
  local_1a0 = (code *)param_2;
  cVar7 = FUN_1403be485();
  if (cVar7 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_219,
                  &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_211 = (undefined4)local_1f8;
  uStack_20d = local_1f8._4_4_;
  uStack_209 = (undefined4)uStack_1f0;
  uStack_205 = uStack_1f0._4_4_;
  local_201 = local_1e8;
  FUN_1400827b6(&local_1c8);
  *param_1 = 3;
  *(ulonglong *)(param_1 + 1) = CONCAT17((undefined1)local_211,CONCAT52(uStack_216,local_218));
  *(ulonglong *)(param_1 + 9) =
       CONCAT17((undefined1)uStack_209,CONCAT43(uStack_20d,local_211._1_3_));
  *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_205,uStack_209);
  *(undefined8 *)(param_1 + 0x18) = local_201;
  return;
}


