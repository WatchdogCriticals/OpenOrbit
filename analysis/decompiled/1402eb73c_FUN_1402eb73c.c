// FUN_1402eb73c @ 1402eb73c size=1067

void FUN_1402eb73c(undefined1 *param_1,undefined8 param_2,undefined8 ***param_3,undefined8 *param_4,
                  undefined8 param_5,longlong param_6,ulonglong param_7,longlong param_8,
                  ulonglong param_9,ulonglong param_10)

{
  code *pcVar1;
  undefined8 ***pppuVar2;
  longlong lVar3;
  undefined **ppuVar4;
  ulonglong uVar5;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  longlong local_148;
  longlong local_138;
  ulonglong uStack_130;
  ulonglong local_128;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  ulonglong local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined1 *local_f0;
  undefined8 ****local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 ***local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  longlong local_80;
  undefined8 ***local_78;
  undefined8 uStack_70;
  undefined8 ***local_68;
  undefined8 uStack_60;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  uVar5 = param_9 - param_10;
  if ((param_9 < param_10) || (param_7 >> 0x3d != 0 || 0xfffffffe0 < uVar5)) {
LAB_1402eb793:
    *param_1 = 1;
    return;
  }
  uStack_d0 = param_7 * 8;
  lStack_c8 = uVar5 * 8;
  uStack_e0 = 0;
  uStack_d8 = 0;
  local_e8 = (undefined8 ****)param_3;
  if (param_7 != 0) {
    local_108 = uVar5;
    local_100 = param_4;
    local_f8 = param_2;
    local_f0 = param_1;
    do {
      uVar5 = 0x10;
      if (param_7 < 0x10) {
        uVar5 = param_7;
      }
      lVar3 = 0;
      if (param_7 < 0x10) {
        lVar3 = 0x10 - uVar5;
      }
      FUN_14046a0b0((longlong)&local_118 + uVar5,0,lVar3);
      FUN_140469a10(&local_118,param_6,uVar5);
      FUN_140443260(&uStack_e0,local_e8,&local_138,0x10);
      param_7 = param_7 - uVar5;
      param_6 = param_6 + uVar5;
    } while (param_7 != 0);
    param_1 = local_f0;
    param_2 = local_f8;
    uVar5 = local_108;
    param_4 = local_100;
    if (local_e8 == (undefined8 ****)0x0) goto LAB_1402eb793;
  }
  local_168 = (undefined4)uStack_e0;
  uStack_164 = (undefined4)((ulonglong)uStack_e0 >> 0x20);
  uStack_160._0_4_ = (undefined4)uStack_d8;
  uStack_160._4_4_ = (undefined4)((ulonglong)uStack_d8 >> 0x20);
  uStack_88 = uStack_d0;
  local_80 = lStack_c8;
  uStack_98 = local_168;
  uStack_94 = uStack_164;
  uStack_90 = (undefined4)uStack_160;
  uStack_8c = uStack_160._4_4_;
  uStack_160 = uStack_d8;
  local_158 = uStack_d0;
  uStack_150 = lStack_c8;
  local_a0 = local_e8;
  uVar5 = FUN_140443f60(param_8 + param_10,param_8,uVar5,param_2,param_4,local_e8,&uStack_98);
  uStack_130 = param_9 - uVar5;
  if (param_9 < uVar5) {
    ppuVar4 = &PTR_s____cargo_registry_src_index_crat_14054d988;
  }
  else if (uStack_130 < param_10) {
    ppuVar4 = &PTR_s____cargo_registry_src_index_crat_14054d958;
  }
  else {
    param_8 = param_8 + uVar5;
    uVar5 = uStack_130 - param_10 & 0x7ffffffffffffff0;
    if (uVar5 != 0) {
      FUN_140443260(&uStack_98,local_a0,param_8 + param_10,uVar5);
    }
    local_50 = param_10 + uVar5;
    if (uStack_130 < local_50) {
      FUN_14046c060(0,local_50,uStack_130,&PTR_s____cargo_registry_src_index_crat_14054e908);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_48 = param_10;
    local_58 = param_8;
    FUN_1402eaa71(param_2,&local_58,param_4);
    pppuVar2 = local_a0;
    uStack_130 = uStack_130 - uVar5;
    if (uStack_130 - param_10 < 0x10) {
      local_138 = param_8 + uVar5;
      local_128 = param_10;
      local_148 = local_80;
      uStack_160._0_4_ = uStack_98;
      uStack_160._4_4_ = uStack_94;
      local_158._0_4_ = uStack_90;
      local_158._4_4_ = uStack_8c;
      uStack_150._0_4_ = (undefined4)uStack_88;
      uStack_150._4_4_ = uStack_88._4_4_;
      local_b8 = *param_4;
      uStack_b0 = param_4[1];
      if (uStack_130 != param_10) {
        local_78 = (undefined8 ***)0x0;
        uStack_70 = 0;
        FUN_140469a10(&local_78,local_138 + param_10);
        local_e8 = (undefined8 ****)local_78;
        uStack_e0 = uStack_70;
        FUN_140443260(&uStack_160,pppuVar2,&local_e8,0x10);
        local_e8 = &local_68;
        local_68 = local_78;
        uStack_60 = uStack_70;
        local_118 = (undefined4)local_b8;
        uStack_114 = local_b8._4_4_;
        uStack_110 = (undefined4)uStack_b0;
        uStack_10c = uStack_b0._4_4_;
        uStack_e0 = 0x10;
        uStack_d8 = 0;
        FUN_1402eaa71(param_2,&local_e8);
        local_e8 = (undefined8 ****)local_68;
        uStack_e0 = uStack_60;
        FUN_1402eb65f(&local_138,&local_e8);
      }
      lStack_c8 = local_148;
      uStack_d8 = CONCAT44(local_158._4_4_,(undefined4)local_158);
      uStack_d0 = CONCAT44(uStack_150._4_4_,(undefined4)uStack_150);
      local_e8 = (undefined8 ****)pppuVar2;
      uStack_e0 = CONCAT44(uStack_160._4_4_,(undefined4)uStack_160);
      FUN_1402ec242(param_1 + 1,param_2,&local_e8,param_5);
      *param_1 = 0;
      return;
    }
    ppuVar4 = &PTR_s____cargo_registry_src_index_crat_14054d970;
  }
  FUN_14046c120("internal error: entered unreachable code",0x28,ppuVar4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


