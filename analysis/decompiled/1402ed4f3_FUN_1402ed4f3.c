// FUN_1402ed4f3 @ 1402ed4f3 size=975

undefined1 *
FUN_1402ed4f3(undefined1 *param_1,int *param_2,undefined8 *param_3,longlong param_4,
             ulonglong param_5,longlong param_6,ulonglong param_7,ulonglong param_8)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  int *piVar10;
  ulonglong uVar11;
  undefined4 local_1c0;
  undefined8 local_1bc;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 local_1a0;
  undefined7 uStack_19f;
  undefined1 *local_188;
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
                  &PTR_s____cargo_registry_src_index_crat_14054e4d0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar11 = param_7 - param_8;
  if (param_7 < param_8) {
    *param_1 = 1;
    return param_1;
  }
  piVar10 = param_2 + 2;
  local_188 = param_1;
  if ((DAT_1405c99b8 & 8) == 0) {
    FUN_1402ed8c2(&local_180,piVar10,param_3,uVar11);
    if ((int)local_180 == 1) {
LAB_1402ed577:
      uVar4 = 1;
      goto LAB_1402ed88a;
    }
    local_1a0 = (undefined1)local_15c;
    uStack_19f = (undefined7)(CONCAT44(uStack_158,local_15c) >> 8);
    local_1b0 = iStack_16c;
    uStack_1ac = iStack_168;
    uStack_1a8 = iStack_164;
    uStack_1a4 = uStack_160;
    local_1c0 = local_180._4_4_;
    local_1bc = uStack_178;
    local_1b4 = local_170;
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
    puVar7 = &local_180;
    puVar9 = local_100;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    uVar6 = param_5 & 0x7ffffffffffffff0;
    uVar8 = (ulonglong)((uint)param_5 & 0xf);
    if (uVar6 != 0) {
      FUN_14045cbe8(local_100,param_4,uVar6);
    }
    if (uVar8 != 0) {
      FUN_14046a0b0((longlong)&local_1b0 + uVar8,0,0x10 - uVar8);
      FUN_140469a10(&local_1b0,param_4 + uVar6,uVar8);
      local_180 = CONCAT44(uStack_1ac,local_1b0);
      uStack_178 = CONCAT44(uStack_1a4,uStack_1a8);
      FUN_14045cbe8(local_100,&local_180,0x10);
    }
    uVar6 = uVar11 & 0x7ffffffffffffff0;
    uVar8 = (ulonglong)((uint)uVar11 & 0xf);
    if (uVar6 != 0) {
      FUN_14045cbe8(local_100,param_6 + param_8,uVar6);
    }
    if (uVar8 != 0) {
      FUN_14046a0b0((longlong)&local_1b0 + uVar8,0,0x10 - uVar8);
      FUN_140469a10(&local_1b0,param_6 + param_8 + uVar6,uVar8);
      local_180 = CONCAT44(uStack_1ac,local_1b0);
      uStack_178 = CONCAT44(uStack_1a4,uStack_1a8);
      FUN_14045cbe8(local_100,&local_180,0x10);
    }
    iVar3 = iStack_16c;
    iVar2 = local_170;
    local_170 = (int)param_8;
    iStack_16c = (int)(param_8 >> 0x20);
    if (uVar11 < 0x81) {
      if (param_7 != param_8) {
LAB_1402ed80d:
        local_180 = param_6;
        uStack_178 = param_7;
        FUN_1402eae64(piVar10,&local_1c0);
        iVar2 = local_170;
        iVar3 = iStack_16c;
      }
    }
    else if (((uint)DAT_1405c99b8 >> 8 & 1) == 0) {
      if ((DAT_1405c99b8 & 4) == 0) goto LAB_1402ed80d;
      local_180 = param_6;
      uStack_178 = param_7;
      FUN_1402ed9d6(piVar10,&local_1c0);
      iVar2 = local_170;
      iVar3 = iStack_16c;
    }
    else {
      local_180 = param_6;
      uStack_178 = param_7;
      FUN_1402ed96e(piVar10,&local_1c0);
      iVar2 = local_170;
      iVar3 = iStack_16c;
    }
    iStack_16c = iVar3;
    local_170 = iVar2;
    puVar7 = local_100;
    puVar9 = &local_180;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    FUN_1402eda3e((longlong)&local_1b0 + 1,&local_180,param_5,uVar11);
  }
  else {
    if (0x3fffffffc0 < uVar11) goto LAB_1402ed577;
    local_180 = *(longlong *)piVar10;
    uStack_178 = *(ulonglong *)(param_2 + 4);
    local_170 = param_2[6];
    iStack_16c = param_2[7];
    iStack_168 = param_2[8];
    iStack_164 = param_2[9];
    local_15c = (undefined4)*param_3;
    uStack_158 = (undefined4)((ulonglong)*param_3 >> 0x20);
    uStack_154 = *(undefined4 *)(param_3 + 1);
    uStack_160 = 0;
    if ((~(uint)DAT_1405c99b8 & 0x300) == 0) {
      FUN_140449280(param_6,param_8 + param_6,uVar11,param_4,param_5,&local_180);
    }
    else {
      FUN_1404449c0(param_6,param_8 + param_6,uVar11,param_4,param_5,&local_180);
    }
    local_1b0._1_3_ = (uint3)local_180;
    local_1b0 = (uint)local_1b0._1_3_ << 8;
    uStack_1ac = (undefined4)((ulonglong)local_180 >> 0x18);
    uStack_1a8._0_1_ = (undefined1)((ulonglong)local_180 >> 0x38);
    uStack_1a8._1_3_ = (undefined3)uStack_178;
    uStack_1a4 = (undefined4)(uStack_178 >> 0x18);
    local_1a0 = (undefined1)(uStack_178 >> 0x38);
  }
  *(ulonglong *)(local_188 + 1) =
       CONCAT17((undefined1)uStack_1a8,CONCAT43(uStack_1ac,local_1b0._1_3_));
  *(ulonglong *)(local_188 + 9) = CONCAT17(local_1a0,CONCAT43(uStack_1a4,uStack_1a8._1_3_));
  uVar4 = 0;
  param_1 = local_188;
LAB_1402ed88a:
  *param_1 = uVar4;
  return param_1;
}


