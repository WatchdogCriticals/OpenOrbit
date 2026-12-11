// FUN_1402ed14b @ 1402ed14b size=936

undefined1 *
FUN_1402ed14b(undefined1 *param_1,int *param_2,undefined8 *param_3,longlong param_4,
             ulonglong param_5,longlong param_6,ulonglong param_7)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  ulonglong uVar8;
  undefined4 local_1b0;
  undefined8 local_1ac;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 local_190;
  undefined7 uStack_18f;
  undefined8 local_180;
  undefined8 uStack_178;
  int local_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_100 [24];
  
  if (*param_2 != -1) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14054e4e8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  piVar7 = param_2 + 2;
  if ((DAT_1405c99b8 & 8) == 0) {
    FUN_1402ed8c2(&local_180,piVar7);
    if ((int)local_180 == 1) {
LAB_1402ed1bc:
      uVar2 = 1;
      goto LAB_1402ed4c0;
    }
    local_190 = (undefined1)local_15c;
    uStack_18f = (undefined7)(CONCAT44(uStack_158,local_15c) >> 8);
    local_1a0 = iStack_16c;
    uStack_19c = iStack_168;
    uStack_198 = iStack_164;
    uStack_194 = uStack_160;
    local_1b0 = local_180._4_4_;
    local_1ac = uStack_178;
    local_1a4 = local_170;
    uStack_150 = 0;
    uStack_14c = 0;
    uStack_148 = 0;
    uStack_160 = 0;
    local_15c = 0;
    uStack_158 = 0;
    uStack_154 = 0;
    local_170 = 0;
    iStack_16c = 0;
    iStack_168 = 0;
    iStack_164 = 0;
    local_180 = 0;
    uStack_178 = 0;
    local_140 = 0;
    FUN_14045caf8(&local_180);
    puVar5 = &local_180;
    puVar6 = local_100;
    for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    uVar8 = param_5 & 0x7ffffffffffffff0;
    uVar4 = (ulonglong)((uint)param_5 & 0xf);
    if (uVar8 != 0) {
      FUN_14045cbe8(local_100,param_4,uVar8);
    }
    if (uVar4 != 0) {
      FUN_14046a0b0((longlong)&local_1a0 + uVar4,0,0x10 - uVar4);
      FUN_140469a10(&local_1a0,param_4 + uVar8,uVar4);
      local_180 = CONCAT44(uStack_19c,local_1a0);
      uStack_178 = CONCAT44(uStack_194,uStack_198);
      FUN_14045cbe8(local_100,&local_180,0x10);
    }
    if (param_7 < 0x81) {
      if (param_7 != 0) {
LAB_1402ed3c7:
        local_180 = param_6;
        uStack_178 = param_7;
        local_170 = 0;
        iStack_16c = 0;
        FUN_1402eae64(piVar7,&local_1b0);
        goto LAB_1402ed411;
      }
    }
    else {
      if (((uint)DAT_1405c99b8 >> 8 & 1) == 0) {
        if ((DAT_1405c99b8 & 4) == 0) goto LAB_1402ed3c7;
        local_180 = param_6;
        uStack_178 = param_7;
        local_170 = 0;
        iStack_16c = 0;
        FUN_1402ed9d6(piVar7,&local_1b0);
      }
      else {
        local_180 = param_6;
        uStack_178 = param_7;
        local_170 = 0;
        iStack_16c = 0;
        FUN_1402ed96e(piVar7,&local_1b0);
      }
LAB_1402ed411:
      uVar4 = param_7 & 0x7ffffffffffffff0;
      uVar8 = (ulonglong)((uint)param_7 & 0xf);
      if (uVar4 != 0) {
        FUN_14045cbe8(local_100,param_6,uVar4);
      }
      if (uVar8 != 0) {
        FUN_14046a0b0((longlong)&local_1a0 + uVar8,0,0x10 - uVar8);
        FUN_140469a10(&local_1a0,param_6 + uVar4,uVar8);
        local_180 = CONCAT44(uStack_19c,local_1a0);
        uStack_178 = CONCAT44(uStack_194,uStack_198);
        FUN_14045cbe8(local_100,&local_180,0x10);
      }
    }
    puVar5 = local_100;
    puVar6 = &local_180;
    for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_1402eda3e((longlong)&local_1a0 + 1,&local_180,param_5,param_7);
  }
  else {
    if (0x3fffffffc0 < param_7) goto LAB_1402ed1bc;
    local_180 = *(longlong *)piVar7;
    uStack_178 = *(ulonglong *)(param_2 + 4);
    local_170 = param_2[6];
    iStack_16c = param_2[7];
    iStack_168 = param_2[8];
    iStack_164 = param_2[9];
    local_15c = (undefined4)*param_3;
    uStack_158 = (undefined4)((ulonglong)*param_3 >> 0x20);
    uStack_154 = *(undefined4 *)(param_3 + 1);
    uStack_160 = 0;
    uStack_150 = 0;
    uStack_14c = 0;
    uStack_148 = 0;
    if ((~(uint)DAT_1405c99b8 & 0x300) == 0) {
      FUN_14044ba80(param_6,param_6,param_7,param_4,param_5,&local_180);
    }
    else {
      FUN_140446dc0(param_6,param_6,param_7,param_4,param_5,&local_180);
    }
    local_1a0._1_3_ = (uint3)local_180;
    local_1a0 = (uint)local_1a0._1_3_ << 8;
    uStack_19c = (undefined4)((ulonglong)local_180 >> 0x18);
    uStack_198._0_1_ = (undefined1)((ulonglong)local_180 >> 0x38);
    uStack_198._1_3_ = (undefined3)uStack_178;
    uStack_194 = (undefined4)(uStack_178 >> 0x18);
    local_190 = (undefined1)(uStack_178 >> 0x38);
  }
  *(ulonglong *)(param_1 + 1) =
       CONCAT17((undefined1)uStack_198,CONCAT43(uStack_19c,local_1a0._1_3_));
  *(ulonglong *)(param_1 + 9) = CONCAT17(local_190,CONCAT43(uStack_194,uStack_198._1_3_));
  uVar2 = 0;
LAB_1402ed4c0:
  *param_1 = uVar2;
  return param_1;
}


