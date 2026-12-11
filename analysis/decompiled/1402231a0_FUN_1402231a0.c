// FUN_1402231a0 @ 1402231a0 size=2368

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1402231a0(undefined1 (*param_1) [16],char *param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 (*pauVar8) [16];
  char cVar9;
  undefined1 (*pauVar10) [16];
  undefined8 uVar11;
  uint uVar12;
  undefined1 (*pauVar13) [16];
  longlong lVar14;
  undefined8 unaff_RBP;
  ulonglong uVar15;
  longlong lVar16;
  undefined8 *puVar17;
  undefined1 (**ppauVar18) [16];
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  longlong lVar21;
  ushort uVar22;
  uint uVar23;
  undefined1 (*pauVar24) [16];
  undefined1 (**local_1108) [16];
  undefined1 (*local_1100) [16];
  undefined1 (*local_10f8) [16];
  undefined1 (*local_10f0) [16];
  undefined1 (*local_10e8) [16];
  undefined1 (*pauStack_10e0) [16];
  undefined4 local_10d8;
  undefined4 uStack_10d4;
  undefined8 uStack_10d0;
  undefined1 local_10c8 [832];
  undefined1 (*local_d88) [16];
  undefined1 (*pauStack_d80) [16];
  undefined1 (*local_d78) [16];
  undefined1 (*local_d70) [16];
  undefined1 (*pauStack_d68) [16];
  undefined1 (*pauStack_d60) [16];
  undefined4 uStack_d58;
  undefined4 uStack_d54;
  undefined4 uStack_d50;
  undefined4 uStack_d4c;
  undefined1 local_d48 [1184];
  undefined1 (**local_8a8) [16];
  undefined1 (*pauStack_8a0) [16];
  undefined1 (*local_898) [16];
  undefined1 (*local_890) [16];
  undefined1 (*local_888) [16];
  undefined1 (*pauStack_880) [16];
  undefined4 local_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined1 local_868 [472];
  undefined1 local_690 [360];
  undefined1 (*local_528) [16];
  undefined1 (*pauStack_520) [16];
  undefined4 local_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined1 (*local_508) [16];
  undefined1 (*pauStack_500) [16];
  undefined4 local_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined1 local_4e8 [1184];
  undefined8 uStack_48;
  
  uStack_48 = 0x1402231b6;
  cVar9 = '\a';
  if ('\x04' < *param_2) {
    cVar9 = *param_2 + -5;
  }
  if (cVar9 == '\0') {
    local_528 = (undefined1 (*) [16])CONCAT71(local_528._1_7_,5);
    FUN_140223ae0(&pauStack_d80,param_1,&local_528,*(longlong *)param_1[0x16] + 0x10);
    local_d88 = param_1;
    FUN_140224a35(*(undefined8 *)(param_1[8] + 8),&pauStack_d80);
    lVar14 = *(longlong *)param_1[0x16];
    FUN_140193de0(&local_d88,lVar14 + 0x13c8);
    if ((int)local_d88 == 1) {
      local_528 = pauStack_d80;
      pauStack_520 = (undefined1 (*) [16])CONCAT71(pauStack_520._1_7_,local_d78._0_1_);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_528,&PTR_LAB_14053e8a8
                    ,&PTR_s____cargo_registry_src_index_crat_1405404f0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    pauVar10 = (undefined1 (*) [16])(lVar14 + 0x10);
    uVar15 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_d78._0_1_);
    lVar16 = *(longlong *)pauStack_d80[1];
    lVar21 = *(longlong *)(pauStack_d80[1] + 8);
    *(undefined8 *)(pauStack_d80[1] + 8) = 0;
    if (lVar21 != 0) {
      puVar17 = (undefined8 *)(lVar16 + 8);
      do {
        FUN_1400011d8(puVar17[-1],*puVar17,1,1);
        puVar17 = puVar17 + 4;
        lVar21 = lVar21 + -1;
      } while (lVar21 != 0);
    }
    uVar23 = (uint)uVar15;
    FUN_1400246e3(pauStack_d80,uVar15 & 0xffffffff);
    lVar14 = FUN_140082a92(*(undefined8 *)(lVar14 + 0x14e0));
    local_d88 = *(undefined1 (**) [16])(lVar14 + 8);
    pauStack_d80 = *(undefined1 (**) [16])(lVar14 + 0x10);
    ppauVar18 = (undefined1 (**) [16])0x0;
    *(undefined8 *)(lVar14 + 8) = 0;
    local_d78 = *(undefined1 (**) [16])(lVar14 + 0x18);
    *(undefined8 *)(lVar14 + 0x18) = 0;
    FUN_1403b793e();
    FUN_1400246e3(lVar14,uVar23 & 0xffffff01);
    pauVar20 = pauVar10;
    FUN_14008473e(&local_d88);
    pauStack_10e0 = (undefined1 (*) [16])(*local_d88 + (longlong)(*pauStack_d80 + 1));
    auVar1 = *local_d88;
    pauVar13 = local_d88 + 1;
    local_1100 = (undefined1 (*) [16])0x0;
    if (pauStack_d80 != (undefined1 (*) [16])0x0) {
      local_1100 = (undefined1 (*) [16])((longlong)pauStack_d80 * 0x231 + 0x241);
      pauVar20 = local_d88 + (longlong)pauStack_d80 * -0x23 + -0x23;
      ppauVar18 = (undefined1 (**) [16])0x10;
    }
    local_10f0 = local_d88;
    uVar23 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
    local_10d8._0_2_ = (undefined2)uVar23;
    uStack_10d0 = (longlong)local_d70;
    pauVar24 = local_d88;
    pauVar19 = local_d70;
    local_1108 = ppauVar18;
    local_10f8 = pauVar20;
    local_10e8 = pauVar13;
    while( true ) {
      ppauVar18 = &local_528;
      if (pauVar19 == (undefined1 (*) [16])0x0) break;
      if ((short)uVar23 == 0) {
        do {
          auVar1 = *pauVar13;
          pauVar24 = pauVar24 + -0x230;
          pauVar13 = pauVar13 + 1;
          uVar22 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar23 = (uint)uVar22;
        } while (uVar22 == 0);
        local_10f0 = pauVar24;
        local_10e8 = pauVar13;
      }
      uVar12 = 0;
      if (uVar23 != 0) {
        for (; (uVar23 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
        }
      }
      uVar23 = uVar23 - 1 & uVar23;
      local_10d8._0_2_ = (undefined2)uVar23;
      pauVar19 = (undefined1 (*) [16])((longlong)pauVar19 + -1);
      uVar11 = *(undefined8 *)pauVar24[(ulonglong)uVar12 * -0x23 + -0x23];
      uVar2 = *(undefined8 *)(pauVar24[(ulonglong)uVar12 * -0x23 + -0x23] + 8);
      pauVar20 = *(undefined1 (**) [16])(pauVar24[(ulonglong)uVar12 * -0x23 + -0x22] + 8);
      uStack_10d0 = (longlong)pauVar19;
      FUN_140469a10(ppauVar18);
      if (pauVar20 == (undefined1 (*) [16])0xffffffffffffffff) break;
      local_d88 = pauVar20;
      FUN_140469a10(&pauStack_d80,ppauVar18,0x210);
      uVar12 = (uint)ppauVar18;
      lVar14 = FUN_1400848f3();
      local_8a8 = *(undefined1 (***) [16])(lVar14 + 8);
      pauStack_8a0 = *(undefined1 (**) [16])(lVar14 + 0x10);
      *(undefined8 *)(lVar14 + 8) = 0;
      local_898 = *(undefined1 (**) [16])(lVar14 + 0x18);
      *(undefined8 *)(lVar14 + 0x18) = 0;
      FUN_1403b793e(&local_8a8);
      FUN_1400246e3(lVar14,uVar12 & 0xffffff01);
      FUN_140084958(&local_8a8,&local_d88);
      if (local_8a8 != (undefined1 (**) [16])0xffffffffffffffff) {
        FUN_1400827b6(&local_8a8);
      }
      FUN_1400849c3(&local_d88);
      FUN_1400011d8(uVar11,uVar2,1,1);
    }
    FUN_140084a62(&local_1108);
    FUN_140084ae7(&local_d88);
    pauStack_10e0 = (undefined1 (*) [16])(*local_d88 + (longlong)(*pauStack_d80 + 1));
    auVar1 = *local_d88;
    pauVar13 = local_d88 + 1;
    if (pauStack_d80 == (undefined1 (*) [16])0x0) {
      local_1108 = (undefined1 (**) [16])0x0;
      local_1100 = (undefined1 (*) [16])0x0;
    }
    else {
      local_1100 = (undefined1 (*) [16])((longlong)pauStack_d80 * 0x181 + 0x191);
      pauVar10 = local_d88 + (longlong)pauStack_d80 * -0x18 + -0x18;
      local_1108 = (undefined1 (**) [16])0x10;
    }
    local_10f0 = local_d88;
    uVar23 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
    local_10d8._0_2_ = (undefined2)uVar23;
    uStack_10d0 = (longlong)local_d70;
    pauVar20 = local_d88;
    pauVar24 = local_d70;
    local_10f8 = pauVar10;
    local_10e8 = pauVar13;
    while (pauVar24 != (undefined1 (*) [16])0x0) {
      if ((short)uVar23 == 0) {
        do {
          auVar1 = *pauVar13;
          pauVar20 = pauVar20 + -0x180;
          pauVar13 = pauVar13 + 1;
          uVar22 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar23 = (uint)uVar22;
        } while (uVar22 == 0);
        local_10f0 = pauVar20;
        local_10e8 = pauVar13;
      }
      uVar12 = 0;
      if (uVar23 != 0) {
        for (; (uVar23 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
        }
      }
      uVar23 = uVar23 - 1 & uVar23;
      local_10d8._0_2_ = (undefined2)uVar23;
      pauVar24 = (undefined1 (*) [16])((longlong)pauVar24 + -1);
      uVar11 = *(undefined8 *)pauVar20[(ulonglong)uVar12 * -0x18 + -0x18];
      uVar2 = *(undefined8 *)(pauVar20[(ulonglong)uVar12 * -0x18 + -0x18] + 8);
      pauVar10 = *(undefined1 (**) [16])(pauVar20[(ulonglong)uVar12 * -0x18 + -0x17] + 8);
      uStack_10d0 = (longlong)pauVar24;
      FUN_140469a10(&local_528,pauVar20 + (ulonglong)uVar12 * -0x18 + -0x16,0x160);
      if (pauVar10 == (undefined1 (*) [16])0xffffffffffffffff) break;
      ppauVar18 = &local_528;
      local_d88 = pauVar10;
      FUN_140469a10(&pauStack_d80,&local_528,0x160);
      uVar12 = (uint)ppauVar18;
      lVar14 = FUN_140084c9d();
      local_8a8 = *(undefined1 (***) [16])(lVar14 + 8);
      pauStack_8a0 = *(undefined1 (**) [16])(lVar14 + 0x10);
      *(undefined8 *)(lVar14 + 8) = 0;
      local_898 = *(undefined1 (**) [16])(lVar14 + 0x18);
      *(undefined8 *)(lVar14 + 0x18) = 0;
      FUN_1403b793e(&local_8a8);
      FUN_1400246e3(lVar14,uVar12 & 0xffffff01);
      FUN_140084d02(&local_d88);
      FUN_1400011d8(uVar11,uVar2,1,1);
    }
    FUN_140084d6d(&local_1108);
    if (*(char *)(*(longlong *)param_1[0x16] + 0x15e0) != '\0') {
      FUN_140225863(&local_d88,*(undefined8 *)(*(longlong *)param_1[0x16] + 0x14b8));
      FUN_1403bf5f8(pauStack_d80,local_d78);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
  else {
    if (cVar9 == '\x04') {
      param_1[0x17][8] = 1;
      lVar14 = *(longlong *)(*(longlong *)param_1[0x16] + 0x3f8);
      for (lVar16 = *(longlong *)(*(longlong *)param_1[0x16] + 0x400) * 0x2c8; lVar16 != 0;
          lVar16 = lVar16 + -0x2c8) {
        if (*(char *)(lVar14 + 0x28c) != '\0') {
          FUN_140159a2f(&local_528,param_1,lVar14);
          uVar7 = uStack_4ec;
          uVar6 = uStack_4f0;
          uVar5 = uStack_4f4;
          uVar4 = local_4f8;
          pauVar8 = pauStack_500;
          pauVar19 = local_508;
          pauVar24 = pauStack_520;
          pauVar20 = local_528;
          pauVar10 = (undefined1 (*) [16])CONCAT44(uStack_514,local_518);
          pauVar13 = (undefined1 (*) [16])CONCAT44(uStack_50c,uStack_510);
          if (local_528 == (undefined1 (*) [16])0x2) {
            pauVar20 = pauStack_520;
            uStack_10d0._0_4_ = uStack_4f0;
            uStack_10d0._4_4_ = uStack_4ec;
            local_10e8 = local_508;
            pauStack_10e0 = pauStack_500;
          }
          else {
            FUN_140469a10(local_d48,local_4e8,0x4a0);
            local_d88 = pauVar20;
            pauStack_d80 = pauVar24;
            uStack_d58 = uVar4;
            uStack_d54 = uVar5;
            uStack_d50 = uVar6;
            uStack_d4c = uVar7;
            pauStack_d68 = pauVar19;
            pauStack_d60 = pauVar8;
            FUN_1400889cc(&local_1108,&local_d88);
            uVar5 = uStack_10d4;
            uVar4 = local_10d8;
            pauVar19 = pauStack_10e0;
            pauVar24 = local_10e8;
            pauVar20 = local_10f0;
            pauVar13 = local_10f8;
            pauVar10 = local_1100;
            ppauVar18 = local_1108;
            uVar6 = (undefined4)uStack_10d0;
            uVar7 = uStack_10d0._4_4_;
            if (local_1108 != (undefined1 (**) [16])0xffffffffffffffff) {
              FUN_140469a10(local_868,local_10c8,0x340);
              pauStack_8a0 = pauVar10;
              local_898 = pauVar13;
              local_890 = pauVar20;
              local_878 = uVar4;
              uStack_874 = uVar5;
              uStack_870 = uVar6;
              uStack_86c = uVar7;
              local_888 = pauVar24;
              pauStack_880 = pauVar19;
              local_8a8 = ppauVar18;
              FUN_1400849c3(&local_8a8);
              FUN_140084d02(local_690);
              goto LAB_140223383;
            }
            pauVar13 = local_10f0;
            pauVar10 = local_10f8;
            pauVar20 = local_1100;
          }
          local_528 = local_10e8;
          pauStack_520 = pauStack_10e0;
          uStack_510 = (undefined4)uStack_10d0;
          uStack_50c = uStack_10d0._4_4_;
          if (pauVar20 == (undefined1 (*) [16])0xffffffffffffffff) goto LAB_140223a45;
          goto LAB_1402235b1;
        }
LAB_140223383:
        lVar14 = lVar14 + 0x2c8;
      }
      (**(code **)(*(longlong *)(*(longlong *)param_1[0x16] + 0x14c8) + 0x18))
                (*(undefined8 *)(*(longlong *)param_1[0x16] + 0x14c0),param_1);
      lVar14 = *(longlong *)(param_1[0x16] + 8);
      lVar16 = *(longlong *)param_1[0x17];
      *(undefined8 *)(param_1[0x16] + 8) = 0;
      if (lVar14 != 0) {
        pauVar13 = param_1;
        pauVar10 = (undefined1 (*) [16])(**(code **)(lVar16 + 0x18))(lVar14);
        if (*(longlong *)(lVar16 + 8) != 0) {
          FUN_140006e1f(lVar14,*(undefined8 *)(lVar16 + 0x10));
        }
        if (pauVar10 != (undefined1 (*) [16])0x0) {
          pauVar20 = (undefined1 (*) [16])0x8000000000000009;
LAB_1402235b1:
          local_d70 = local_528;
          pauStack_d68 = pauStack_520;
          uStack_d58 = uStack_510;
          uStack_d54 = uStack_50c;
          local_1108 = &local_d88;
          local_1100 = (undefined1 (*) [16])FUN_1403be485;
          local_d88 = pauVar20;
          pauStack_d80 = pauVar10;
          local_d78 = pauVar13;
          FUN_14046bfb0(&DAT_1404f2b98,&local_1108,&PTR_s____cargo_registry_src_index_crat_1404f2bb0
                       );
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
      }
LAB_140223a45:
      local_528 = (undefined1 (*) [16])CONCAT71(local_528._1_7_,9);
      FUN_140223ae0(&pauStack_d80,param_1,&local_528,*(longlong *)param_1[0x16] + 0x10);
      uVar11 = *(undefined8 *)(param_1[8] + 8);
    }
    else {
      FUN_140223ae0(&pauStack_d80,param_1,param_2,*(longlong *)param_1[0x16] + 0x10);
      uVar11 = *(undefined8 *)(param_1[8] + 8);
    }
    local_d88 = param_1;
    FUN_140224a35(uVar11,&pauStack_d80);
  }
  return;
}


