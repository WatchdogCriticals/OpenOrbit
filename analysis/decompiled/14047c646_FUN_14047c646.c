// FUN_14047c646 @ 14047c646 size=822

void FUN_14047c646(undefined1 *param_1,undefined8 *param_2,longlong param_3,ulonglong param_4,
                  undefined8 *param_5,ulonglong param_6,undefined8 *param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong local_108;
  ulonglong uStack_100;
  undefined8 local_f8;
  undefined8 *local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 *local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  longlong local_98;
  undefined1 *local_90;
  uint local_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  
  if ((param_6 < 0xfffffffe1) && (param_4 >> 0x3d == 0)) {
    local_98 = param_4 * 8;
    local_90 = param_1;
    if (param_4 == 0) {
      uVar11 = 0;
      uVar10 = 0;
    }
    else {
      uVar2 = *param_2;
      uVar3 = param_2[1];
      uVar10 = 0;
      uVar11 = 0;
      do {
        uVar12 = 0x10;
        if (param_4 < 0x10) {
          uVar12 = param_4;
        }
        local_108 = 0;
        uStack_100 = 0;
        FUN_140469a10(&local_108,param_3,uVar12);
        uVar10 = uVar10 ^ uStack_100;
        uVar11 = uVar11 ^ local_108;
        uStack_e0 = uVar11 >> 0x38 | (uVar11 & 0xff000000000000) >> 0x28 |
                    (uVar11 & 0xff0000000000) >> 0x18 | (uVar11 & 0xff00000000) >> 8 |
                    (uVar11 & 0xff000000) << 8 | (uVar11 & 0xff0000) << 0x18 |
                    (uVar11 & 0xff00) << 0x28 | uVar11 << 0x38;
        local_e8 = (undefined8 *)
                   (uVar10 >> 0x38 | (uVar10 & 0xff000000000000) >> 0x28 |
                    (uVar10 & 0xff0000000000) >> 0x18 | (uVar10 & 0xff00000000) >> 8 |
                    (uVar10 & 0xff000000) << 8 | (uVar10 & 0xff0000) << 0x18 |
                    (uVar10 & 0xff00) << 0x28 | uVar10 << 0x38);
        FUN_1402ebb67(&local_e8,uVar2,uVar3);
        uVar11 = uStack_e0 >> 0x38 | (uStack_e0 & 0xff000000000000) >> 0x28 |
                 (uStack_e0 & 0xff0000000000) >> 0x18 | (uStack_e0 & 0xff00000000) >> 8 |
                 (uStack_e0 & 0xff000000) << 8 | (uStack_e0 & 0xff0000) << 0x18 |
                 (uStack_e0 & 0xff00) << 0x28 | uStack_e0 << 0x38;
        uVar10 = (ulonglong)local_e8 >> 0x38 | ((ulonglong)local_e8 & 0xff000000000000) >> 0x28 |
                 ((ulonglong)local_e8 & 0xff0000000000) >> 0x18 |
                 ((ulonglong)local_e8 & 0xff00000000) >> 8 | ((ulonglong)local_e8 & 0xff000000) << 8
                 | ((ulonglong)local_e8 & 0xff0000) << 0x18 | ((ulonglong)local_e8 & 0xff00) << 0x28
                 | (longlong)local_e8 << 0x38;
        param_4 = param_4 - uVar12;
        param_3 = param_3 + uVar12;
      } while (param_4 != 0);
    }
    puVar1 = param_2 + 2;
    local_a8 = local_98;
    uVar14 = param_6 & 0xffffffff0;
    uVar12 = (longlong)param_5 + uVar14;
    uVar13 = (ulonglong)((uint)param_6 & 0xf);
    local_c0 = param_2;
    local_b8 = uVar11;
    local_b0 = uVar10;
    uStack_a0 = param_6 * 8;
    if (uVar14 != 0) {
      do {
        uVar10 = 0xc00;
        if (uVar14 < 0xc00) {
          uVar10 = uVar14;
        }
        local_d8 = 0;
        local_e8 = param_5;
        uStack_e0 = uVar10;
        FUN_1402ebdaa(puVar1,&local_e8,param_7);
        FUN_1402ebc61(*local_c0,local_c0[1],&local_b8,param_5,uVar10);
        uVar14 = uVar14 - uVar10;
        param_5 = (undefined8 *)((longlong)param_5 + uVar10);
      } while (uVar14 != 0);
    }
    uVar11 = local_b0;
    uVar10 = local_b8;
    puVar4 = local_c0;
    local_f8 = 0;
    local_108 = uVar12;
    uStack_100 = uVar13;
    if (uVar13 != 0) {
      local_78 = 0;
      uStack_70 = 0;
      FUN_140469a10(&local_78,uVar12,uVar13,param_8);
      uVar6 = (uint)local_78;
      uVar7 = local_78._4_4_;
      uVar8 = (uint)uStack_70;
      uVar9 = uStack_70._4_4_;
      local_e8 = (undefined8 *)*param_7;
      uStack_e0 = param_7[1];
      FUN_14045c3a0(&local_e8,&local_68,puVar1);
      local_88 = uVar6 ^ local_68;
      uStack_84 = uVar7 ^ uStack_64;
      uStack_80 = uVar8 ^ uStack_60;
      uStack_7c = uVar9 ^ uStack_5c;
      FUN_14046a0b0((longlong)&local_88 + uVar13,0,0x10 - uVar13);
      uVar11 = uVar11 ^ CONCAT44(uStack_7c,uStack_80);
      uVar10 = uVar10 ^ CONCAT44(uStack_84,local_88);
      uStack_e0 = uVar10 >> 0x38 | (uVar10 & 0xff000000000000) >> 0x28 |
                  (uVar10 & 0xff0000000000) >> 0x18 | (uVar10 & 0xff00000000) >> 8 |
                  (uVar10 & 0xff000000) << 8 | (uVar10 & 0xff0000) << 0x18 |
                  (uVar10 & 0xff00) << 0x28 | uVar10 << 0x38;
      local_e8 = (undefined8 *)
                 (uVar11 >> 0x38 | (uVar11 & 0xff000000000000) >> 0x28 |
                  (uVar11 & 0xff0000000000) >> 0x18 | (uVar11 & 0xff00000000) >> 8 |
                  (uVar11 & 0xff000000) << 8 | (uVar11 & 0xff0000) << 0x18 |
                  (uVar11 & 0xff00) << 0x28 | uVar11 << 0x38);
      FUN_1402ebb67(&local_e8,*puVar4,puVar4[1]);
      uVar10 = uStack_e0 >> 0x38 | (uStack_e0 & 0xff000000000000) >> 0x28 |
               (uStack_e0 & 0xff0000000000) >> 0x18 | (uStack_e0 & 0xff00000000) >> 8 |
               (uStack_e0 & 0xff000000) << 8 | (uStack_e0 & 0xff0000) << 0x18 |
               (uStack_e0 & 0xff00) << 0x28 | uStack_e0 << 0x38;
      uVar11 = (ulonglong)local_e8 >> 0x38 | ((ulonglong)local_e8 & 0xff000000000000) >> 0x28 |
               ((ulonglong)local_e8 & 0xff0000000000) >> 0x18 |
               ((ulonglong)local_e8 & 0xff00000000) >> 8 | ((ulonglong)local_e8 & 0xff000000) << 8 |
               ((ulonglong)local_e8 & 0xff0000) << 0x18 | ((ulonglong)local_e8 & 0xff00) << 0x28 |
               (longlong)local_e8 << 0x38;
      FUN_1402eb65f(&local_108,&local_88);
    }
    puVar5 = local_90;
    local_d0 = (undefined4)local_a8;
    uStack_cc = local_a8._4_4_;
    uStack_c8 = (undefined4)uStack_a0;
    uStack_c4 = uStack_a0._4_4_;
    local_e8 = puVar4;
    uStack_e0 = uVar10;
    local_d8 = uVar11;
    FUN_1402ebd0d(local_90 + 1,puVar1,&local_e8,param_8);
    *puVar5 = 0;
  }
  else {
    *param_1 = 1;
  }
  return;
}


