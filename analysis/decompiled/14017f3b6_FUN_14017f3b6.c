// FUN_14017f3b6 @ 14017f3b6 size=4220

void FUN_14017f3b6(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  undefined1 uVar2;
  undefined2 uVar3;
  code *pcVar4;
  undefined3 uVar5;
  longlong *plVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  longlong *plVar12;
  longlong *plVar13;
  char **ppcVar14;
  char **ppcVar15;
  char **ppcVar16;
  longlong lVar17;
  longlong lVar18;
  uint uVar19;
  undefined8 uVar20;
  char **ppcVar21;
  char ***pppcVar22;
  ulonglong uVar23;
  ulonglong *puVar24;
  ulonglong *puVar25;
  longlong *plVar26;
  char *pcVar27;
  undefined **ppuVar28;
  char **local_d10;
  char **ppcStack_d08;
  char **local_d00;
  char **local_cf8;
  char **ppcStack_cf0;
  char **local_ce8;
  char *pcStack_ce0;
  undefined8 local_cd8;
  undefined8 uStack_cd0;
  undefined8 local_cc8;
  undefined8 uStack_cc0;
  undefined8 local_cb8;
  undefined8 *local_ca8;
  longlong local_ca0;
  undefined8 local_c98;
  char **local_c90;
  char **ppcStack_c88;
  char **ppcStack_c80;
  char **local_c78;
  char **local_c70;
  char **local_c68;
  char ***local_c60;
  undefined1 local_c58 [32];
  char *local_c38;
  char **ppcStack_c30;
  undefined8 uStack_c28;
  undefined8 uStack_c20;
  undefined8 local_c18;
  undefined4 uStack_c10;
  undefined4 uStack_c0c;
  undefined4 local_c08;
  undefined4 uStack_c04;
  undefined4 uStack_c00;
  undefined4 uStack_bfc;
  undefined1 local_b50 [40];
  longlong *local_b28;
  undefined **local_b20;
  undefined8 local_b18;
  undefined8 uStack_b10;
  undefined4 local_b08;
  undefined4 uStack_b04;
  undefined4 uStack_b00;
  undefined4 uStack_afc;
  undefined8 local_af8;
  longlong local_af0;
  undefined8 local_ae8;
  undefined8 local_ae0;
  undefined1 local_ad8 [168];
  longlong *local_a30;
  longlong *local_a28;
  undefined8 local_a20;
  char **local_a18 [4];
  char **ppcStack_9f8;
  char **local_9f0;
  char *pcStack_9e8;
  char **local_9e0;
  char **ppcStack_9d8;
  char **local_9d0;
  undefined8 local_9c8;
  undefined2 local_9c0;
  longlong *local_908;
  undefined **local_900;
  undefined8 local_8f8;
  undefined8 uStack_8f0;
  undefined4 local_8e8;
  undefined4 uStack_8e4;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined8 local_8d8;
  longlong local_8d0;
  undefined8 local_8c8;
  undefined8 local_8c0;
  undefined1 local_8b8 [168];
  longlong *local_810;
  longlong *local_808;
  undefined1 local_7f0 [168];
  ulonglong local_748 [9];
  undefined1 (*local_700) [16];
  undefined1 (*local_6f8) [16];
  undefined1 *local_6f0;
  ushort local_6e8;
  undefined8 local_6e0;
  undefined1 local_6d8 [272];
  char *local_5c8;
  char *local_5c0;
  char *pcStack_5b8;
  char **local_5b0;
  undefined4 local_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 local_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 local_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  char *local_568 [3];
  char *local_550 [73];
  char *local_308;
  char **ppcStack_300;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  
  if (*(char *)(param_2 + 0xec) == '\0') {
    local_ca0 = param_2[0xea];
    param_2[0xeb] = local_ca0;
    lVar18 = *(longlong *)(local_ca0 + 0x88);
    local_ca8 = param_1;
    local_c98 = param_3;
    puVar10 = (undefined8 *)FUN_1400e1040(*(longlong *)(lVar18 + 0x14b8) + 0x10);
    if (puVar10 == (undefined8 *)0x0) {
      FUN_1404756c6();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uVar5 = *(undefined3 *)(puVar10 + 0x16);
    FUN_1402e1175(&local_c90,puVar10[0xd],puVar10[0xe]);
    FUN_140004610(&local_d10,puVar10[0x10],puVar10[0x11]);
    uVar9 = *(undefined1 *)((longlong)puVar10 + 0xb3);
    uVar2 = *(undefined1 *)((longlong)puVar10 + 0xb4);
    if (puVar10[0x12] == -1) {
      pcStack_9e8 = (char *)0xffffffffffffffff;
    }
    else {
      FUN_14007b6b9(&local_c38,puVar10[0x13],puVar10[0x14]);
      uStack_c20 = (char **)CONCAT71(uStack_c20._1_7_,*(undefined1 *)(puVar10 + 0x15));
      pcStack_9e8 = local_c38;
    }
    uVar20 = local_9c8;
    local_a18[0] = local_c90;
    local_a18[1] = ppcStack_c88;
    local_a18[2] = ppcStack_c80;
    local_a18[3] = local_d10;
    ppcStack_9f8 = ppcStack_d08;
    local_9f0 = local_d00;
    local_9c8._5_3_ = SUB83(uVar20,5);
    local_9c8._0_5_ = CONCAT14(uVar2,CONCAT13(uVar9,uVar5));
    local_9e0 = ppcStack_c30;
    ppcStack_9d8 = (char **)uStack_c28;
    local_9d0 = uStack_c20;
    FUN_1400e0df6(&local_c38,lVar18);
    uVar3 = *(undefined2 *)(puVar10 + 0xb);
    uVar20 = puVar10[10];
    uVar11 = FUN_140032c6f(puVar10[9]);
    FUN_1402ba2e0(local_a18 + 3,puVar10[4],puVar10[5]);
    FUN_1402ba4b7(&pcStack_9e8,puVar10[7],puVar10[8]);
    local_a18[0] = (char **)*puVar10;
    local_a18[1] = (char **)puVar10[1];
    local_a18[2] = (char **)puVar10[2];
    local_9d0 = (char **)uVar11;
    local_9c8 = uVar20;
    local_9c0 = uVar3;
    FUN_14003022b(&local_c38);
    pppcVar22 = local_a18;
    ppcVar14 = &local_c38;
    for (lVar18 = 0xc; lVar18 != 0; lVar18 = lVar18 + -1) {
      *ppcVar14 = (char *)*pppcVar22;
      pppcVar22 = pppcVar22 + 1;
      ppcVar14 = ppcVar14 + 1;
    }
    FUN_140469a10(local_6d8,&local_c38,0x110);
    local_cd8 = local_b18;
    uStack_cd0 = uStack_b10;
    local_cc8 = CONCAT44(uStack_b04,local_b08);
    uStack_cc0 = CONCAT44(uStack_afc,uStack_b00);
    local_cb8 = local_af8;
    FUN_140469a10(local_7f0,local_ad8,0xa8);
    if (puVar10[0x17] == -1) {
      plVar26 = local_b28;
    }
    else {
      FUN_140469a10(local_a18,local_6d8,0x110);
      local_908 = local_b28;
      local_900 = local_b20;
      local_8f8 = local_cd8;
      uStack_8f0 = uStack_cd0;
      local_8e8 = (undefined4)local_cc8;
      uStack_8e4 = local_cc8._4_4_;
      uStack_8e0 = (undefined4)uStack_cc0;
      uStack_8dc = uStack_cc0._4_4_;
      local_8d8 = local_cb8;
      local_8d0 = local_af0;
      local_8c8 = local_ae8;
      local_8c0 = local_ae0;
      FUN_140469a10(local_8b8,local_7f0,0xa8);
      local_810 = local_a30;
      local_808 = local_a28;
      FUN_140004610(&local_8d0,puVar10[0x18],puVar10[0x19]);
      if (local_af0 != -1) {
        FUN_1400011d8(local_af0,local_ae8,1,1,local_a28,local_a20);
      }
      FUN_140469a10(local_6d8,local_a18,0x110);
      uVar11 = local_8c0;
      uVar20 = local_8c8;
      lVar18 = local_8d0;
      ppuVar28 = local_900;
      plVar26 = local_908;
      local_cd8 = local_8f8;
      uStack_cd0 = uStack_8f0;
      local_cc8 = CONCAT44(uStack_8e4,local_8e8);
      uStack_cc0 = CONCAT44(uStack_8dc,uStack_8e0);
      local_cb8 = local_8d8;
      FUN_140469a10(local_7f0,local_8b8,0xa8);
      local_ae0 = uVar11;
      local_ae8 = uVar20;
      local_af0 = lVar18;
      local_b20 = ppuVar28;
      local_a28 = local_808;
      local_a30 = local_810;
    }
    FUN_140469a10(&local_c38,local_6d8,0x110);
    local_b18 = local_cd8;
    uStack_b10 = uStack_cd0;
    local_b08 = (undefined4)local_cc8;
    uStack_b04 = local_cc8._4_4_;
    uStack_b00 = (undefined4)uStack_cc0;
    uStack_afc = uStack_cc0._4_4_;
    local_af8 = local_cb8;
    local_b28 = plVar26;
    FUN_140469a10(local_ad8,local_7f0,0xa8);
    lVar18 = FUN_14009bd74(*(longlong *)(*(longlong *)(local_ca0 + 0x88) + 0x14b8) + 0x10);
    if (lVar18 == 0) {
      FUN_140478581();
LAB_1401803f4:
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    FUN_14007b6b9(&local_c90,*(undefined8 *)(lVar18 + 8),*(undefined8 *)(lVar18 + 0x10));
    local_cf8 = ppcStack_c88 + (longlong)ppcStack_c80 * 4;
    local_d10 = ppcStack_c88;
    ppcStack_d08 = ppcStack_c88;
    local_d00 = local_c90;
    FUN_1400e0f96(local_b50);
    FUN_140469a10(local_6d8,&local_c38,0x110);
    uVar11 = local_ae0;
    uVar20 = local_ae8;
    plVar6 = local_b28;
    local_cd8 = local_b18;
    uStack_cd0 = uStack_b10;
    local_cc8 = CONCAT44(uStack_b04,local_b08);
    uStack_cc0 = CONCAT44(uStack_afc,uStack_b00);
    local_cb8 = local_af8;
    lVar18 = local_af0;
    ppuVar28 = local_b20;
    FUN_140469a10(local_7f0,local_ad8,0xa8);
    plVar12 = (longlong *)puVar10[0x1a];
    if (plVar12 != (longlong *)0x0) {
      LOCK();
      lVar17 = *plVar12;
      *plVar12 = *plVar12 + 1;
      UNLOCK();
      if (*plVar12 == 0 || SCARRY8(lVar17,1) != *plVar12 < 0) goto LAB_1401803f4;
      plVar26 = (longlong *)puVar10[0x1b];
    }
    if (local_a30 != (longlong *)0x0) {
      LOCK();
      *local_a30 = *local_a30 + -1;
      UNLOCK();
      if (*local_a30 == 0) {
        FUN_1403f2034(local_a30,local_a28);
      }
    }
    if (plVar12 == (longlong *)0x0) {
      if (*(char *)((longlong)puVar10 + 0xb4) == '\0') {
        plVar12 = (longlong *)0x0;
      }
      else {
        plVar12 = (longlong *)FUN_140361f10(0,0x10);
        if (plVar12 == (longlong *)0x0) {
          uVar20 = 0x10;
          goto LAB_1401803d5;
        }
        *plVar12 = 1;
        plVar12[1] = 1;
        plVar26 = (longlong *)&DAT_1404e41f0;
      }
    }
    FUN_140083ac5(&local_c38,local_ca0);
    plVar13 = (longlong *)FUN_140361f10(0,0xa8);
    if (plVar13 == (longlong *)0x0) {
      uVar20 = 0xa8;
LAB_1401803d5:
      FUN_14046a644(8,uVar20);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    *plVar13 = 1;
    plVar13[1] = 1;
    FUN_140469a10(plVar13 + 2,&local_c38,0x98);
    if (plVar6 != (longlong *)0x0) {
      LOCK();
      *plVar6 = *plVar6 + -1;
      UNLOCK();
      if (*plVar6 == 0) {
        FUN_1403f2034(plVar6,ppuVar28);
      }
    }
    FUN_140469a10(&local_c38,local_6d8,0x110);
    local_b20 = &PTR_LAB_1404e4190;
    local_b18 = local_cd8;
    uStack_b10 = uStack_cd0;
    local_b08 = (undefined4)local_cc8;
    uStack_b04 = local_cc8._4_4_;
    uStack_b00 = (undefined4)uStack_cc0;
    uStack_afc = uStack_cc0._4_4_;
    local_af8 = local_cb8;
    local_b28 = plVar13;
    local_af0 = lVar18;
    local_ae8 = uVar20;
    local_ae0 = uVar11;
    FUN_140469a10(local_ad8,local_7f0,0xa8);
    local_a30 = plVar12;
    local_a28 = plVar26;
    FUN_1403d3080(&local_5c8,&local_c38);
    pcVar8 = pcStack_5b8;
    pcVar7 = local_5c0;
    pcVar27 = local_5c8;
    param_1 = local_ca8;
    if (local_5c8 != (char *)0xffffffffffffffff) {
      FUN_140469a10(&local_c38,&local_5a8,0x210);
      *param_2 = pcVar27;
      param_2[1] = pcVar7;
      param_2[2] = pcVar8;
      param_2[3] = local_5b0;
      FUN_140469a10(param_2 + 4,&local_c38,0x210);
      param_2[0x8f] = param_2;
      *(undefined1 *)((longlong)param_2 + 0x485) = 0;
      param_3 = local_c98;
      param_1 = local_ca8;
      goto LAB_14017fbd1;
    }
    local_c08 = local_588;
    uStack_c04 = uStack_584;
    uStack_c00 = uStack_580;
    uStack_bfc = uStack_57c;
    local_c18 = (undefined **)CONCAT44(uStack_594,local_598);
    uStack_c10 = uStack_590;
    uStack_c0c = uStack_58c;
    uStack_c28 = (char *)CONCAT44(uStack_5a4,local_5a8);
    uStack_c20 = (char **)CONCAT44(uStack_59c,uStack_5a0);
    local_c38 = pcStack_5b8;
    ppcStack_c30 = local_5b0;
    if (1 < DAT_1405cbcb8) {
      ppcStack_d08 = (char **)FUN_1403ddc2d;
      local_a18[0] = (char **)0x1404f7180;
      local_a18[1] = (char **)&DAT_00000012;
      local_a18[2] = (char **)0x1404f7180;
      local_a18[3] = (char **)&DAT_00000012;
      ppcStack_9f8 = &PTR_s_src_updater_rs_1404f7168;
      local_d10 = &local_c38;
      FUN_1402ad541(&DAT_1404f714e,&local_d10,2);
    }
    ppcVar14 = (char **)&DAT_00000031;
    ppcVar15 = (char **)FUN_140361f10(0,0x31);
    if (ppcVar15 == (char **)0x0) {
      uVar20 = 0x31;
      goto LAB_14018042b;
    }
    ppcVar15[4] = (char *)0x2061747365757120;
    ppcVar15[5] = (char *)0x656e6f6973726576;
    ppcVar15[2] = (char *)0x6e6f70736964206e;
    ppcVar15[3] = (char *)0x6e6920696c696269;
    *ppcVar15 = (char *)0x616e726f69676741;
    ppcVar15[1] = (char *)0x6f6e2069746e656d;
    *(char *)(ppcVar15 + 6) = '.';
    FUN_1400d2434(&local_c38);
    pcVar27 = (char *)0xffffffffffffffff;
    ppcVar21 = (char **)&DAT_00000031;
  }
  else {
    if (*(char *)(param_2 + 0xec) != '\x03') {
      FUN_14046c400(&PTR_s_src_updater_rs_1404f7ec8);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
LAB_14017fbd1:
    FUN_1400d8db9(&local_5c8,param_2 + 0x46,param_3);
    pcVar7 = local_5c0;
    pcVar27 = local_5c8;
    if (local_5c8 == (char *)0x2) {
      *param_1 = 0xfffffffffffffffe;
      uVar9 = 3;
      goto LAB_1401801f1;
    }
    FUN_140469a10(&local_308,&pcStack_5b8,0x2b0);
    FUN_1400debd4(param_2 + 0x46);
    lVar18 = param_2[0xeb];
    local_d10 = (char **)0x0;
    local_d00 = (char **)0x0;
    ppcVar14 = (char **)FUN_140361f10(0,0xf);
    if (ppcVar14 == (char **)0x0) {
      uVar20 = 0xf;
LAB_14018042b:
      FUN_14046a627(1,uVar20);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    builtin_strncpy((char *)((longlong)ppcVar14 + 7),"astCheck",8);
    *ppcVar14 = (char *)0x614c657461647075;
    local_a18[0] = (char **)&DAT_0000000f;
    local_a18[2] = (char **)&DAT_0000000f;
    local_a18[1] = ppcVar14;
    pcStack_5b8 = (char *)FUN_1401f889a();
    local_5c8 = (char *)CONCAT71(local_5c8._1_7_,2);
    local_5c0 = (char *)0x0;
    FUN_140350ddf(&local_c38,&local_d10,local_a18);
    if ((char)local_c38 != -1) {
      FUN_1403d16d4(&local_c38);
    }
    ppcStack_c30 = local_d10;
    uStack_c28 = (char *)ppcStack_d08;
    uStack_c20 = local_d00;
    local_c38 = (char *)CONCAT71(local_c38._1_7_,5);
    FUN_140180846(&local_5c8,*(undefined8 *)(lVar18 + 0x88),&local_c38);
    FUN_1401823d0(&local_5c8);
    if (((ulonglong)pcVar27 & 1) == 0) {
      local_5c8 = pcVar7;
      FUN_140469a10(&local_5c0,&local_308,0x2b0);
      if ((pcVar7 != (char *)0xffffffffffffffff) && (2 < DAT_1405cbcb8)) {
        local_a18[0] = local_568;
        local_a18[2] = local_550;
        local_a18[1] = (char **)&DAT_1400058a5;
        local_a18[3] = (char **)&DAT_1400058a5;
        local_c38 = "orbit_lib::updater";
        ppcStack_c30 = (char **)&DAT_00000012;
        uStack_c28 = "orbit_lib::updater";
        uStack_c20 = (char **)&DAT_00000012;
        local_c18 = &PTR_s_src_updater_rs_1404f7f00;
        FUN_1402ad541(&DAT_1404f7ee0,local_a18,3);
      }
      lVar18 = FUN_14017ddef(*(longlong *)(*(longlong *)(param_2[0xeb] + 0x88) + 0x14b8) + 0x10);
      if (lVar18 == 0) {
        FUN_140475536();
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      FUN_140193de0(&local_c38,lVar18);
      ppcVar14 = ppcStack_c30;
      uVar23 = CONCAT71((int7)((ulonglong)&local_c38 >> 8),(undefined1)uStack_c28);
      if (*(int *)(ppcStack_c30 + 1) != -1) {
        FUN_1400d09fd(ppcStack_c30 + 1);
      }
      ppcVar14[1] = pcVar7;
      FUN_140469a10(ppcVar14 + 2,&local_308,0x2b0);
      FUN_1400246e3(ppcVar14,uVar23 & 0xffffffff);
      FUN_1401823f7(&local_c38,*(undefined8 *)(param_2[0xeb] + 0x88));
      ppcVar21 = uStack_c20;
      if (uStack_c20 != (char **)0xffffffffffffffff) {
        lVar18 = *(longlong *)(param_2[0xeb] + 0x88);
        FUN_1400ae15d(local_a18,&DAT_1404f7f18,0x10);
        if (local_a18[0] == (char **)0xffffffffffffffff) {
          FUN_140029564(&local_d10);
          ppcVar14 = (char **)FUN_140361f10(0,0x80);
          if (ppcVar14 == (char **)0x0) {
            uVar20 = 0x80;
            goto LAB_14018042b;
          }
          local_a18[0] = (char **)&DAT_00000080;
          local_a18[2] = (char **)0x0;
          uVar19 = (uint)&local_c60;
          local_c60 = local_a18;
          local_a18[1] = ppcVar14;
          ppcVar16 = (char **)FUN_1401805cd(&local_c38);
          ppcVar15 = local_a18[1];
          ppcVar14 = local_a18[0];
          if (ppcVar16 == (char **)0x0) {
            ppcVar16 = local_a18[1];
            if (local_a18[0] != (char **)0xffffffffffffffff) {
              local_c90 = local_d10;
              ppcStack_c88 = ppcStack_d08;
              ppcStack_c80 = local_d00;
              local_c78 = local_a18[0];
              local_c70 = local_a18[1];
              local_c68 = local_a18[2];
              ppcVar16 = local_d10;
              lVar17 = FUN_140084e38(lVar18 + 0x11d0);
              local_700 = *(undefined1 (**) [16])(lVar17 + 8);
              local_6f0 = *local_700 + *(longlong *)(lVar17 + 0x10) + 1;
              auVar1 = *local_700;
              local_6e8 = ~((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              local_6f8 = local_700 + 1;
              local_6e0 = *(undefined8 *)(lVar17 + 0x20);
              FUN_14008df6d(local_c58);
              FUN_1400246e3(lVar17,uVar19 & 0xffffff01);
              FUN_14008e10c(local_a18,*(undefined8 *)(lVar18 + 0x14b0),local_c58,&local_c90);
              if (local_a18[0] == (char **)0xffffffffffffffff) {
                FUN_1403b2d0b(local_a18,lVar18 + 0x14b0,&local_c90);
                if (local_a18[0] == (char **)0xffffffffffffffff) goto LAB_140180199;
                local_ce8 = local_9f0;
                pcStack_ce0 = pcStack_9e8;
                local_cf8 = local_a18[3];
                ppcStack_cf0 = ppcStack_9f8;
                ppcStack_d08 = local_a18[1];
                local_d00 = local_a18[2];
                local_d10 = local_a18[0];
              }
              else {
                local_ce8 = local_9f0;
                pcStack_ce0 = pcStack_9e8;
                local_cf8 = local_a18[3];
                ppcStack_cf0 = ppcStack_9f8;
                ppcStack_d08 = local_a18[1];
                local_d00 = local_a18[2];
                local_d10 = local_a18[0];
                FUN_1400011d8(ppcVar16,ppcStack_c88,1,1);
                FUN_1400011d8(ppcVar14,ppcVar15,1,1);
              }
              goto LAB_14018018f;
            }
          }
          else {
            FUN_1400011d8(local_a18[0],local_a18[1],1,1);
          }
          FUN_1400011d8(local_d10,ppcStack_d08,1,1);
          local_d10 = (char **)0x8000000000000005;
          ppcStack_d08 = ppcVar16;
        }
        else {
          local_ce8 = local_9f0;
          pcStack_ce0 = pcStack_9e8;
          local_cf8 = local_a18[3];
          ppcStack_cf0 = ppcStack_9f8;
          local_d10 = local_a18[0];
          ppcStack_d08 = local_a18[1];
          local_d00 = local_a18[2];
        }
LAB_14018018f:
        FUN_1400827b6(&local_d10);
      }
LAB_140180199:
      ppcVar15 = (char **)uStack_c28;
      ppcVar14 = ppcStack_c30;
      pcVar27 = local_c38;
      puVar24 = &local_c18;
      puVar25 = local_748;
      for (lVar18 = 9; lVar18 != 0; lVar18 = lVar18 + -1) {
        *puVar25 = *puVar24;
        puVar24 = puVar24 + 1;
        puVar25 = puVar25 + 1;
      }
      FUN_1400decda(param_2);
    }
    else {
      local_c08 = local_2d8;
      uStack_c04 = uStack_2d4;
      uStack_c00 = uStack_2d0;
      uStack_bfc = uStack_2cc;
      local_c18 = (undefined **)CONCAT44(uStack_2e4,local_2e8);
      uStack_c10 = uStack_2e0;
      uStack_c0c = uStack_2dc;
      uStack_c28 = (char *)CONCAT44(uStack_2f4,local_2f8);
      uStack_c20 = (char **)CONCAT44(uStack_2ec,uStack_2f0);
      local_c38 = local_308;
      ppcStack_c30 = ppcStack_300;
      if (1 < DAT_1405cbcb8) {
        ppcStack_d08 = (char **)FUN_1403ddc2d;
        local_a18[0] = (char **)0x1404f7180;
        local_a18[1] = (char **)&DAT_00000012;
        local_a18[2] = (char **)0x1404f7180;
        local_a18[3] = (char **)&DAT_00000012;
        ppcStack_9f8 = &PTR_s_src_updater_rs_1404f7f40;
        local_d10 = &local_c38;
        FUN_1402ad541(&DAT_1404f7f28,&local_d10,2);
      }
      ppcVar14 = (char **)&DAT_00000058;
      ppcVar15 = (char **)FUN_140361f10(0,0x58);
      if (ppcVar15 == (char **)0x0) {
        uVar20 = 0x58;
        goto LAB_14018042b;
      }
      FUN_140469a10(ppcVar15,&DAT_1404f7f58,0x58);
      FUN_1400d2434(&local_c38);
      FUN_1400decda(param_2);
      pcVar27 = (char *)0xffffffffffffffff;
      ppcVar21 = (char **)&DAT_00000058;
    }
  }
  *param_1 = pcVar27;
  param_1[1] = ppcVar14;
  param_1[2] = ppcVar15;
  param_1[3] = ppcVar21;
  puVar24 = local_748;
  puVar25 = param_1 + 4;
  for (lVar18 = 9; lVar18 != 0; lVar18 = lVar18 + -1) {
    *puVar25 = *puVar24;
    puVar24 = puVar24 + 1;
    puVar25 = puVar25 + 1;
  }
  uVar9 = 1;
LAB_1401801f1:
  *(undefined1 *)(param_2 + 0xec) = uVar9;
  return;
}


