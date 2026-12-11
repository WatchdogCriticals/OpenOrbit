// FUN_1402fc946 @ 1402fc946 size=553

undefined1 * FUN_1402fc946(undefined1 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  undefined1 uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined1 local_199;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  longlong local_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  longlong *local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  longlong local_b8;
  undefined8 local_b0 [14];
  
  plVar3 = (longlong *)*param_2;
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  local_b8 = *plVar3;
  local_b0[4] = 0;
  local_b0[5] = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  local_b0[0] = 0;
  local_b0[1] = 0;
  if (0x30 < *(ulonglong *)(local_b8 + 0x20)) {
    FUN_14046c060(0,*(ulonglong *)(local_b8 + 0x20),0x30,
                  &PTR_s____cargo_registry_src_index_crat_14054dee8);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  cVar11 = (**(code **)(local_b8 + 8))(&local_199,&DAT_140551aa8,local_b0);
  lVar15 = local_b8;
  if (cVar11 == '\0') {
    local_128 = local_b0[0];
    uVar4 = local_128;
    uStack_120 = local_b0[1];
    uVar6 = uStack_120;
    local_118 = local_b0[2];
    uVar7 = local_118;
    uStack_110 = local_b0[3];
    uVar8 = uStack_110;
    local_108 = local_b0[4];
    uVar9 = local_108;
    uStack_100 = local_b0[5];
    uVar10 = uStack_100;
    if (local_b8 != 0) {
      local_128._0_4_ = (undefined4)local_b0[0];
      local_128._4_4_ = (undefined4)((ulonglong)local_b0[0] >> 0x20);
      uStack_120._0_4_ = (undefined4)local_b0[1];
      uStack_120._4_4_ = (undefined4)((ulonglong)local_b0[1] >> 0x20);
      local_118._0_4_ = (undefined4)local_b0[2];
      local_118._4_4_ = (undefined4)((ulonglong)local_b0[2] >> 0x20);
      uStack_110._0_4_ = (undefined4)local_b0[3];
      uStack_110._4_4_ = (undefined4)((ulonglong)local_b0[3] >> 0x20);
      local_108._0_4_ = (undefined4)local_b0[4];
      local_108._4_4_ = (undefined4)((ulonglong)local_b0[4] >> 0x20);
      uStack_100._0_4_ = (undefined4)local_b0[5];
      uStack_100._4_4_ = (undefined4)((ulonglong)local_b0[5] >> 0x20);
      local_178 = (undefined4)local_108;
      uStack_174 = local_108._4_4_;
      uStack_170 = (undefined4)uStack_100;
      uStack_16c = uStack_100._4_4_;
      local_188 = (undefined4)local_118;
      uStack_184 = local_118._4_4_;
      uStack_180 = (undefined4)uStack_110;
      uStack_17c = uStack_110._4_4_;
      local_198 = (undefined4)local_128;
      uStack_194 = local_128._4_4_;
      uStack_190 = (undefined4)uStack_120;
      uStack_18c = uStack_120._4_4_;
      local_168 = local_b8;
      local_160 = (undefined4)local_128;
      uStack_15c = local_128._4_4_;
      uStack_158 = (undefined4)uStack_120;
      uStack_154 = uStack_120._4_4_;
      local_150 = (undefined4)local_118;
      uStack_14c = local_118._4_4_;
      uStack_148 = (undefined4)uStack_110;
      uStack_144 = uStack_110._4_4_;
      local_140 = (undefined4)local_108;
      uStack_13c = local_108._4_4_;
      uStack_138 = (undefined4)uStack_100;
      uStack_134 = uStack_100._4_4_;
      local_130 = plVar3;
      local_128 = uVar4;
      uStack_120 = uVar6;
      local_118 = uVar7;
      uStack_110 = uVar8;
      local_108 = uVar9;
      uStack_100 = uVar10;
      if (DAT_1405c99b8 == 0) {
        FUN_14047b1b6();
      }
      FUN_1402f4cc7(&local_b8,&local_168);
      if ((int)local_b8 != 1) {
        puVar13 = local_b0;
        puVar16 = &local_128;
        for (lVar14 = 0xe; lVar14 != 0; lVar14 = lVar14 + -1) {
          *puVar16 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar16 = puVar16 + 1;
        }
        uVar1 = *(undefined2 *)(param_2 + 2);
        uVar2 = *(undefined2 *)((longlong)param_2 + 0x12);
        uVar4 = param_2[1];
        puVar13 = (undefined8 *)FUN_140361f10(0,0xd0);
        if (puVar13 == (undefined8 *)0x0) {
          FUN_14046a644(8,0xd0);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        *puVar13 = plVar3;
        puVar13[1] = lVar15;
        puVar13[2] = CONCAT44(uStack_194,local_198);
        puVar13[3] = CONCAT44(uStack_18c,uStack_190);
        puVar13[4] = CONCAT44(uStack_184,local_188);
        puVar13[5] = CONCAT44(uStack_17c,uStack_180);
        puVar13[6] = CONCAT44(uStack_174,local_178);
        puVar13[7] = CONCAT44(uStack_16c,uStack_170);
        puVar13[8] = plVar3;
        puVar13[9] = plVar3;
        puVar16 = &local_128;
        puVar17 = puVar13 + 10;
        for (lVar15 = 0xe; lVar15 != 0; lVar15 = lVar15 + -1) {
          *puVar17 = *puVar16;
          puVar16 = puVar16 + 1;
          puVar17 = puVar17 + 1;
        }
        puVar13[0x18] = uVar4;
        *(undefined2 *)(puVar13 + 0x19) = uVar1;
        *(undefined2 *)((longlong)puVar13 + 0xca) = uVar2;
        *(undefined8 **)(param_1 + 8) = puVar13;
        *(undefined **)(param_1 + 0x10) = &DAT_140553df8;
        uVar12 = 0xff;
        goto LAB_1402fca6a;
      }
    }
  }
  uVar12 = 0xf;
LAB_1402fca6a:
  *param_1 = uVar12;
  return param_1;
}


