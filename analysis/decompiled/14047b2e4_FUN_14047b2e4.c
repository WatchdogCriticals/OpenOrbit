// FUN_14047b2e4 @ 14047b2e4 size=1113

void FUN_14047b2e4(undefined1 *param_1,undefined8 ***param_2,longlong param_3,ulonglong param_4,
                  longlong param_5,ulonglong param_6,ulonglong param_7,undefined4 *param_8,
                  undefined8 param_9)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined8 ***pppuVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined **ppuVar9;
  ulonglong uVar10;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  undefined1 *local_120;
  longlong local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 ***local_e0;
  undefined8 ****local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  longlong lStack_b8;
  longlong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  undefined8 ***local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  longlong local_70;
  undefined8 ***local_68;
  undefined8 uStack_60;
  undefined8 ***local_58;
  undefined8 uStack_50;
  
  uVar5 = param_6 - param_7;
  if ((param_6 < param_7) || (param_4 >> 0x3d != 0 || 0xfffffffe0 < uVar5)) {
LAB_14047b33c:
    *param_1 = 1;
    return;
  }
  uStack_c0 = param_4 * 8;
  lStack_b8 = uVar5 * 8;
  uStack_d0 = 0;
  uStack_c8 = 0;
  local_120 = param_1;
  local_d8 = (undefined8 ****)param_2;
  if (param_4 != 0) {
    local_e0 = param_2;
    do {
      uVar4 = 0x10;
      if (param_4 < 0x10) {
        uVar4 = param_4;
      }
      lVar7 = 0;
      if (param_4 < 0x10) {
        lVar7 = 0x10 - uVar4;
      }
      FUN_14046a0b0((longlong)&local_f8 + uVar4,0,lVar7);
      FUN_140469a10(&local_f8,param_3,uVar4);
      FUN_1404429c0(&uStack_d0,local_d8,&local_118,0x10);
      param_4 = param_4 - uVar4;
      param_3 = param_3 + uVar4;
    } while (param_4 != 0);
    param_1 = local_120;
    param_2 = local_e0;
    if (local_d8 == (undefined8 ****)0x0) goto LAB_14047b33c;
  }
  param_2 = param_2 + 0x20;
  local_148 = (undefined4)uStack_d0;
  uStack_144 = (undefined4)((ulonglong)uStack_d0 >> 0x20);
  uStack_140._0_4_ = (undefined4)uStack_c8;
  uStack_140._4_4_ = (undefined4)((ulonglong)uStack_c8 >> 0x20);
  uStack_78 = uStack_c0;
  local_70 = lStack_b8;
  uStack_88 = local_148;
  uStack_84 = uStack_144;
  uStack_80 = (undefined4)uStack_140;
  uStack_7c = uStack_140._4_4_;
  uVar5 = uVar5 & 0xffffffff0;
  uVar4 = 0xc00;
  if (uVar5 < 0xc00) {
    uVar4 = uVar5;
  }
  uVar6 = 0;
  uVar10 = param_7;
  uStack_140 = uStack_c8;
  local_138 = uStack_c0;
  uStack_130 = lStack_b8;
  local_90 = local_d8;
  do {
    pppuVar3 = local_90;
    uVar8 = param_6 - uVar10;
    if (uVar8 < uVar4) {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14054d558;
      uVar5 = 0;
LAB_14047b700:
      FUN_14046c060(uVar5,uVar4,uVar8,ppuVar9);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if ((uVar4 & 0x7ffffffffffffff0) == 0) {
      uStack_110 = param_6 - uVar5;
      if (uVar5 <= param_6) {
        if (uStack_110 < param_7) {
          ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14054d648;
        }
        else {
          if (uStack_110 - param_7 < 0x10) {
            local_118 = param_5 + uVar5;
            local_108 = param_7;
            local_128 = local_70;
            uStack_140._0_4_ = uStack_88;
            uStack_140._4_4_ = uStack_84;
            local_138._0_4_ = uStack_80;
            local_138._4_4_ = uStack_7c;
            uStack_130._0_4_ = (undefined4)uStack_78;
            uStack_130._4_4_ = uStack_78._4_4_;
            if (uStack_110 != param_7) {
              local_68 = (undefined8 ***)0x0;
              uStack_60 = 0;
              FUN_140469a10(&local_68,local_118 + param_7);
              local_d8 = (undefined8 ****)local_68;
              uStack_d0 = uStack_60;
              FUN_1404429c0(&uStack_140,pppuVar3,&local_d8,0x10);
              local_d8 = &local_58;
              local_58 = local_68;
              uStack_50 = uStack_60;
              local_f8 = *param_8;
              uStack_f4 = param_8[1];
              uStack_f0 = param_8[2];
              uStack_ec = param_8[3];
              uStack_d0 = 0x10;
              uStack_c8 = 0;
              FUN_1402eaa71(param_2,&local_d8);
              local_d8 = (undefined8 ****)local_58;
              uStack_d0 = uStack_50;
              FUN_1402eb65f(&local_118,&local_d8);
            }
            puVar2 = local_120;
            lStack_b8 = local_128;
            uStack_c8 = CONCAT44(local_138._4_4_,(undefined4)local_138);
            uStack_c0 = CONCAT44(uStack_130._4_4_,(undefined4)uStack_130);
            local_d8 = (undefined8 ****)pppuVar3;
            uStack_d0 = CONCAT44(uStack_140._4_4_,(undefined4)uStack_140);
            FUN_1402ec1af(local_120 + 1,param_2,&local_d8,param_9);
            *puVar2 = 0;
            return;
          }
          ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14054d660;
        }
        FUN_14046c120("internal error: entered unreachable code",0x28,ppuVar9);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14054d5a0;
LAB_14047b6fd:
      uVar4 = param_6;
      uVar8 = param_6;
      goto LAB_14047b700;
    }
    FUN_1404429c0(&uStack_88,local_90,uVar10 + param_5);
    if (param_6 < uVar6) {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14054d570;
      uVar5 = uVar6;
      goto LAB_14047b6fd;
    }
    uVar8 = uVar4 + param_7;
    if (param_6 - uVar6 < uVar8) {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14054d588;
      uVar5 = 0;
      uVar4 = uVar8;
      uVar8 = param_6 - uVar6;
      goto LAB_14047b700;
    }
    local_a8 = uVar6 + param_5;
    local_98 = param_7;
    local_a0 = uVar8;
    FUN_1402eaa71(param_2,&local_a8,param_8);
    uVar6 = uVar6 + uVar4;
    uVar10 = uVar10 + uVar4;
    if (uVar5 - uVar6 < uVar4) {
      uVar4 = uVar5 - uVar6;
    }
  } while( true );
}


