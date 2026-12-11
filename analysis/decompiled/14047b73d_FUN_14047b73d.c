// FUN_14047b73d @ 14047b73d size=1021

void FUN_14047b73d(undefined1 *param_1,undefined8 ***param_2,longlong param_3,ulonglong param_4,
                  longlong param_5,ulonglong param_6,ulonglong param_7,undefined4 *param_8,
                  undefined8 param_9)

{
  undefined8 **ppuVar1;
  undefined8 **ppuVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  code *pcVar12;
  undefined8 ***pppuVar13;
  undefined8 ***pppuVar14;
  ulonglong uVar15;
  undefined8 ***pppuVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined **ppuVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  longlong local_100;
  ulonglong ***local_f8;
  ulonglong uStack_f0;
  ulonglong local_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 ***local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  longlong local_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined8 ***local_88;
  ulonglong uStack_80;
  undefined8 ***local_78;
  ulonglong uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  uVar23 = param_6 - param_7;
  if (((param_6 < param_7) || (0xfffffffe0 < uVar23)) || (param_4 >> 0x3d != 0)) {
    *param_1 = 1;
    return;
  }
  local_100 = param_4 * 8;
  if (param_4 == 0) {
    uVar24 = 0;
    uVar21 = 0;
  }
  else {
    ppuVar1 = *param_2;
    ppuVar2 = param_2[1];
    uVar21 = 0;
    uVar24 = 0;
    do {
      uVar17 = 0x10;
      if (param_4 < 0x10) {
        uVar17 = param_4;
      }
      local_118 = 0;
      uStack_110 = 0;
      FUN_140469a10(&local_118,param_3,uVar17);
      uVar21 = uVar21 ^ uStack_110;
      uVar24 = uVar24 ^ local_118;
      uStack_f0 = uVar24 >> 0x38 | (uVar24 & 0xff000000000000) >> 0x28 |
                  (uVar24 & 0xff0000000000) >> 0x18 | (uVar24 & 0xff00000000) >> 8 |
                  (uVar24 & 0xff000000) << 8 | (uVar24 & 0xff0000) << 0x18 |
                  (uVar24 & 0xff00) << 0x28 | uVar24 << 0x38;
      local_f8 = (ulonglong ***)
                 (uVar21 >> 0x38 | (uVar21 & 0xff000000000000) >> 0x28 |
                  (uVar21 & 0xff0000000000) >> 0x18 | (uVar21 & 0xff00000000) >> 8 |
                  (uVar21 & 0xff000000) << 8 | (uVar21 & 0xff0000) << 0x18 |
                  (uVar21 & 0xff00) << 0x28 | uVar21 << 0x38);
      FUN_1402ebb67(&local_f8,ppuVar1,ppuVar2);
      uVar24 = uStack_f0 >> 0x38 | (uStack_f0 & 0xff000000000000) >> 0x28 |
               (uStack_f0 & 0xff0000000000) >> 0x18 | (uStack_f0 & 0xff00000000) >> 8 |
               (uStack_f0 & 0xff000000) << 8 | (uStack_f0 & 0xff0000) << 0x18 |
               (uStack_f0 & 0xff00) << 0x28 | uStack_f0 << 0x38;
      uVar21 = (ulonglong)local_f8 >> 0x38 | ((ulonglong)local_f8 & 0xff000000000000) >> 0x28 |
               ((ulonglong)local_f8 & 0xff0000000000) >> 0x18 |
               ((ulonglong)local_f8 & 0xff00000000) >> 8 | ((ulonglong)local_f8 & 0xff000000) << 8 |
               ((ulonglong)local_f8 & 0xff0000) << 0x18 | ((ulonglong)local_f8 & 0xff00) << 0x28 |
               (longlong)local_f8 << 0x38;
      param_4 = param_4 - uVar17;
      param_3 = param_3 + uVar17;
    } while (param_4 != 0);
  }
  pppuVar16 = param_2 + 2;
  local_b0 = local_100;
  uStack_a8 = uVar23 * 8;
  uVar23 = uVar23 & 0xffffffff0;
  uVar17 = 0xc00;
  if (uVar23 < 0xc00) {
    uVar17 = uVar23;
  }
  uVar18 = 0;
  uVar22 = param_7;
  local_c8 = param_2;
  local_c0 = uVar24;
  local_b8 = uVar21;
  do {
    uVar24 = local_b8;
    uVar21 = local_c0;
    pppuVar13 = local_c8;
    uVar19 = param_6 - uVar22;
    if (uVar19 < uVar17) {
      ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14054d558;
      uVar23 = 0;
LAB_14047bafd:
      FUN_14046c060(uVar23,uVar17,uVar19,ppuVar20);
                    /* WARNING: Does not return */
      pcVar12 = (code *)invalidInstructionException();
      (*pcVar12)();
    }
    if ((uVar17 & 0x7ffffffffffffff0) == 0) {
      uVar17 = param_6 - uVar23;
      if (uVar23 <= param_6) {
        if (uVar17 < param_7) {
          ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14054d648;
        }
        else {
          if (uVar17 - param_7 < 0x10) {
            local_118 = param_5 + uVar23;
            local_108 = param_7;
            uVar23 = local_c0;
            local_e8 = local_b8;
            uStack_110 = uVar17;
            if (uVar17 != param_7) {
              local_88 = (undefined8 ***)0x0;
              uStack_80 = 0;
              FUN_140469a10(&local_88,local_118 + param_7);
              uVar15 = uStack_80;
              pppuVar14 = local_88;
              uVar24 = uVar24 ^ uStack_80;
              uVar21 = uVar21 ^ (ulonglong)local_88;
              uStack_f0 = uVar21 >> 0x38 | (uVar21 & 0xff000000000000) >> 0x28 |
                          (uVar21 & 0xff0000000000) >> 0x18 | (uVar21 & 0xff00000000) >> 8 |
                          (uVar21 & 0xff000000) << 8 | (uVar21 & 0xff0000) << 0x18 |
                          (uVar21 & 0xff00) << 0x28 | uVar21 << 0x38;
              local_f8 = (ulonglong ***)
                         (uVar24 >> 0x38 | (uVar24 & 0xff000000000000) >> 0x28 |
                          (uVar24 & 0xff0000000000) >> 0x18 | (uVar24 & 0xff00000000) >> 8 |
                          (uVar24 & 0xff000000) << 8 | (uVar24 & 0xff0000) << 0x18 |
                          (uVar24 & 0xff00) << 0x28 | uVar24 << 0x38);
              FUN_1402ebb67(&local_f8,*pppuVar13,pppuVar13[1]);
              uVar23 = uStack_f0 >> 0x38;
              uVar24 = uStack_f0 & 0xff000000000000;
              uVar22 = uStack_f0 & 0xff0000000000;
              uVar19 = uStack_f0 & 0xff00000000;
              uVar4 = uStack_f0 & 0xff000000;
              uVar6 = uStack_f0 & 0xff0000;
              uVar8 = uStack_f0 & 0xff00;
              uVar10 = uStack_f0 << 0x38;
              uVar21 = (ulonglong)local_f8 >> 0x38;
              uVar17 = (ulonglong)local_f8 & 0xff000000000000;
              uVar18 = (ulonglong)local_f8 & 0xff0000000000;
              uVar3 = (ulonglong)local_f8 & 0xff00000000;
              uVar5 = (ulonglong)local_f8 & 0xff000000;
              uVar7 = (ulonglong)local_f8 & 0xff0000;
              uVar9 = (ulonglong)local_f8 & 0xff00;
              uVar11 = (longlong)local_f8 << 0x38;
              local_f8 = (ulonglong ***)&local_78;
              uStack_70 = uVar15;
              local_78 = pppuVar14;
              local_68 = *param_8;
              uStack_64 = param_8[1];
              uStack_60 = param_8[2];
              uStack_5c = param_8[3];
              uStack_f0 = 0x10;
              local_e8 = 0;
              FUN_1402eab20(pppuVar16,&local_f8);
              local_f8 = local_78;
              uStack_f0 = uStack_70;
              FUN_1402eb65f(&local_118,&local_f8);
              uVar23 = uVar23 | uVar24 >> 0x28 | uVar22 >> 0x18 | uVar19 >> 8 | uVar4 << 8 |
                       uVar6 << 0x18 | uVar8 << 0x28 | uVar10;
              local_e8 = uVar21 | uVar17 >> 0x28 | uVar18 >> 0x18 | uVar3 >> 8 | uVar5 << 8 |
                         uVar7 << 0x18 | uVar9 << 0x28 | uVar11;
            }
            local_f8 = pppuVar13;
            local_e0 = (undefined4)local_b0;
            uStack_dc = local_b0._4_4_;
            uStack_d8 = (undefined4)uStack_a8;
            uStack_d4 = uStack_a8._4_4_;
            uStack_f0 = uVar23;
            FUN_1402ec0fc(param_1 + 1,pppuVar16,&local_f8,param_9);
            *param_1 = 0;
            return;
          }
          ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14054d660;
        }
        FUN_14046c120("internal error: entered unreachable code",0x28,ppuVar20);
                    /* WARNING: Does not return */
        pcVar12 = (code *)invalidInstructionException();
        (*pcVar12)();
      }
      ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14054d5a0;
LAB_14047bafa:
      uVar17 = param_6;
      uVar19 = param_6;
      goto LAB_14047bafd;
    }
    FUN_1402ebc61(*local_c8,local_c8[1],&local_c0,param_5 + uVar22,uVar17 & 0x7ffffffffffffff0);
    if (param_6 < uVar18) {
      ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14054d570;
      uVar23 = uVar18;
      goto LAB_14047bafa;
    }
    uVar21 = uVar17 + param_7;
    if (param_6 - uVar18 < uVar21) {
      ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14054d588;
      uVar23 = 0;
      uVar17 = uVar21;
      uVar19 = param_6 - uVar18;
      goto LAB_14047bafd;
    }
    local_a0 = uVar18 + param_5;
    local_90 = param_7;
    local_98 = uVar21;
    FUN_1402eab20(pppuVar16,&local_a0,param_8);
    uVar18 = uVar18 + uVar17;
    uVar22 = uVar22 + uVar17;
    if (uVar23 - uVar18 < uVar17) {
      uVar17 = uVar23 - uVar18;
    }
  } while( true );
}


