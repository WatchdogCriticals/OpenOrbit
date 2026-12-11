// FUN_14047bb3a @ 14047bb3a size=966

void FUN_14047bb3a(undefined1 *param_1,undefined8 *param_2,longlong param_3,ulonglong param_4,
                  longlong param_5,ulonglong param_6,ulonglong param_7,undefined8 *param_8,
                  undefined8 param_9)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined **ppuVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  longlong local_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 *local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  longlong local_90;
  ulonglong local_88;
  ulonglong local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  
  uVar11 = param_6 - param_7;
  if (((param_6 < param_7) || (0xfffffffe0 < uVar11)) || (param_4 >> 0x3d != 0)) {
    *param_1 = 1;
    return;
  }
  local_f8 = param_4 * 8;
  local_f0 = param_2;
  if (param_4 == 0) {
    uVar17 = 0;
    uVar15 = 0;
  }
  else {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    uVar15 = 0;
    uVar17 = 0;
    do {
      uVar10 = 0x10;
      if (param_4 < 0x10) {
        uVar10 = param_4;
      }
      local_118 = 0;
      uStack_110 = 0;
      FUN_140469a10(&local_118,param_3,uVar10);
      uVar15 = uVar15 ^ uStack_110;
      uVar17 = uVar17 ^ local_118;
      uStack_e0 = uVar17 >> 0x38 | (uVar17 & 0xff000000000000) >> 0x28 |
                  (uVar17 & 0xff0000000000) >> 0x18 | (uVar17 & 0xff00000000) >> 8 |
                  (uVar17 & 0xff000000) << 8 | (uVar17 & 0xff0000) << 0x18 |
                  (uVar17 & 0xff00) << 0x28 | uVar17 << 0x38;
      local_e8 = (undefined8 *)
                 (uVar15 >> 0x38 | (uVar15 & 0xff000000000000) >> 0x28 |
                  (uVar15 & 0xff0000000000) >> 0x18 | (uVar15 & 0xff00000000) >> 8 |
                  (uVar15 & 0xff000000) << 8 | (uVar15 & 0xff0000) << 0x18 |
                  (uVar15 & 0xff00) << 0x28 | uVar15 << 0x38);
      FUN_1402ebb67(&local_e8,uVar1,uVar2);
      uVar17 = uStack_e0 >> 0x38 | (uStack_e0 & 0xff000000000000) >> 0x28 |
               (uStack_e0 & 0xff0000000000) >> 0x18 | (uStack_e0 & 0xff00000000) >> 8 |
               (uStack_e0 & 0xff000000) << 8 | (uStack_e0 & 0xff0000) << 0x18 |
               (uStack_e0 & 0xff00) << 0x28 | uStack_e0 << 0x38;
      uVar15 = (ulonglong)local_e8 >> 0x38 | ((ulonglong)local_e8 & 0xff000000000000) >> 0x28 |
               ((ulonglong)local_e8 & 0xff0000000000) >> 0x18 |
               ((ulonglong)local_e8 & 0xff00000000) >> 8 | ((ulonglong)local_e8 & 0xff000000) << 8 |
               ((ulonglong)local_e8 & 0xff0000) << 0x18 | ((ulonglong)local_e8 & 0xff00) << 0x28 |
               (longlong)local_e8 << 0x38;
      param_4 = param_4 - uVar10;
      param_3 = param_3 + uVar10;
    } while (param_4 != 0);
  }
  local_b8 = local_f0;
  puVar9 = local_f0 + 2;
  local_a0 = local_f8;
  uStack_98 = uVar11 * 8;
  uVar11 = uVar11 & 0xffffffff0;
  uVar10 = 0xc00;
  if (uVar11 < 0xc00) {
    uVar10 = uVar11;
  }
  uVar12 = 0;
  uVar16 = param_7;
  local_b0 = uVar17;
  local_a8 = uVar15;
  do {
    uVar17 = local_a8;
    uVar15 = local_b0;
    puVar4 = local_b8;
    uVar13 = param_6 - uVar16;
    if (uVar13 < uVar10) {
      ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054d558;
      uVar11 = 0;
LAB_14047bec3:
      FUN_14046c060(uVar11,uVar10,uVar13,ppuVar14);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if ((uVar10 & 0x7ffffffffffffff0) == 0) {
      uVar10 = param_6 - uVar11;
      if (uVar11 <= param_6) {
        if (uVar10 < param_7) {
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054d648;
        }
        else {
          if (uVar10 - param_7 < 0x10) {
            local_118 = param_5 + uVar11;
            local_108 = param_7;
            uVar11 = local_b0;
            uStack_110 = uVar10;
            if (uVar10 != param_7) {
              local_78 = 0;
              uStack_70 = 0;
              FUN_140469a10(&local_78,local_118 + param_7);
              uVar17 = uVar17 ^ uStack_70;
              uVar5 = (uint)local_78;
              uVar6 = local_78._4_4_;
              uVar7 = (uint)uStack_70;
              uVar8 = uStack_70._4_4_;
              uVar15 = uVar15 ^ local_78;
              uStack_e0 = uVar15 >> 0x38 | (uVar15 & 0xff000000000000) >> 0x28 |
                          (uVar15 & 0xff0000000000) >> 0x18 | (uVar15 & 0xff00000000) >> 8 |
                          (uVar15 & 0xff000000) << 8 | (uVar15 & 0xff0000) << 0x18 |
                          (uVar15 & 0xff00) << 0x28 | uVar15 << 0x38;
              local_e8 = (undefined8 *)
                         (uVar17 >> 0x38 | (uVar17 & 0xff000000000000) >> 0x28 |
                          (uVar17 & 0xff0000000000) >> 0x18 | (uVar17 & 0xff00000000) >> 8 |
                          (uVar17 & 0xff000000) << 8 | (uVar17 & 0xff0000) << 0x18 |
                          (uVar17 & 0xff00) << 0x28 | uVar17 << 0x38);
              FUN_1402ebb67(&local_e8,*puVar4,puVar4[1]);
              uVar11 = uStack_e0 >> 0x38 | (uStack_e0 & 0xff000000000000) >> 0x28 |
                       (uStack_e0 & 0xff0000000000) >> 0x18 | (uStack_e0 & 0xff00000000) >> 8 |
                       (uStack_e0 & 0xff000000) << 8 | (uStack_e0 & 0xff0000) << 0x18 |
                       (uStack_e0 & 0xff00) << 0x28 | uStack_e0 << 0x38;
              uVar17 = (ulonglong)local_e8 >> 0x38 |
                       ((ulonglong)local_e8 & 0xff000000000000) >> 0x28 |
                       ((ulonglong)local_e8 & 0xff0000000000) >> 0x18 |
                       ((ulonglong)local_e8 & 0xff00000000) >> 8 |
                       ((ulonglong)local_e8 & 0xff000000) << 8 |
                       ((ulonglong)local_e8 & 0xff0000) << 0x18 |
                       ((ulonglong)local_e8 & 0xff00) << 0x28 | (longlong)local_e8 << 0x38;
              local_e8 = (undefined8 *)*param_8;
              uStack_e0 = param_8[1];
              FUN_14045c3a0(&local_e8,&local_68,puVar9);
              local_e8 = (undefined8 *)CONCAT44(uVar6 ^ uStack_64,uVar5 ^ local_68);
              uStack_e0 = CONCAT44(uVar8 ^ uStack_5c,uVar7 ^ uStack_60);
              FUN_1402eb65f(&local_118,&local_e8);
            }
            local_e8 = puVar4;
            local_d0 = (undefined4)local_a0;
            uStack_cc = local_a0._4_4_;
            uStack_c8 = (undefined4)uStack_98;
            uStack_c4 = uStack_98._4_4_;
            uStack_e0 = uVar11;
            local_d8 = uVar17;
            FUN_1402ebd0d(param_1 + 1,puVar9,&local_e8,param_9);
            *param_1 = 0;
            return;
          }
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054d660;
        }
        FUN_14046c120("internal error: entered unreachable code",0x28,ppuVar14);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054d5a0;
LAB_14047bec0:
      uVar10 = param_6;
      uVar13 = param_6;
      goto LAB_14047bec3;
    }
    FUN_1402ebc61(*local_b8,local_b8[1],&local_b0,param_5 + uVar16,uVar10 & 0x7ffffffffffffff0);
    if (param_6 < uVar12) {
      ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054d570;
      uVar11 = uVar12;
      goto LAB_14047bec0;
    }
    uVar15 = uVar10 + param_7;
    if (param_6 - uVar12 < uVar15) {
      ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054d588;
      uVar11 = 0;
      uVar10 = uVar15;
      uVar13 = param_6 - uVar12;
      goto LAB_14047bec3;
    }
    local_90 = uVar12 + param_5;
    local_80 = param_7;
    local_88 = uVar15;
    FUN_1402ebdaa(puVar9,&local_90,param_8);
    uVar12 = uVar12 + uVar10;
    uVar16 = uVar16 + uVar10;
    if (uVar11 - uVar12 < uVar10) {
      uVar10 = uVar11 - uVar12;
    }
  } while( true );
}


