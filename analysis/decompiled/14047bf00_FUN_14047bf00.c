// FUN_14047bf00 @ 14047bf00 size=963

void FUN_14047bf00(undefined1 *param_1,longlong param_2,longlong param_3,ulonglong param_4,
                  longlong param_5,ulonglong param_6,undefined4 *param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  longlong local_108;
  undefined1 *local_100;
  longlong local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  longlong local_d8;
  longlong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  longlong local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (param_4 >> 0x3d == 0 && param_6 < 0xfffffffe1) {
    uStack_a0 = param_4 * 8;
    lStack_98 = param_6 * 8;
    uStack_b0 = 0;
    uStack_a8 = 0;
    local_100 = param_1;
    local_b8 = (undefined8 *)param_2;
    if (param_4 != 0) {
      do {
        uVar3 = 0x10;
        if (param_4 < 0x10) {
          uVar3 = param_4;
        }
        lVar5 = 0;
        if (param_4 < 0x10) {
          lVar5 = 0x10 - uVar3;
        }
        FUN_14046a0b0((longlong)&local_d0 + uVar3,0,lVar5);
        FUN_140469a10(&local_d0,param_3,uVar3);
        uStack_f0 = (undefined4)uStack_c8;
        uStack_ec = uStack_c8._4_4_;
        FUN_1404429c0(&uStack_b0,local_b8,&local_f8,0x10);
        param_4 = param_4 - uVar3;
        param_3 = param_3 + uVar3;
      } while (param_4 != 0);
      param_1 = local_100;
      if (local_b8 == (undefined8 *)0x0) goto LAB_14047bf45;
    }
    param_2 = param_2 + 0x100;
    local_128 = (undefined4)uStack_b0;
    uStack_124 = (undefined4)(uStack_b0 >> 0x20);
    uStack_120._0_4_ = (undefined4)uStack_a8;
    uStack_120._4_4_ = (undefined4)((ulonglong)uStack_a8 >> 0x20);
    uStack_e0 = uStack_a0;
    local_d8 = lStack_98;
    uStack_f0 = local_128;
    uStack_ec = uStack_124;
    local_e8 = (undefined4)uStack_120;
    uStack_e4 = uStack_120._4_4_;
    uVar3 = param_6 & 0xffffffff0;
    local_90 = param_5 + uVar3;
    uVar6 = (ulonglong)((uint)param_6 & 0xf);
    local_f8 = (longlong)local_b8;
    if (uVar3 != 0) {
      uStack_120 = uStack_a8;
      local_118 = uStack_a0;
      uStack_110 = lStack_98;
      do {
        uVar4 = 0xc00;
        if (uVar3 < 0xc00) {
          uVar4 = uVar3;
        }
        uStack_a8 = 0;
        local_b8 = (undefined8 *)param_5;
        uStack_b0 = uVar4;
        FUN_1402eaa71(param_2,&local_b8,param_7);
        FUN_1404429c0(&uStack_f0,local_f8,param_5,uVar4);
        uVar3 = uVar3 - uVar4;
        param_5 = param_5 + uVar4;
      } while (uVar3 != 0);
    }
    lVar2 = local_90;
    lVar5 = local_f8;
    local_d0 = local_90;
    local_c0 = 0;
    local_108 = local_d8;
    uStack_120 = CONCAT44(uStack_ec,uStack_f0);
    local_118._0_4_ = local_e8;
    local_118._4_4_ = uStack_e4;
    uStack_110._0_4_ = (undefined4)uStack_e0;
    uStack_110._4_4_ = uStack_e0._4_4_;
    uStack_c8 = uVar6;
    if (uVar6 != 0) {
      FUN_14046a0b0((longlong)&local_78 + uVar6,0,0x10 - uVar6);
      FUN_140469a10(&local_78,lVar2,uVar6);
      local_b8 = &local_68;
      local_68 = local_78;
      uStack_60 = uStack_70;
      local_58 = *param_7;
      uStack_54 = param_7[1];
      uStack_50 = param_7[2];
      uStack_4c = param_7[3];
      uStack_b0 = 0x10;
      uStack_a8 = 0;
      FUN_1402eaa71(param_2,&local_b8);
      local_88 = (undefined4)local_68;
      uStack_84 = local_68._4_4_;
      uStack_80 = (undefined4)uStack_60;
      uStack_7c = uStack_60._4_4_;
      FUN_14046a0b0((longlong)&local_88 + uVar6,0,0x10 - uVar6);
      local_b8 = (undefined8 *)CONCAT44(uStack_84,local_88);
      uStack_b0 = CONCAT44(uStack_7c,uStack_80);
      FUN_1404429c0(&uStack_120,lVar5,&local_b8,0x10);
      FUN_1402eb65f(&local_d0,&local_88);
    }
    puVar1 = local_100;
    lStack_98 = local_108;
    uStack_a8 = CONCAT44(local_118._4_4_,(undefined4)local_118);
    uStack_a0 = CONCAT44(uStack_110._4_4_,(undefined4)uStack_110);
    local_b8 = (undefined8 *)lVar5;
    uStack_b0 = uStack_120;
    FUN_1402ec1af(local_100 + 1,param_2,&local_b8,param_8);
    *puVar1 = 0;
  }
  else {
LAB_14047bf45:
    *param_1 = 1;
  }
  return;
}


