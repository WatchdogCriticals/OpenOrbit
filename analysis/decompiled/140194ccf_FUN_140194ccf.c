// FUN_140194ccf @ 140194ccf size=2410

undefined8 FUN_140194ccf(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  byte bVar4;
  char cVar5;
  ulonglong uVar6;
  undefined **ppuVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 *puVar10;
  undefined8 ****ppppuVar11;
  longlong *plVar12;
  undefined8 ****ppppuVar13;
  longlong *plVar14;
  undefined8 ****ppppuVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined8 ****ppppuVar18;
  undefined1 uVar19;
  undefined4 *puVar20;
  char **ppcVar21;
  ulonglong uVar22;
  undefined8 ****ppppuVar23;
  bool bVar24;
  undefined8 in_stack_fffffffffffffca8;
  undefined4 uVar25;
  undefined1 local_341;
  undefined4 local_340;
  undefined2 local_33c;
  undefined8 local_338;
  undefined4 local_330;
  undefined2 uStack_32c;
  undefined2 uStack_32a;
  char *local_328;
  undefined8 uStack_320;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  char **local_2a8;
  undefined8 ****local_2a0;
  char local_298;
  undefined1 local_297;
  undefined4 local_296;
  undefined2 local_292;
  undefined8 ****local_290;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  longlong local_278;
  undefined8 uStack_270;
  undefined8 ****local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  longlong local_240 [14];
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  longlong local_1a8 [40];
  undefined8 local_68;
  char local_60;
  undefined1 local_5f;
  undefined4 local_5e;
  undefined2 local_5a;
  undefined8 ****local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffca8 >> 0x20);
  if (*(char *)(param_1 + 0xd60) == '\0') {
    FUN_140469a10(param_1 + 0x770,param_1 + 0x188,0x5e8);
  }
  else if (*(char *)(param_1 + 0xd60) != '\x03') {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140195610;
  }
  lVar9 = param_1 + 0x770;
  if (*(char *)(param_1 + 0xd50) == '\0') {
    local_338 = param_2;
    FUN_1400b2983(&local_1d0,lVar9);
    local_330 = local_1c8._2_4_;
    uStack_32c = local_1c8._6_2_;
    local_308 = local_1b8;
    ppppuVar15 = local_308;
    uStack_300 = uStack_1b0;
    lVar8 = uStack_300;
    local_308._0_4_ = SUB84(local_1b8,0);
    local_308._4_4_ = (undefined4)((ulonglong)local_1b8 >> 0x20);
    uStack_300._0_4_ = (undefined4)uStack_1b0;
    uStack_300._4_4_ = (undefined4)((ulonglong)uStack_1b0 >> 0x20);
    local_308 = ppppuVar15;
    uStack_300 = lVar8;
    if ((undefined8 ****)local_1d0 == (undefined8 ****)0xffffffffffffffff) {
      local_340 = local_1c8._2_4_;
      local_33c = local_1c8._6_2_;
      local_318 = (undefined4)local_308;
      uStack_314 = local_308._4_4_;
      uStack_310 = (undefined4)uStack_300;
      uStack_30c = uStack_300._4_4_;
      ppppuVar15 = (undefined8 ****)uStack_1c0;
      cVar5 = (char)local_1c8;
      uVar19 = local_1c8._1_1_;
    }
    else {
      plVar12 = local_1a8;
      plVar14 = local_240;
      for (lVar8 = 0xe; lVar8 != 0; lVar8 = lVar8 + -1) {
        *plVar14 = *plVar12;
        plVar12 = plVar12 + 1;
        plVar14 = plVar14 + 1;
      }
      local_250 = (undefined4)local_308;
      uStack_24c = local_308._4_4_;
      uStack_248 = (undefined4)uStack_300;
      uStack_244 = uStack_300._4_4_;
      local_268 = (undefined8 ****)local_1d0;
      uStack_260 = local_1c8;
      local_258 = (undefined8 ****)uStack_1c0;
      local_1a8[1] = 0;
      local_1d0 = "ai_open_app";
      local_1c8 = (undefined **)&DAT_0000000b;
      uStack_1c0 = "provider";
      local_1b8 = (undefined8 ****)&DAT_00000008;
      uStack_1b0 = lVar9;
      local_1a8[0] = param_1 + 0x970;
      FUN_1401937c4(&local_2e0,&local_1d0);
      ppppuVar15 = local_2d8;
      cVar5 = (char)local_2e0;
      uVar19 = local_2e0._1_1_;
      if ((char)local_2e0 == -1) {
        FUN_140469a10(param_1 + 0x988,&local_268,0x98);
        *(undefined1 *)(param_1 + 0xac0) = local_2e0._1_1_;
        *(undefined1 *)(param_1 + 0xac1) = 0;
        FUN_140469a10(param_1 + 0xac8,param_1 + 0x988,0x140);
        *(undefined1 *)(param_1 + 0xd48) = 0;
        param_2 = local_338;
        goto LAB_140194f10;
      }
      local_33c = local_2e0._6_2_;
      local_340 = local_2e0._2_4_;
      local_318 = (undefined4)uStack_2d0;
      uStack_314 = uStack_2d0._4_4_;
      uStack_310 = (undefined4)local_2c8;
      uStack_30c = local_2c8._4_4_;
      FUN_14007ea27(&local_268);
    }
    FUN_140085521(lVar9);
    uVar16 = 1;
LAB_1401954af:
    FUN_1400855b0(param_1 + 0x970);
    *(undefined1 *)(param_1 + 0xd50) = 1;
    FUN_1401958a2(param_1 + 0x770);
    local_5a = local_33c;
    local_5e = local_340;
    local_50 = local_318;
    uStack_4c = uStack_314;
    uStack_48 = uStack_310;
    uStack_44 = uStack_30c;
    local_68 = uVar16;
    local_60 = cVar5;
    local_5f = uVar19;
    local_58 = ppppuVar15;
    FUN_140469a10(&local_1d0,param_1,0x168);
    local_258 = *(undefined8 *****)(param_1 + 0x178);
    local_268 = *(undefined8 *****)(param_1 + 0x168);
    uStack_260 = *(undefined ***)(param_1 + 0x170);
    FUN_14009f6b9(&local_1d0,*(undefined8 *)(param_1 + 0x180),&local_68,&local_268,
                  CONCAT44(uVar25,*(undefined4 *)(param_1 + 0xd58)),*(undefined4 *)(param_1 + 0xd5c)
                 );
    uVar19 = 1;
    uVar16 = 0;
  }
  else {
    if (*(char *)(param_1 + 0xd50) != '\x03') {
      ppuVar7 = &PTR_s_src_lib_rs_1404f6f38;
      goto LAB_140195610;
    }
    if (*(char *)(param_1 + 0xd48) == '\0') {
LAB_140194f10:
      FUN_140469a10(param_1 + 0xc08,param_1 + 0xac8,0x140);
    }
    else if (*(char *)(param_1 + 0xd48) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_140195610;
    }
    lVar9 = param_1 + 0xc08;
    if (*(char *)(param_1 + 0xd41) == '\0') {
      local_338 = param_2;
      FUN_140469a10(param_1 + 0xca0,lVar9,0x98);
      *(undefined1 *)(param_1 + 0xd42) = *(undefined1 *)(param_1 + 0xd40);
      FUN_140083ac5(&local_268,param_1 + 0xca0);
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      uVar2 = (ulonglong)(DAT_1405c9530 != 2);
      lVar8 = (&DAT_1405c9528)[uVar2 * 8];
      do {
        lVar3 = DAT_1405c9628;
        LOCK();
        lVar17 = DAT_1405c9628 + 1;
        UNLOCK();
        bVar24 = DAT_1405c9628 == 0;
        DAT_1405c9628 = lVar17;
      } while (bVar24);
      lVar17 = lVar8 + 0x2c8;
      if ((&DAT_1405c9520)[uVar2 * 8] != 0) {
        lVar17 = lVar8 + 0x3c0;
      }
      uVar6 = (ulonglong)(uint)((int)(&DAT_1405c9520)[uVar2 * 8] << 8);
      plVar12 = *(longlong **)(lVar8 + 0x210 + uVar6);
      local_2a8 = &local_328;
      if (plVar12 != (longlong *)0x0) {
        LOCK();
        lVar9 = *plVar12;
        *plVar12 = *plVar12 + 1;
        UNLOCK();
        if (*plVar12 == 0 || SCARRY8(lVar9,1) != *plVar12 < 0) {
LAB_140195011:
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        lVar9 = *(longlong *)(lVar8 + 8 + (uVar6 | 0x210));
        LOCK();
        lVar8 = *plVar12;
        *plVar12 = *plVar12 + 1;
        UNLOCK();
        if (*plVar12 == 0 || SCARRY8(lVar8,1) != *plVar12 < 0) goto LAB_140195011;
      }
      local_308 = (undefined8 ****)0x0;
      uStack_300 = 0;
      local_2f8 = 0;
      FUN_140469a10((longlong)&local_1d0 + 4,&local_268,0x98);
      uVar6 = FUN_140361f10(0,0x200);
      if (uVar6 == 0) {
        FUN_14046a644(0x80,0x180);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar22 = uVar6 & 0xffffffffffffff80;
      puVar20 = (undefined4 *)(uVar22 + 0x80);
      *(ulonglong *)(uVar22 + 0x78) = uVar6;
      *(undefined8 *)(uVar22 + 0x80) = 0xcc;
      *(undefined8 *)(uVar22 + 0x88) = 0;
      *(undefined ***)(uVar22 + 0x90) = &PTR_FUN_1404e82c0;
      *(undefined8 *)(uVar22 + 0x98) = 0;
      *(longlong **)(uVar22 + 0xa0) = plVar12;
      *(longlong *)(uVar22 + 0xa8) = lVar9;
      *(longlong *)(uVar22 + 0xb0) = lVar3;
      *(undefined4 *)(uVar22 + 0xb8) = 0;
      FUN_140469a10(uVar22 + 0xbc,&local_1d0,0x9c);
      *(undefined4 *)(uVar22 + 0x158) = (undefined4)local_308;
      *(undefined4 *)(uVar22 + 0x15c) = local_308._4_4_;
      *(undefined4 *)(uVar22 + 0x160) = (undefined4)uStack_300;
      *(undefined4 *)(uVar22 + 0x164) = uStack_300._4_4_;
      *(undefined4 *)(uVar22 + 0x168) = (undefined4)local_2f8;
      *(undefined4 *)(uVar22 + 0x16c) = local_2f8._4_4_;
      *(undefined4 *)(uVar22 + 0x170) = uStack_2f0;
      *(undefined4 *)(uVar22 + 0x174) = uStack_2ec;
      *(longlong **)(uVar22 + 0x178) = plVar12;
      *(longlong *)(uVar22 + 0x180) = lVar9;
      puVar10 = puVar20;
      bVar4 = FUN_1403f0365(lVar17,puVar20,&DAT_1405c9520 + uVar2 * 8);
      if ((puVar10 != (undefined4 *)0x0 & bVar4) == 1) {
        local_1d0 = (char *)&local_308;
        local_1c8 = (undefined **)FUN_14001fa50;
        local_308 = (undefined8 ****)puVar10;
        FUN_14046bfb0(&DAT_14056852d,&local_1d0,&PTR_s_src_ai_rs_1404f7a28);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      *(undefined4 **)(param_1 + 0xd38) = puVar20;
      param_2 = local_338;
      ppcVar21 = local_2a8;
    }
    else {
      if (*(char *)(param_1 + 0xd41) != '\x03') {
        ppuVar7 = &PTR_s_src_ai_rs_1404f7a40;
LAB_140195610:
        FUN_14046c400(ppuVar7);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      puVar20 = *(undefined4 **)(param_1 + 0xd38);
      ppcVar21 = &local_328;
    }
    FUN_140177b0b(&local_1d0,puVar20,param_2);
    if ((undefined8 ****)local_1d0 == (undefined8 ****)0x2) {
      *(undefined1 *)(param_1 + 0xd41) = 3;
    }
    else {
      bVar24 = (undefined8 ****)local_1d0 != (undefined8 ****)0x0;
      if (bVar24) {
        local_2e0 = (undefined8 ****)0x800000000000000c;
      }
      else {
        local_2e0 = (undefined8 ****)0xffffffffffffffff;
      }
      local_2c8 = local_1b8;
      local_2d8 = (undefined8 ****)local_1c8;
      uStack_2d0 = (undefined8 ****)uStack_1c0;
      plVar12 = *(longlong **)(param_1 + 0xd38);
      LOCK();
      lVar9 = *plVar12;
      if (lVar9 == 0xcc) {
        *plVar12 = 0x84;
      }
      UNLOCK();
      if (lVar9 != 0xcc) {
        (**(code **)(plVar12[2] + 0x20))();
      }
      if (bVar24) {
        FUN_1400827b6(&local_2e0);
        ppppuVar15 = (undefined8 ****)&DAT_00000008;
        ppppuVar23 = (undefined8 ****)0x0;
        ppppuVar18 = (undefined8 ****)0x0;
      }
      else {
        ppppuVar15 = uStack_2d0;
        ppppuVar18 = local_2c8;
        ppppuVar23 = local_2d8;
      }
      lVar9 = (longlong)ppppuVar18 << 5;
      ppppuVar13 = ppppuVar15 + -4;
      do {
        ppppuVar11 = ppppuVar13;
        if (lVar9 == 0) {
          ppppuVar13 = (undefined8 ****)&DAT_0000001d;
          local_328 = (char *)FUN_140361f10(0,0x1d);
          if (local_328 == (char *)0x0) {
            FUN_14046a627(1,0x1d);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          builtin_strncpy(local_328,"App ufficiale non installata.",0x1d);
          uStack_320 = 0x1d;
          goto LAB_140195275;
        }
        lVar9 = lVar9 + -0x20;
        ppppuVar13 = ppppuVar11 + 4;
      } while (*(char *)(ppppuVar11 + 4) != *(char *)(param_1 + 0xd42));
      puVar20 = &local_330;
      FUN_140195639(puVar20,ppppuVar11[6],ppppuVar11[7]);
      ppppuVar13 = (undefined8 ****)CONCAT26(uStack_32a,CONCAT24(uStack_32c,local_330));
LAB_140195275:
      uVar19 = SUB81(puVar20,0);
      FUN_1400c3f42(ppppuVar15,ppppuVar18);
      FUN_1400011d8(ppppuVar23,ppppuVar15,8,0x20);
      FUN_14007ea27(param_1 + 0xca0);
      *(undefined1 *)(param_1 + 0xd41) = 1;
      if (ppppuVar13 != (undefined8 ****)0xfffffffffffffffe) {
        FUN_140195851(param_1 + 0xc08);
        if (ppppuVar13 == (undefined8 ****)0xffffffffffffffff) {
          FUN_14009f61f(&local_2a0);
          uVar19 = local_297;
          if (local_2a0 == (undefined8 ****)0xffffffffffffffff) {
            local_33c = local_292;
            local_340 = local_296;
            local_318 = local_288;
            uStack_314 = uStack_284;
            uStack_310 = uStack_280;
            uStack_30c = uStack_27c;
            uVar16 = 0;
            ppppuVar15 = local_290;
            cVar5 = local_298;
          }
          else {
            local_1a8[0] = local_278;
            local_1a8[1] = uStack_270;
            local_1b8 = (undefined8 ****)CONCAT44(uStack_284,local_288);
            uStack_1b0 = CONCAT44(uStack_27c,uStack_280);
            local_1d0 = (char *)local_2a0;
            local_1c8 = (undefined **)
                        CONCAT71(CONCAT25(local_292,CONCAT41(local_296,local_297)),local_298);
            uStack_1c0 = (char *)local_290;
            local_268 = (undefined8 ****)&local_2e0;
            local_2e0 = (undefined8 ****)0x0;
            local_2d8 = (undefined8 ****)0x1;
            uStack_2d0 = (undefined8 ****)0x0;
            local_258 = (undefined8 ****)0x60000020;
            uStack_260 = &PTR_DAT_140542088;
            cVar5 = FUN_1403be485();
            ppppuVar15 = local_2e0;
            if (cVar5 != '\0') goto LAB_1401955d5;
            local_318 = (undefined4)local_2d8;
            uStack_314 = local_2d8._4_4_;
            uStack_310 = (undefined4)uStack_2d0;
            uStack_30c = uStack_2d0._4_4_;
            FUN_1400827b6(&local_1d0);
            uVar16 = 1;
            cVar5 = '\x03';
          }
        }
        else {
          local_2e0 = ppppuVar13;
          local_2d8 = (undefined8 ****)*ppcVar21;
          uStack_2d0 = (undefined8 ****)ppcVar21[1];
          FUN_14009f58d(&local_1d0);
          if ((char)local_1d0 == -1) {
            local_308 = (undefined8 ****)local_1c8;
            local_1d0 = (char *)&local_268;
            local_268 = (undefined8 ****)0x0;
            uStack_260 = (undefined **)0x1;
            local_258 = (undefined8 ****)0x0;
            uStack_1c0 = (char *)0x60000020;
            local_1c8 = &PTR_DAT_140542088;
            cVar5 = FUN_14034e2be();
            ppppuVar15 = local_268;
            if (cVar5 != '\0') {
LAB_1401955d5:
              FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,
                            &local_341,&DAT_14053ecc8,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            local_318 = (undefined4)uStack_260;
            uStack_314 = uStack_260._4_4_;
            uStack_310 = (undefined4)local_258;
            uStack_30c = local_258._4_4_;
            FUN_140068999(&local_308);
            cVar5 = '\x03';
          }
          else {
            local_340 = local_1d0._2_4_;
            local_33c = local_1d0._6_2_;
            local_318 = (undefined4)uStack_1c0;
            uStack_314 = uStack_1c0._4_4_;
            uStack_310 = (undefined4)local_1b8;
            uStack_30c = local_1b8._4_4_;
            ppppuVar15 = (undefined8 ****)local_1c8;
            cVar5 = (char)local_1d0;
            uVar19 = local_1d0._1_1_;
          }
          uVar16 = 1;
        }
        *(undefined1 *)(param_1 + 0xd48) = 1;
        FUN_140085521(param_1 + 0x770);
        goto LAB_1401954af;
      }
    }
    uVar19 = 3;
    *(undefined1 *)(param_1 + 0xd48) = 3;
    *(undefined1 *)(param_1 + 0xd50) = 3;
    uVar16 = 1;
  }
  *(undefined1 *)(param_1 + 0xd60) = uVar19;
  return uVar16;
}


