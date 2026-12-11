// FUN_1402ec812 @ 1402ec812 size=955

void FUN_1402ec812(undefined1 *param_1,undefined8 param_2,longlong param_3,undefined4 *param_4,
                  undefined8 param_5,longlong param_6,ulonglong param_7,longlong param_8,
                  ulonglong param_9)

{
  code *pcVar1;
  undefined4 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  longlong local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  undefined4 *local_f0;
  longlong local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  longlong local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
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
  
  if (param_7 >> 0x3d == 0 && param_9 < 0xfffffffe1) {
    uStack_a0 = param_7 * 8;
    lStack_98 = param_9 * 8;
    uStack_b0 = 0;
    uStack_a8 = 0;
    local_f0 = param_4;
    local_b8 = (undefined8 *)param_3;
    if (param_7 != 0) {
      local_100 = param_2;
      local_f8 = param_1;
      do {
        uVar4 = 0x10;
        if (param_7 < 0x10) {
          uVar4 = param_7;
        }
        lVar6 = 0;
        if (param_7 < 0x10) {
          lVar6 = 0x10 - uVar4;
        }
        FUN_14046a0b0((longlong)&local_118 + uVar4,0,lVar6);
        FUN_140469a10(&local_118,param_6,uVar4);
        uStack_e0 = (undefined4)uStack_110;
        uStack_dc = uStack_110._4_4_;
        FUN_140443260(&uStack_b0,local_b8,&local_e8,0x10);
        param_7 = param_7 - uVar4;
        param_6 = param_6 + uVar4;
      } while (param_7 != 0);
      param_1 = local_f8;
      param_2 = local_100;
      if (local_b8 == (undefined8 *)0x0) goto LAB_1402ec861;
    }
    puVar2 = local_f0;
    local_148 = (undefined4)uStack_b0;
    uStack_144 = (undefined4)(uStack_b0 >> 0x20);
    uStack_140._0_4_ = (undefined4)uStack_a8;
    uStack_140._4_4_ = (undefined4)((ulonglong)uStack_a8 >> 0x20);
    uStack_d0 = uStack_a0;
    local_c8 = lStack_98;
    uStack_e0 = local_148;
    uStack_dc = uStack_144;
    local_d8 = (undefined4)uStack_140;
    uStack_d4 = uStack_140._4_4_;
    uStack_140 = uStack_a8;
    local_138 = uStack_a0;
    uStack_130 = lStack_98;
    local_e8 = (longlong)local_b8;
    uVar4 = FUN_1404442c0(param_8,param_8,param_9,param_2,local_f0,local_b8,&uStack_e0);
    if (param_9 < uVar4) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_14054e920);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    param_8 = param_8 + uVar4;
    uVar5 = param_9 - uVar4 & 0xffffffff0;
    lVar6 = param_8 + uVar5;
    uVar4 = (ulonglong)((uint)(param_9 - uVar4) & 0xf);
    uStack_a8 = 0;
    local_b8 = (undefined8 *)param_8;
    uStack_b0 = uVar5;
    FUN_1402eaa71(param_2,&local_b8,puVar2);
    if (uVar5 != 0) {
      FUN_140443260(&uStack_e0,local_e8,param_8,uVar5);
    }
    lVar3 = local_e8;
    local_108 = 0;
    local_128 = local_c8;
    local_138._0_4_ = local_d8;
    local_138._4_4_ = uStack_d4;
    uStack_130._0_4_ = (undefined4)uStack_d0;
    uStack_130._4_4_ = uStack_d0._4_4_;
    uStack_140._0_4_ = uStack_e0;
    uStack_140._4_4_ = uStack_dc;
    local_118 = lVar6;
    uStack_110 = uVar4;
    if (uVar4 != 0) {
      FUN_14046a0b0((longlong)&local_78 + uVar4,0,0x10 - uVar4);
      FUN_140469a10(&local_78,lVar6,uVar4);
      local_b8 = &local_68;
      local_68 = local_78;
      uStack_60 = uStack_70;
      local_58 = *puVar2;
      uStack_54 = puVar2[1];
      uStack_50 = puVar2[2];
      uStack_4c = puVar2[3];
      uStack_b0 = 0x10;
      uStack_a8 = 0;
      FUN_1402eaa71(param_2,&local_b8);
      local_88 = (undefined4)local_68;
      uStack_84 = local_68._4_4_;
      uStack_80 = (undefined4)uStack_60;
      uStack_7c = uStack_60._4_4_;
      FUN_14046a0b0((longlong)&local_88 + uVar4,0,0x10 - uVar4);
      local_b8 = (undefined8 *)CONCAT44(uStack_84,local_88);
      uStack_b0 = CONCAT44(uStack_7c,uStack_80);
      FUN_140443260(&uStack_140,lVar3,&local_b8,0x10);
      FUN_1402eb65f(&local_118,&local_88);
    }
    lStack_98 = local_128;
    uStack_a8 = CONCAT44(local_138._4_4_,(undefined4)local_138);
    uStack_a0 = CONCAT44(uStack_130._4_4_,(undefined4)uStack_130);
    local_b8 = (undefined8 *)lVar3;
    uStack_b0 = CONCAT44(uStack_140._4_4_,(undefined4)uStack_140);
    FUN_1402ec242(param_1 + 1,param_2,&local_b8,param_5);
    *param_1 = 0;
  }
  else {
LAB_1402ec861:
    *param_1 = 1;
  }
  return;
}


