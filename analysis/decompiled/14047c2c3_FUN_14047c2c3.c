// FUN_14047c2c3 @ 14047c2c3 size=899

void FUN_14047c2c3(undefined1 *param_1,undefined8 *param_2,longlong param_3,ulonglong param_4,
                  undefined8 *param_5,ulonglong param_6,undefined4 *param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong local_118;
  ulonglong uStack_110;
  undefined8 local_108;
  undefined8 *local_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 *local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  longlong local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if ((param_6 < 0xfffffffe1) && (param_4 >> 0x3d == 0)) {
    local_a8 = param_4 * 8;
    local_a0 = param_1;
    if (param_4 == 0) {
      uVar18 = 0;
      uVar17 = 0;
    }
    else {
      uVar2 = *param_2;
      uVar3 = param_2[1];
      uVar17 = 0;
      uVar18 = 0;
      do {
        uVar19 = 0x10;
        if (param_4 < 0x10) {
          uVar19 = param_4;
        }
        local_118 = 0;
        uStack_110 = 0;
        FUN_140469a10(&local_118,param_3,uVar19);
        uVar17 = uVar17 ^ uStack_110;
        uVar18 = uVar18 ^ local_118;
        local_c8 = uVar18 >> 0x38 | (uVar18 & 0xff000000000000) >> 0x28 |
                   (uVar18 & 0xff0000000000) >> 0x18 | (uVar18 & 0xff00000000) >> 8 |
                   (uVar18 & 0xff000000) << 8 | (uVar18 & 0xff0000) << 0x18 |
                   (uVar18 & 0xff00) << 0x28 | uVar18 << 0x38;
        local_d0 = (undefined8 *)
                   (uVar17 >> 0x38 | (uVar17 & 0xff000000000000) >> 0x28 |
                    (uVar17 & 0xff0000000000) >> 0x18 | (uVar17 & 0xff00000000) >> 8 |
                    (uVar17 & 0xff000000) << 8 | (uVar17 & 0xff0000) << 0x18 |
                    (uVar17 & 0xff00) << 0x28 | uVar17 << 0x38);
        FUN_1402ebb67(&local_d0,uVar2,uVar3);
        uVar18 = local_c8 >> 0x38 | (local_c8 & 0xff000000000000) >> 0x28 |
                 (local_c8 & 0xff0000000000) >> 0x18 | (local_c8 & 0xff00000000) >> 8 |
                 (local_c8 & 0xff000000) << 8 | (local_c8 & 0xff0000) << 0x18 |
                 (local_c8 & 0xff00) << 0x28 | local_c8 << 0x38;
        uVar17 = (ulonglong)local_d0 >> 0x38 | ((ulonglong)local_d0 & 0xff000000000000) >> 0x28 |
                 ((ulonglong)local_d0 & 0xff0000000000) >> 0x18 |
                 ((ulonglong)local_d0 & 0xff00000000) >> 8 | ((ulonglong)local_d0 & 0xff000000) << 8
                 | ((ulonglong)local_d0 & 0xff0000) << 0x18 | ((ulonglong)local_d0 & 0xff00) << 0x28
                 | (longlong)local_d0 << 0x38;
        param_4 = param_4 - uVar19;
        param_3 = param_3 + uVar19;
      } while (param_4 != 0);
    }
    puVar1 = param_2 + 2;
    local_e0 = local_a8;
    uVar20 = param_6 & 0xffffffff0;
    uVar19 = (longlong)param_5 + uVar20;
    uVar21 = (ulonglong)((uint)param_6 & 0xf);
    local_f8 = param_2;
    local_f0 = uVar18;
    local_e8 = uVar17;
    uStack_d8 = param_6 * 8;
    if (uVar20 != 0) {
      do {
        uVar17 = 0xc00;
        if (uVar20 < 0xc00) {
          uVar17 = uVar20;
        }
        local_c0 = 0;
        local_d0 = param_5;
        local_c8 = uVar17;
        FUN_1402eab20(puVar1,&local_d0,param_7);
        FUN_1402ebc61(*local_f8,local_f8[1],&local_f0,param_5,uVar17);
        uVar20 = uVar20 - uVar17;
        param_5 = (undefined8 *)((longlong)param_5 + uVar17);
      } while (uVar20 != 0);
    }
    uVar18 = local_e8;
    uVar17 = local_f0;
    puVar15 = local_f8;
    local_108 = 0;
    local_118 = uVar19;
    uStack_110 = uVar21;
    if (uVar21 != 0) {
      FUN_14046a0b0((longlong)&local_88 + uVar21,0,0x10 - uVar21,param_8);
      FUN_140469a10(&local_88,uVar19,uVar21);
      local_d0 = &local_78;
      local_78 = local_88;
      uStack_70 = uStack_80;
      local_68 = *param_7;
      uStack_64 = param_7[1];
      uStack_60 = param_7[2];
      uStack_5c = param_7[3];
      local_c8 = 0x10;
      local_c0 = 0;
      FUN_1402eab20(puVar1,&local_d0);
      local_98 = (undefined4)local_78;
      uStack_94 = local_78._4_4_;
      uStack_90 = (undefined4)uStack_70;
      uStack_8c = uStack_70._4_4_;
      FUN_14046a0b0((longlong)&local_98 + uVar21,0,0x10 - uVar21);
      uVar18 = uVar18 ^ CONCAT44(uStack_8c,uStack_90);
      uVar17 = uVar17 ^ CONCAT44(uStack_94,local_98);
      local_c8 = uVar17 >> 0x38 | (uVar17 & 0xff000000000000) >> 0x28 |
                 (uVar17 & 0xff0000000000) >> 0x18 | (uVar17 & 0xff00000000) >> 8 |
                 (uVar17 & 0xff000000) << 8 | (uVar17 & 0xff0000) << 0x18 |
                 (uVar17 & 0xff00) << 0x28 | uVar17 << 0x38;
      local_d0 = (undefined8 *)
                 (uVar18 >> 0x38 | (uVar18 & 0xff000000000000) >> 0x28 |
                  (uVar18 & 0xff0000000000) >> 0x18 | (uVar18 & 0xff00000000) >> 8 |
                  (uVar18 & 0xff000000) << 8 | (uVar18 & 0xff0000) << 0x18 |
                  (uVar18 & 0xff00) << 0x28 | uVar18 << 0x38);
      FUN_1402ebb67(&local_d0,*puVar15,puVar15[1]);
      uVar17 = local_c8 >> 0x38;
      uVar19 = local_c8 & 0xff000000000000;
      uVar21 = local_c8 & 0xff0000000000;
      uVar5 = local_c8 & 0xff00000000;
      uVar7 = local_c8 & 0xff000000;
      uVar9 = local_c8 & 0xff0000;
      uVar11 = local_c8 & 0xff00;
      uVar13 = local_c8 << 0x38;
      uVar18 = (ulonglong)local_d0 >> 0x38;
      uVar20 = (ulonglong)local_d0 & 0xff000000000000;
      uVar4 = (ulonglong)local_d0 & 0xff0000000000;
      uVar6 = (ulonglong)local_d0 & 0xff00000000;
      uVar8 = (ulonglong)local_d0 & 0xff000000;
      uVar10 = (ulonglong)local_d0 & 0xff0000;
      uVar12 = (ulonglong)local_d0 & 0xff00;
      uVar14 = (longlong)local_d0 << 0x38;
      FUN_1402eb65f(&local_118,&local_98);
      uVar18 = uVar18 | uVar20 >> 0x28 | uVar4 >> 0x18 | uVar6 >> 8 | uVar8 << 8 | uVar10 << 0x18 |
               uVar12 << 0x28 | uVar14;
      uVar17 = uVar17 | uVar19 >> 0x28 | uVar21 >> 0x18 | uVar5 >> 8 | uVar7 << 8 | uVar9 << 0x18 |
               uVar11 << 0x28 | uVar13;
    }
    puVar16 = local_a0;
    local_b8 = (undefined4)local_e0;
    uStack_b4 = local_e0._4_4_;
    uStack_b0 = (undefined4)uStack_d8;
    uStack_ac = uStack_d8._4_4_;
    local_d0 = puVar15;
    local_c8 = uVar17;
    local_c0 = uVar18;
    FUN_1402ec0fc(local_a0 + 1,puVar1,&local_d0,param_8);
    *puVar16 = 0;
  }
  else {
    *param_1 = 1;
  }
  return;
}


