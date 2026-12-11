// FUN_140249e3d @ 140249e3d size=7428

void FUN_140249e3d(longlong *param_1,longlong *param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5)

{
  uint uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  undefined **ppuVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  undefined **ppuVar15;
  longlong lVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  ulonglong local_fd0;
  undefined8 local_fc8;
  undefined8 uStack_fc0;
  undefined8 local_fb8;
  undefined8 uStack_fb0;
  undefined8 local_fa8;
  undefined8 uStack_fa0;
  longlong local_f98 [4];
  longlong lStack_f78;
  longlong local_f70;
  longlong local_f68;
  longlong lStack_f60;
  longlong local_f58;
  longlong local_f50;
  longlong lStack_f48;
  longlong local_f40;
  longlong local_f38;
  ulonglong uStack_f30;
  longlong local_f28;
  longlong local_f20;
  longlong lStack_f18;
  longlong local_f10;
  longlong local_f08;
  longlong lStack_f00;
  longlong local_ef8;
  longlong local_ed0;
  int local_ec8;
  undefined4 uStack_ec4;
  undefined4 uStack_ec0;
  undefined4 uStack_ebc;
  undefined4 local_eb8;
  undefined4 uStack_eb4;
  undefined4 uStack_eb0;
  undefined4 uStack_eac;
  longlong local_ea8;
  int local_e98;
  undefined4 uStack_e94;
  undefined4 uStack_e90;
  undefined4 uStack_e8c;
  undefined8 local_e88;
  undefined4 uStack_e80;
  undefined4 uStack_e7c;
  undefined4 local_e78;
  undefined4 uStack_e74;
  undefined4 uStack_e70;
  undefined4 uStack_e6c;
  undefined8 local_e68 [17];
  ulonglong local_de0;
  undefined8 uStack_dd8;
  undefined8 uStack_dd0;
  undefined4 local_dc8;
  undefined4 uStack_dc4;
  undefined4 uStack_dc0;
  undefined4 uStack_dbc;
  undefined4 local_db8;
  undefined4 uStack_db4;
  undefined4 uStack_db0;
  undefined4 uStack_dac;
  longlong local_da8;
  undefined1 local_d98 [24];
  longlong local_d80;
  undefined8 local_d78;
  longlong local_d68;
  undefined8 local_d60;
  longlong local_d50;
  undefined8 local_d48;
  longlong local_d38;
  undefined8 local_d30;
  longlong local_d20;
  undefined8 local_d18;
  longlong local_d08;
  undefined8 local_d00;
  int local_cf0;
  undefined8 local_cc8;
  undefined8 uStack_cc0;
  undefined8 local_cb8;
  undefined8 uStack_cb0;
  longlong local_ca8;
  undefined8 local_ca0;
  undefined *local_c98;
  undefined *puStack_c90;
  undefined *local_c88;
  undefined *puStack_c80;
  undefined1 local_c70 [152];
  undefined1 local_bd8 [152];
  undefined1 local_b40 [152];
  undefined1 local_aa8 [152];
  undefined1 local_a10 [152];
  undefined1 local_978 [152];
  undefined1 local_8e0 [152];
  undefined1 local_848 [152];
  undefined1 local_7b0 [152];
  undefined1 local_718 [152];
  undefined1 local_680 [152];
  undefined1 local_5e8 [152];
  undefined1 local_550 [152];
  undefined1 local_4b8 [152];
  undefined1 local_420 [152];
  undefined1 local_388 [152];
  undefined1 local_2f0 [152];
  ulonglong local_258;
  longlong local_250;
  undefined **ppuStack_248;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  longlong local_220;
  undefined1 local_218 [176];
  undefined8 local_168;
  undefined *local_160;
  undefined *puStack_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined1 local_148 [264];
  
  uVar2 = param_2[3];
  switch(uVar2 ^ 0x8000000000000000) {
  case 0:
    FUN_140083ac5(&local_fc8,param_3 + 0xb0);
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    uStack_f30 = local_de0;
    local_f28 = uStack_dd8;
    lVar10 = FUN_140361f10(0,0xa8);
    if (lVar10 == 0) {
      uVar8 = 0xa8;
      goto LAB_14024bb0e;
    }
    FUN_140469a10(lVar10,&local_fc8,0xa8);
    uStack_dd0 = &PTR_FUN_1404f16b8;
    local_de0 = CONCAT71(local_de0._1_7_,0x1d);
    uStack_dd8 = lVar10;
    FUN_1403b46cb(&local_ec8,param_3 + 0xb0);
    if (local_ec8 == -1) {
      FUN_1402118c8(&local_de0,ppuVar15,uVar8);
      lVar10 = uStack_dd8;
      uVar2 = local_de0;
      if (local_de0 == 0xffffffffffffffff) {
        lVar10 = -0x7ffffffffffffff0;
        goto LAB_140249f53;
      }
      FUN_140469a10(&local_e98,&uStack_dd0,0xa0);
      FUN_140212410(ppuVar15,uVar8);
      puVar7 = (undefined8 *)FUN_140361f10(0,0xc0);
      if (puVar7 == (undefined8 *)0x0) break;
      *puVar7 = 1;
      puVar7[1] = 1;
      puVar7[2] = uVar2;
      puVar7[3] = lVar10;
      *(int *)(puVar7 + 4) = local_e98;
      *(undefined4 *)((longlong)puVar7 + 0x24) = uStack_e94;
      *(undefined4 *)(puVar7 + 5) = uStack_e90;
      *(undefined4 *)((longlong)puVar7 + 0x2c) = uStack_e8c;
      puVar7[6] = local_e88;
      puVar7[7] = CONCAT44(uStack_e7c,uStack_e80);
      puVar7[8] = CONCAT44(uStack_e74,local_e78);
      puVar7[9] = CONCAT44(uStack_e6c,uStack_e70);
      puVar11 = local_e68;
      puVar13 = puVar7 + 10;
      for (lVar10 = 0xe; lVar10 != 0; lVar10 = lVar10 + -1) {
        *puVar13 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar13 = puVar13 + 1;
      }
      param_1[1] = (longlong)puVar7;
      lVar10 = -1;
    }
    else {
      local_e88 = CONCAT44(uStack_eb4,local_eb8);
      local_e98 = local_ec8;
      uStack_e94 = uStack_ec4;
      uStack_e90 = uStack_ec0;
      uStack_e8c = uStack_ebc;
      lVar10 = -0x8000000000000000;
LAB_140249f53:
      FUN_140212410(ppuVar15,uVar8);
      param_1[5] = CONCAT44(uStack_e74,local_e78);
      param_1[6] = CONCAT44(uStack_e6c,uStack_e70);
      param_1[3] = local_e88;
      param_1[4] = CONCAT44(uStack_e7c,uStack_e80);
      *(int *)(param_1 + 1) = local_e98;
      *(undefined4 *)((longlong)param_1 + 0xc) = uStack_e94;
      *(undefined4 *)(param_1 + 2) = uStack_e90;
      *(undefined4 *)((longlong)param_1 + 0x14) = uStack_e8c;
    }
    *param_1 = lVar10;
    goto LAB_14024b581;
  case 1:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_bd8,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) {
LAB_14024a618:
        uVar8 = 0;
LAB_14024a61d:
        FUN_14046a627(uVar8,lVar16);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) {
LAB_14024bb2d:
          uVar8 = 1;
          goto LAB_14024a61d;
        }
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_bd8,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f1438;
      uStack_dd8 = lVar6;
LAB_14024b44f:
      local_de0 = CONCAT71(local_de0._1_7_,0x1d);
      FUN_1403b46cb(&local_e98,param_3 + 0xb0);
      if (local_e98 != -1) {
        local_fb8 = local_e88;
        local_fc8 = CONCAT44(uStack_e94,local_e98);
        uStack_fc0 = (undefined **)CONCAT44(uStack_e8c,uStack_e90);
        lVar10 = -0x8000000000000000;
LAB_14024b49b:
        FUN_140212410(ppuVar15,uVar8);
        iVar17 = (int)local_fc8;
        uVar18 = local_fc8._4_4_;
        uVar19 = (undefined4)uStack_fc0;
        uVar20 = uStack_fc0._4_4_;
        uVar21 = (int)local_fb8;
        uVar22 = local_fb8._4_4_;
        uStack_e80 = (undefined4)uStack_fb0;
        uStack_e7c = uStack_fb0._4_4_;
        local_e78 = (undefined4)local_fa8;
        uStack_e74 = local_fa8._4_4_;
        uStack_e70 = (undefined4)uStack_fa0;
        uStack_e6c = uStack_fa0._4_4_;
        goto LAB_14024b4b5;
      }
      FUN_1402118c8(&local_de0,ppuVar15,uVar8);
      lVar10 = uStack_dd8;
      uVar2 = local_de0;
      if (local_de0 == 0xffffffffffffffff) {
        lVar10 = -0x7ffffffffffffff0;
        goto LAB_14024b49b;
      }
      FUN_140469a10(&local_fc8,&uStack_dd0,0xa0);
      FUN_140212410(ppuVar15,uVar8);
      puVar7 = (undefined8 *)FUN_140361f10(0,0xc0);
      if (puVar7 == (undefined8 *)0x0) break;
      *puVar7 = 1;
      puVar7[1] = 1;
      puVar7[2] = uVar2;
      puVar7[3] = lVar10;
      *(int *)(puVar7 + 4) = (int)local_fc8;
      *(undefined4 *)((longlong)puVar7 + 0x24) = local_fc8._4_4_;
      *(undefined4 *)(puVar7 + 5) = (undefined4)uStack_fc0;
      *(undefined4 *)((longlong)puVar7 + 0x2c) = uStack_fc0._4_4_;
      puVar7[6] = local_fb8;
      puVar7[7] = uStack_fb0;
      puVar7[8] = local_fa8;
      puVar7[9] = uStack_fa0;
      plVar9 = local_f98;
      plVar12 = puVar7 + 10;
      for (lVar10 = 0xe; lVar10 != 0; lVar10 = lVar10 + -1) {
        *plVar12 = *plVar9;
        plVar9 = plVar9 + 1;
        plVar12 = plVar12 + 1;
      }
      param_1[1] = (longlong)puVar7;
      lVar10 = -1;
      goto LAB_14024b57e;
    }
    break;
  case 2:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_b40,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_b40,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f13f8;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  case 3:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_aa8,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_aa8,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f1598;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  case 4:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_a10,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_a10,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f1338;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  case 5:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_978,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_978,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f1518;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  case 6:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_8e0,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_8e0,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f14d8;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  case 7:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_848,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_848,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f1618;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  case 8:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_7b0,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_7b0,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f15d8;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  case 9:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_718,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_718,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f12f8;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  case 10:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_680,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_680,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f1458;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  case 0xb:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_5e8,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_5e8,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f1358;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  case 0xc:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_550,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_550,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f1678;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  case 0xd:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_4b8,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_4b8,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f1398;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  case 0xe:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_420,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_420,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f1498;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  default:
    if (uVar2 == 0xfffffffffffffffe) {
      local_258 = 0xfffffffffffffffe;
    }
    else {
      local_de0 = uVar2;
      FUN_140469a10(&uStack_dd8,param_2 + 4,0x110);
      if (local_cf0 == -1) {
        uVar8 = 0xfffffffffffffffe;
        plVar9 = param_1;
      }
      else {
        FUN_1403bbac9(&local_fc8,param_2 + 0x21,param_4,param_5);
        ppuVar15 = uStack_fc0;
        lVar10 = local_fc8;
        if (local_fc8 != -1) {
          local_ea8 = local_f98[0];
          local_eb8 = (undefined4)local_fa8;
          uStack_eb4 = local_fa8._4_4_;
          uStack_eb0 = (undefined4)uStack_fa0;
          uStack_eac = uStack_fa0._4_4_;
          local_ec8 = (int)local_fb8;
          uStack_ec4 = local_fb8._4_4_;
          uStack_ec0 = (undefined4)uStack_fb0;
          uStack_ebc = uStack_fb0._4_4_;
          if (uVar2 != 0xffffffffffffffff) {
            FUN_1400011d8(uVar2,uStack_dd8,1,1);
          }
          if (CONCAT44(uStack_dc4,local_dc8) != -1) {
            FUN_1400011d8(CONCAT44(uStack_dc4,local_dc8),CONCAT44(uStack_dbc,uStack_dc0),1,1);
          }
          if (CONCAT44(uStack_dac,uStack_db0) != -1) {
            FUN_1400011d8(CONCAT44(uStack_dac,uStack_db0),local_da8,1,1);
          }
          FUN_1400bbbdb(local_d98);
          if (local_d80 != -1) {
            FUN_1400011d8(local_d80,local_d78,1,1);
          }
          if (local_d68 != -1) {
            FUN_1400011d8(local_d68,local_d60,1,1);
          }
          if (local_d50 != -1) {
            FUN_1400011d8(local_d50,local_d48,1,1);
          }
          if (local_d38 != -1) {
            FUN_1400011d8(local_d38,local_d30,1,1);
          }
          if (local_d20 != -1) {
            FUN_1400011d8(local_d20,local_d18,1,1);
          }
          if (local_d08 != -1) {
            FUN_1400011d8(local_d08,local_d00,1,1);
          }
          local_cc8 = CONCAT44(uStack_ec4,local_ec8);
          uStack_cc0 = CONCAT44(uStack_ebc,uStack_ec0);
          local_cb8 = CONCAT44(uStack_eb4,local_eb8);
          uStack_cb0 = CONCAT44(uStack_eac,uStack_eb0);
          local_ca8 = local_ea8;
          *param_1 = lVar10;
          param_1[1] = (longlong)ppuVar15;
          *(int *)(param_1 + 2) = local_ec8;
          *(undefined4 *)((longlong)param_1 + 0x14) = uStack_ec4;
          *(undefined4 *)(param_1 + 3) = uStack_ec0;
          *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_ebc;
          param_1[4] = local_cb8;
          param_1[5] = uStack_cb0;
          param_1[6] = local_ea8;
          goto LAB_14024b581;
        }
        if (uStack_fc0[2] == (undefined *)0xffffffffffffffff) {
          uVar8 = 0xffffffffffffffff;
          local_c98 = uStack_fc0[3];
          puStack_c90 = uStack_fc0[4];
        }
        else {
          FUN_1402ae1b7(&local_ca0);
          uVar8 = local_ca0;
        }
        uVar1 = *(uint *)((longlong)uStack_fc0 + 0x2c);
        LOCK();
        *uStack_fc0 = *uStack_fc0 + -1;
        UNLOCK();
        local_fd0 = (ulonglong)*(uint *)(uStack_fc0 + 5);
        if (*uStack_fc0 == (undefined *)0x0) {
          FUN_1403bbbec(uStack_fc0);
        }
        plVar9 = (longlong *)(ulonglong)uVar1;
      }
      ppuVar5 = uStack_dd0;
      lVar4 = uStack_dd8;
      lVar10 = param_2[8];
      lVar6 = param_2[6];
      ppuVar15 = (undefined **)param_2[7];
      uStack_fa0 = param_2[0xb];
      lVar16 = param_2[9];
      local_fa8 = param_2[10];
      local_f98[2] = param_2[0xe];
      local_f98[0] = param_2[0xc];
      local_f98[1] = param_2[0xd];
      local_f70 = param_2[0x11];
      local_f98[3] = param_2[0xf];
      lStack_f78 = param_2[0x10];
      local_f68 = param_2[0x12];
      lStack_f60 = param_2[0x13];
      local_f58 = param_2[0x14];
      local_f50 = param_2[0x15];
      lStack_f48 = param_2[0x16];
      local_f40 = param_2[0x17];
      local_f28 = param_2[0x1a];
      local_f38 = param_2[0x18];
      uStack_f30 = param_2[0x19];
      local_f20 = param_2[0x1b];
      lStack_f18 = param_2[0x1c];
      local_f10 = param_2[0x1d];
      local_f08 = param_2[0x1e];
      lStack_f00 = param_2[0x1f];
      local_ef8 = param_2[0x20];
      local_fc8._0_4_ = (int)lVar6;
      local_fc8._4_4_ = (undefined4)((ulonglong)lVar6 >> 0x20);
      uStack_fc0._0_4_ = SUB84(ppuVar15,0);
      uStack_fc0._4_4_ = (undefined4)((ulonglong)ppuVar15 >> 0x20);
      local_fb8._0_4_ = (int)lVar10;
      local_fb8._4_4_ = (undefined4)((ulonglong)lVar10 >> 0x20);
      uStack_fb0._0_4_ = (undefined4)lVar16;
      uStack_fb0._4_4_ = (undefined4)((ulonglong)lVar16 >> 0x20);
      local_ec8 = (int)local_fc8;
      uStack_ec4 = local_fc8._4_4_;
      uStack_ec0 = (undefined4)uStack_fc0;
      uStack_ebc = uStack_fc0._4_4_;
      local_eb8 = (int)local_fb8;
      uStack_eb4 = local_fb8._4_4_;
      uStack_eb0 = (undefined4)uStack_fb0;
      uStack_eac = uStack_fb0._4_4_;
      local_fc8 = lVar6;
      uStack_fc0 = ppuVar15;
      local_fb8 = lVar10;
      uStack_fb0 = lVar16;
      local_ea8 = local_fa8;
      FUN_140469a10(&local_e98,&uStack_fa0,0xb0);
      local_c88 = local_c98;
      puStack_c80 = puStack_c90;
      local_cc8 = CONCAT44(uStack_ec4,local_ec8);
      uStack_cc0 = CONCAT44(uStack_ebc,uStack_ec0);
      local_cb8 = CONCAT44(uStack_eb4,local_eb8);
      uStack_cb0 = CONCAT44(uStack_eac,uStack_eb0);
      local_ca8 = local_ea8;
      FUN_140469a10(local_218,&local_e98,0xb0);
      local_160 = local_c88;
      puStack_158 = puStack_c80;
      local_150 = (undefined4)local_fd0;
      local_14c = SUB84(plVar9,0);
      local_250 = lVar4;
      ppuStack_248 = ppuVar5;
      local_240 = (undefined4)local_cc8;
      uStack_23c = local_cc8._4_4_;
      uStack_238 = (undefined4)uStack_cc0;
      uStack_234 = uStack_cc0._4_4_;
      local_230 = (undefined4)local_cb8;
      uStack_22c = local_cb8._4_4_;
      uStack_228 = (undefined4)uStack_cb0;
      uStack_224 = uStack_cb0._4_4_;
      local_220 = local_ca8;
      local_258 = uVar2;
      local_168 = uVar8;
    }
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_c70,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) {
        uVar8 = 0;
        goto LAB_14024a61d;
      }
      if (lVar16 == 0) {
        local_ed0 = 1;
        lVar16 = 0;
      }
      else {
        local_ed0 = FUN_140361f10(0,lVar16);
        if (local_ed0 == 0) {
          uVar8 = 1;
          goto LAB_14024a61d;
        }
        FUN_140469a10(local_ed0,lVar6,lVar16);
      }
    }
    uVar14 = 0xfffffffffffffffe;
    if (uVar2 != 0xfffffffffffffffe) {
      FUN_1403c02c8(&local_de0,&local_258);
      uVar14 = local_de0;
      if (local_de0 == 0xfffffffffffffffe) {
        local_f98[0] = local_da8;
        local_fa8 = CONCAT44(uStack_db4,local_db8);
        uStack_fa0 = CONCAT44(uStack_dac,uStack_db0);
        local_fb8 = CONCAT44(uStack_dc4,local_dc8);
        uStack_fb0 = CONCAT44(uStack_dbc,uStack_dc0);
        local_fc8 = uStack_dd8;
        uStack_fc0 = uStack_dd0;
        param_1[6] = local_da8;
        *(undefined4 *)(param_1 + 4) = local_db8;
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_db4;
        *(undefined4 *)(param_1 + 5) = uStack_db0;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_dac;
        *(undefined4 *)(param_1 + 2) = local_dc8;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_dc4;
        *(undefined4 *)(param_1 + 3) = uStack_dc0;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_dbc;
        *(undefined4 *)param_1 = (undefined4)uStack_dd8;
        *(undefined4 *)((longlong)param_1 + 4) = uStack_dd8._4_4_;
        *(undefined4 *)(param_1 + 1) = (undefined4)uStack_dd0;
        *(undefined4 *)((longlong)param_1 + 0xc) = uStack_dd0._4_4_;
        if (lVar16 != -1) {
          FUN_1400011d8(lVar16,local_ed0,1,1);
        }
        FUN_14007ea27(local_c70);
        goto LAB_14024b581;
      }
      FUN_140469a10(&local_fc8,&uStack_dd8,0xf0);
      FUN_140469a10(local_148,&local_fc8,0xf0);
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0x1b8);
    if (lVar6 == 0) {
      uVar8 = 0x1b8;
      goto LAB_14024bb0e;
    }
    FUN_140469a10(lVar6,local_c70,0x98);
    *(ulonglong *)(lVar6 + 0x98) = uVar2;
    *(longlong *)(lVar6 + 0xa0) = lVar10;
    *(longlong *)(lVar6 + 0xa8) = lVar16;
    *(longlong *)(lVar6 + 0xb0) = local_ed0;
    *(longlong *)(lVar6 + 0xb8) = lVar16;
    *(ulonglong *)(lVar6 + 0xc0) = uVar14;
    FUN_140469a10(lVar6 + 200,local_148,0xf0);
    uStack_dd0 = &PTR_FUN_1404f1558;
    local_de0 = CONCAT71(local_de0._1_7_,0x1d);
    uStack_dd8 = lVar6;
    FUN_1403b46cb(&local_fc8,param_3 + 0xb0);
    if ((int)local_fc8 == -1) {
      FUN_1402118c8(&local_de0,ppuVar15,uVar8);
      lVar10 = uStack_dd8;
      uVar2 = local_de0;
      if (local_de0 != 0xffffffffffffffff) {
        FUN_140469a10(&local_e98,&uStack_dd0,0xa0);
        FUN_140212410(ppuVar15,uVar8);
        puVar7 = (undefined8 *)FUN_140361f10(0,0xc0);
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 1;
          puVar7[1] = 1;
          puVar7[2] = uVar2;
          puVar7[3] = lVar10;
          *(int *)(puVar7 + 4) = local_e98;
          *(undefined4 *)((longlong)puVar7 + 0x24) = uStack_e94;
          *(undefined4 *)(puVar7 + 5) = uStack_e90;
          *(undefined4 *)((longlong)puVar7 + 0x2c) = uStack_e8c;
          puVar7[6] = local_e88;
          puVar7[7] = CONCAT44(uStack_e7c,uStack_e80);
          puVar7[8] = CONCAT44(uStack_e74,local_e78);
          puVar7[9] = CONCAT44(uStack_e6c,uStack_e70);
          puVar11 = local_e68;
          puVar13 = puVar7 + 10;
          for (lVar10 = 0xe; lVar10 != 0; lVar10 = lVar10 + -1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
          param_1[1] = (longlong)puVar7;
          *param_1 = -1;
          goto LAB_14024b581;
        }
        break;
      }
      lVar10 = -0x7ffffffffffffff0;
    }
    else {
      local_e88 = local_fb8;
      local_e98 = (int)local_fc8;
      uStack_e94 = local_fc8._4_4_;
      uStack_e90 = (undefined4)uStack_fc0;
      uStack_e8c = uStack_fc0._4_4_;
      lVar10 = -0x8000000000000000;
    }
    FUN_140212410(ppuVar15,uVar8);
    iVar17 = local_e98;
    uVar18 = uStack_e94;
    uVar19 = uStack_e90;
    uVar20 = uStack_e8c;
    uVar21 = (undefined4)local_e88;
    uVar22 = local_e88._4_4_;
LAB_14024b4b5:
    *(undefined4 *)(param_1 + 5) = local_e78;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_e74;
    *(undefined4 *)(param_1 + 6) = uStack_e70;
    *(undefined4 *)((longlong)param_1 + 0x34) = uStack_e6c;
    *(undefined4 *)(param_1 + 3) = uVar21;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uVar22;
    *(undefined4 *)(param_1 + 4) = uStack_e80;
    *(undefined4 *)((longlong)param_1 + 0x24) = uStack_e7c;
    *(int *)(param_1 + 1) = iVar17;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar18;
    *(undefined4 *)(param_1 + 2) = uVar19;
    *(undefined4 *)((longlong)param_1 + 0x14) = uVar20;
LAB_14024b57e:
    *param_1 = lVar10;
LAB_14024b581:
    if (*param_2 != -1) {
      FUN_1400011d8(*param_2,param_2[1],1,1);
    }
    return;
  case 0x10:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_388,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_388,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f1638;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
    break;
  case 0x11:
    lVar10 = *param_2;
    lVar6 = param_2[1];
    lVar16 = param_2[2];
    FUN_140083ac5(local_2f0,param_3 + 0xb0);
    if (lVar10 == -1) {
      lVar16 = -1;
    }
    else {
      if (lVar16 < 0) goto LAB_14024a618;
      if (lVar16 == 0) {
        local_fd0 = 1;
        lVar16 = 0;
      }
      else {
        local_fd0 = FUN_140361f10(0,lVar16);
        if (local_fd0 == 0) goto LAB_14024bb2d;
        FUN_140469a10(local_fd0,lVar6,lVar16);
      }
    }
    FUN_14010341b(&local_de0);
    ppuVar15 = uStack_dd0;
    lVar10 = uStack_dd8;
    uVar2 = local_de0;
    uVar8 = CONCAT44(uStack_dc4,local_dc8);
    lVar6 = FUN_140361f10(0,0xc0);
    if (lVar6 != 0) {
      FUN_140469a10(lVar6,local_2f0,0x98);
      *(ulonglong *)(lVar6 + 0x98) = uVar2;
      *(longlong *)(lVar6 + 0xa0) = lVar10;
      *(longlong *)(lVar6 + 0xa8) = lVar16;
      *(ulonglong *)(lVar6 + 0xb0) = local_fd0;
      *(longlong *)(lVar6 + 0xb8) = lVar16;
      uStack_dd0 = &PTR_FUN_1404f13b8;
      uStack_dd8 = lVar6;
      goto LAB_14024b44f;
    }
  }
  uVar8 = 0xc0;
LAB_14024bb0e:
  FUN_14046a644(8,uVar8);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


