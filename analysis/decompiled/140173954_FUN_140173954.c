// FUN_140173954 @ 140173954 size=2754

undefined8 FUN_140173954(longlong param_1,undefined **param_2)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined **ppuVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined **ppuVar16;
  longlong lVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined8 unaff_R15;
  char *pcVar20;
  undefined8 uVar21;
  bool bVar22;
  float unaff_XMM6_Da;
  float fVar23;
  undefined8 in_stack_fffffffffffffd60;
  undefined4 uVar24;
  undefined1 local_28c;
  undefined1 local_28b;
  undefined2 local_28a;
  undefined **local_288;
  undefined8 local_280;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined **local_248;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  float fStack_234;
  undefined **local_230;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  longlong local_218;
  undefined8 uStack_210;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  longlong local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_98;
  char local_90;
  undefined1 local_8f;
  undefined2 local_8e;
  float local_8c;
  undefined **local_88;
  undefined **local_80;
  undefined8 local_78;
  
  uVar24 = (undefined4)((ulonglong)in_stack_fffffffffffffd60 >> 0x20);
  if (*(char *)(param_1 + 0x760) == '\0') {
    FUN_140469a10(param_1 + 0x470,param_1 + 0x188,0x2e8);
  }
  else if (*(char *)(param_1 + 0x760) != '\x03') {
    ppuVar13 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1401743ed;
  }
  if (*(char *)(param_1 + 0x750) == '\0') {
    uStack_1d0 = 0;
    local_200 = "music_volume_set";
    uStack_1f8 = (undefined **)&DAT_00000010;
    local_1f0 = "appId";
    uStack_1e8 = 5;
    local_288 = param_2;
    uStack_1e0 = param_1 + 0x470;
    local_1d8 = param_1 + 0x670;
    FUN_1400b4016(&local_280);
    if ((char)local_280 == -1) {
      uVar18 = CONCAT44(uStack_274,uStack_278);
      uVar5 = CONCAT44(uStack_26c,uStack_270);
      unaff_R15 = CONCAT44(uStack_264,uStack_268);
      uStack_1d0 = 0;
      local_200 = "music_volume_set";
      uStack_1f8 = (undefined **)&DAT_00000010;
      local_1f0 = "l";
      uStack_1e8 = 5;
      uStack_1e0 = param_1 + 0x470;
      local_1d8 = param_1 + 0x670;
      FUN_140174416(&local_280);
      cVar8 = (char)local_280;
      fVar23 = local_280._4_4_;
      if ((char)local_280 == -1) {
        *(undefined8 *)(param_1 + 0x688) = uVar18;
        *(undefined8 *)(param_1 + 0x690) = uVar5;
        *(undefined8 *)(param_1 + 0x698) = unaff_R15;
        *(float *)(param_1 + 0x6c0) = local_280._4_4_;
        *(undefined1 *)(param_1 + 0x6c4) = 0;
        *(undefined8 *)(param_1 + 0x6e8) = *(undefined8 *)(param_1 + 0x6a8);
        *(undefined8 *)(param_1 + 0x6f0) = *(undefined8 *)(param_1 + 0x6b0);
        *(undefined8 *)(param_1 + 0x6c8) = *(undefined8 *)(param_1 + 0x688);
        *(undefined8 *)(param_1 + 0x6d0) = *(undefined8 *)(param_1 + 0x690);
        *(undefined8 *)(param_1 + 0x6d8) = *(undefined8 *)(param_1 + 0x698);
        *(undefined8 *)(param_1 + 0x6e0) = *(undefined8 *)(param_1 + 0x6a0);
        *(undefined8 *)(param_1 + 0x6f8) = *(undefined8 *)(param_1 + 0x6b8);
        *(undefined4 *)(param_1 + 0x700) = *(undefined4 *)(param_1 + 0x6c0);
        *(undefined1 *)(param_1 + 0x704) = *(undefined1 *)(param_1 + 0x6c4);
        *(undefined2 *)(param_1 + 0x705) = *(undefined2 *)(param_1 + 0x6c5);
        *(undefined1 *)(param_1 + 0x707) = *(undefined1 *)(param_1 + 0x6c7);
        *(undefined1 *)(param_1 + 0x748) = 0;
        param_2 = local_288;
        goto LAB_140173c00;
      }
      local_28c = local_280._1_1_;
      local_28a = local_280._2_2_;
      local_288 = (undefined **)CONCAT44(uStack_274,uStack_278);
      ppuVar13 = (undefined **)CONCAT44(uStack_26c,uStack_270);
      uVar21 = CONCAT44(uStack_264,uStack_268);
      FUN_1400011d8(uVar18,uVar5,1,1);
    }
    else {
      local_28c = local_280._1_1_;
      local_28a = local_280._2_2_;
      local_288 = (undefined **)CONCAT44(uStack_274,uStack_278);
      ppuVar13 = (undefined **)CONCAT44(uStack_26c,uStack_270);
      uVar21 = CONCAT44(uStack_264,uStack_268);
      cVar8 = (char)local_280;
      fVar23 = local_280._4_4_;
    }
    FUN_140085521(param_1 + 0x470);
    uVar18 = 1;
LAB_140174271:
    FUN_1400855b0(param_1 + 0x670);
    *(undefined1 *)(param_1 + 0x750) = 1;
    FUN_1401746bf(param_1 + 0x470);
    local_8f = local_28c;
    local_8e = local_28a;
    local_88 = local_288;
    local_98 = uVar18;
    local_90 = cVar8;
    local_8c = fVar23;
    local_80 = ppuVar13;
    local_78 = uVar21;
    FUN_140469a10(&local_200,param_1,0x168);
    local_230 = *(undefined ***)(param_1 + 0x178);
    local_240 = *(undefined4 *)(param_1 + 0x168);
    uStack_23c = *(undefined4 *)(param_1 + 0x16c);
    uStack_238 = *(undefined4 *)(param_1 + 0x170);
    fStack_234 = *(float *)(param_1 + 0x174);
    FUN_14009f6b9(&local_200,*(undefined8 *)(param_1 + 0x180),&local_98,&local_240,
                  CONCAT44(uVar24,*(undefined4 *)(param_1 + 0x758)),*(undefined4 *)(param_1 + 0x75c)
                 );
    uVar11 = 1;
    uVar18 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x750) != '\x03') {
      ppuVar13 = &PTR_s_src_lib_rs_1404f6f38;
      goto LAB_1401743ed;
    }
    if (*(char *)(param_1 + 0x748) == '\0') {
LAB_140173c00:
      *(undefined8 *)(param_1 + 0x738) = *(undefined8 *)(param_1 + 0x6f8);
      *(undefined4 *)(param_1 + 0x740) = *(undefined4 *)(param_1 + 0x700);
      *(undefined1 *)(param_1 + 0x744) = *(undefined1 *)(param_1 + 0x704);
      *(undefined2 *)(param_1 + 0x745) = *(undefined2 *)(param_1 + 0x705);
      *(undefined1 *)(param_1 + 0x747) = *(undefined1 *)(param_1 + 0x707);
      *(undefined8 *)(param_1 + 0x728) = *(undefined8 *)(param_1 + 0x6e8);
      *(undefined8 *)(param_1 + 0x730) = *(undefined8 *)(param_1 + 0x6f0);
      *(undefined8 *)(param_1 + 0x718) = *(undefined8 *)(param_1 + 0x6d8);
      *(undefined8 *)(param_1 + 0x720) = *(undefined8 *)(param_1 + 0x6e0);
      *(undefined4 *)(param_1 + 0x708) = *(undefined4 *)(param_1 + 0x6c8);
      *(undefined4 *)(param_1 + 0x70c) = *(undefined4 *)(param_1 + 0x6cc);
      *(undefined4 *)(param_1 + 0x710) = *(undefined4 *)(param_1 + 0x6d0);
      *(undefined4 *)(param_1 + 0x714) = *(undefined4 *)(param_1 + 0x6d4);
    }
    else if (*(char *)(param_1 + 0x748) != '\x03') {
      ppuVar13 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1401743ed;
    }
    if (*(char *)(param_1 + 0x744) == '\0') {
      *(undefined1 *)(param_1 + 0x745) = 1;
      *(undefined4 *)(param_1 + 0x720) = *(undefined4 *)(param_1 + 0x708);
      *(undefined4 *)(param_1 + 0x724) = *(undefined4 *)(param_1 + 0x70c);
      *(undefined4 *)(param_1 + 0x728) = *(undefined4 *)(param_1 + 0x710);
      *(undefined4 *)(param_1 + 0x72c) = *(undefined4 *)(param_1 + 0x714);
      *(undefined8 *)(param_1 + 0x730) = *(undefined8 *)(param_1 + 0x718);
      unaff_XMM6_Da = *(float *)(param_1 + 0x740);
      cVar8 = FUN_1401745b7(*(undefined8 *)(param_1 + 0x728));
      if (((uint)((int)unaff_XMM6_Da * 2) < 0xff000000) && (cVar8 != '\0')) {
        fVar23 = 0.0;
        if (0.0 <= unaff_XMM6_Da) {
          fVar23 = unaff_XMM6_Da;
        }
        *(undefined1 *)(param_1 + 0x745) = 0;
        local_250 = *(undefined8 *)(param_1 + 0x718);
        local_260 = *(undefined ***)(param_1 + 0x708);
        uStack_258 = *(undefined ***)(param_1 + 0x710);
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        unaff_XMM6_Da = 1.0;
        if (fVar23 <= 1.0) {
          unaff_XMM6_Da = fVar23;
        }
        uVar4 = (ulonglong)(DAT_1405c9530 != 2);
        lVar17 = (&DAT_1405c9528)[uVar4 * 8];
        do {
          lVar15 = DAT_1405c9628;
          LOCK();
          lVar19 = DAT_1405c9628 + 1;
          UNLOCK();
          bVar22 = DAT_1405c9628 == 0;
          DAT_1405c9628 = lVar19;
        } while (bVar22);
        lVar19 = lVar17 + 0x2c8;
        if ((&DAT_1405c9520)[uVar4 * 8] != 0) {
          lVar19 = lVar17 + 0x3c0;
        }
        uVar10 = (ulonglong)(uint)((int)(&DAT_1405c9520)[uVar4 * 8] << 8);
        plVar2 = *(longlong **)(lVar17 + 0x210 + uVar10);
        local_288 = param_2;
        if (plVar2 != (longlong *)0x0) {
          LOCK();
          lVar1 = *plVar2;
          *plVar2 = *plVar2 + 1;
          UNLOCK();
          if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) {
LAB_140174403:
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          unaff_R15 = *(undefined8 *)(lVar17 + 8 + (uVar10 | 0x210));
          LOCK();
          lVar17 = *plVar2;
          *plVar2 = *plVar2 + 1;
          UNLOCK();
          if (*plVar2 == 0 || SCARRY8(lVar17,1) != *plVar2 < 0) goto LAB_140174403;
        }
        local_200 = (char *)0x0;
        uStack_1f8 = (undefined **)0x0;
        local_1f0 = (char *)0x0;
        local_280 = (undefined **)CONCAT44((undefined4)local_260,(undefined4)local_280);
        uStack_278 = local_260._4_4_;
        uStack_274 = (undefined4)uStack_258;
        uStack_270 = uStack_258._4_4_;
        uStack_26c = (undefined4)local_250;
        uStack_268 = (undefined4)((ulonglong)local_250 >> 0x20);
        uVar10 = FUN_140361f10(0,0x180);
        if (uVar10 == 0) {
          FUN_14046a644(0x80,0x100);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        uVar14 = uVar10 & 0xffffffffffffff80;
        lVar17 = uVar14 + 0x80;
        *(ulonglong *)(uVar14 + 0x78) = uVar10;
        *(undefined8 *)(uVar14 + 0x80) = 0xcc;
        *(undefined8 *)(uVar14 + 0x88) = 0;
        *(undefined ***)(uVar14 + 0x90) = &PTR_FUN_1404e8270;
        *(undefined8 *)(uVar14 + 0x98) = 0;
        *(longlong **)(uVar14 + 0xa0) = plVar2;
        *(undefined8 *)(uVar14 + 0xa8) = unaff_R15;
        *(longlong *)(uVar14 + 0xb0) = lVar15;
        *(undefined4 *)(uVar14 + 0xb8) = 0;
        *(undefined ***)(uVar14 + 0xbc) = local_280;
        *(ulonglong *)(uVar14 + 0xc4) = CONCAT44(uStack_274,uStack_278);
        *(ulonglong *)(uVar14 + 200) = CONCAT44(uStack_270,uStack_274);
        *(ulonglong *)(uVar14 + 0xd0) = CONCAT44(uStack_268,uStack_26c);
        *(float *)(uVar14 + 0xd8) = unaff_XMM6_Da;
        *(undefined4 *)(uVar14 + 0xe0) = (undefined4)local_200;
        *(float *)(uVar14 + 0xe4) = local_200._4_4_;
        *(undefined4 *)(uVar14 + 0xe8) = (undefined4)uStack_1f8;
        *(undefined4 *)(uVar14 + 0xec) = uStack_1f8._4_4_;
        *(undefined4 *)(uVar14 + 0xf0) = (undefined4)local_1f0;
        *(undefined4 *)(uVar14 + 0xf4) = local_1f0._4_4_;
        *(undefined4 *)(uVar14 + 0xf8) = (undefined4)uStack_1e8;
        *(undefined4 *)(uVar14 + 0xfc) = uStack_1e8._4_4_;
        *(longlong **)(uVar14 + 0x100) = plVar2;
        *(undefined8 *)(uVar14 + 0x108) = unaff_R15;
        lVar15 = lVar17;
        bVar7 = FUN_1403f0365(lVar19,lVar17,&DAT_1405c9520 + uVar4 * 8);
        if ((lVar15 != 0 & bVar7) == 1) {
          local_200 = (char *)&local_280;
          uStack_1f8 = (undefined **)FUN_14001fa50;
          local_280 = (undefined **)lVar15;
          FUN_14046bfb0(&DAT_14056852d,&local_200,&PTR_s_sr_1404f78a8);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        *(longlong *)(param_1 + 0x738) = lVar17;
        param_2 = local_288;
        goto LAB_140173eee;
      }
      uVar18 = 0x12;
      ppuVar13 = (undefined **)FUN_140361f10(0,0x12);
      if (ppuVar13 == (undefined **)0x0) {
        FUN_14046a627(1,0x12);
        goto LAB_140174403;
      }
      *(undefined4 *)ppuVar13 = 0x6f6c6156;
      builtin_strncpy((char *)((longlong)ppuVar13 + 4),"re n",4);
      *(undefined4 *)(ppuVar13 + 1) = 0x76206e6f;
      builtin_strncpy((char *)((longlong)ppuVar13 + 0xc),"alid",4);
      *(undefined2 *)(ppuVar13 + 2) = 0x2e6f;
      ppuVar16 = (undefined **)&DAT_00000012;
LAB_14017402b:
      if (*(char *)(param_1 + 0x745) != '\0') {
        FUN_1400011d8(*(undefined8 *)(param_1 + 0x720),*(undefined8 *)(param_1 + 0x728),1,1);
      }
LAB_140174053:
      *(undefined1 *)(param_1 + 0x745) = 0;
      *(undefined1 *)(param_1 + 0x744) = 1;
      if (ppuVar16 != (undefined **)0xfffffffffffffffe) {
        FUN_140174667(param_1 + 0x708);
        if (ppuVar16 == (undefined **)0xffffffffffffffff) {
          FUN_1400bcc63(&local_240,(ulonglong)ppuVar13 & 0xffffff01);
          fVar23 = fStack_234;
          if ((char *)CONCAT44(uStack_23c,local_240) == (char *)0xffffffffffffffff) {
            local_28a = uStack_238._2_2_;
            local_28c = uStack_238._1_1_;
            local_288 = local_230;
            ppuVar13 = (undefined **)CONCAT44(uStack_224,local_228);
            uVar21 = CONCAT44(uStack_21c,uStack_220);
            uVar18 = 0;
            cVar8 = (char)uStack_238;
          }
          else {
            local_1d8 = local_218;
            uStack_1d0 = uStack_210;
            uStack_1e8 = CONCAT44(uStack_224,local_228);
            uStack_1e0 = CONCAT44(uStack_21c,uStack_220);
            uStack_1f8 = (undefined **)
                         CONCAT62(CONCAT42(fStack_234,uStack_238._2_2_),(short)uStack_238);
            local_1f0 = (char *)local_230;
            local_280 = (undefined **)&local_260;
            local_260 = (undefined **)0x0;
            uStack_258 = (undefined **)0x1;
            local_250 = 0;
            uStack_270 = 0x60000020;
            uStack_26c = 0;
            uStack_278 = 0x40542088;
            uStack_274 = 1;
            local_200 = (char *)CONCAT44(uStack_23c,local_240);
            cVar8 = FUN_1403be485();
            uVar21 = local_250;
            ppuVar13 = uStack_258;
            if (cVar8 != '\0') goto LAB_140174375;
            local_288 = local_260;
            FUN_1400827b6(&local_200);
            uVar18 = 1;
            cVar8 = '\x03';
          }
        }
        else {
          local_260 = ppuVar16;
          uStack_258 = ppuVar13;
          local_250 = uVar18;
          FUN_14009f58d(&local_200);
          if ((char)local_200 == -1) {
            local_248 = uStack_1f8;
            local_200 = (char *)&local_280;
            local_280 = (undefined **)0x0;
            uStack_278 = 1;
            uStack_274 = 0;
            uStack_270 = 0;
            uStack_26c = 0;
            local_1f0 = (char *)0x60000020;
            uStack_1f8 = &PTR_DAT_140542088;
            cVar8 = FUN_14034e2be();
            if (cVar8 != '\0') {
LAB_140174375:
              FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,
                            &local_28b,&DAT_14053ecc8,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
              pcVar3 = (code *)invalidInstructionException();
              (*pcVar3)();
            }
            local_288 = local_280;
            ppuVar13 = (undefined **)CONCAT44(uStack_274,uStack_278);
            uVar21 = CONCAT44(uStack_26c,uStack_270);
            FUN_140068999(&local_248);
            cVar8 = '\x03';
          }
          else {
            local_28c = local_200._1_1_;
            local_28a = local_200._2_2_;
            local_288 = uStack_1f8;
            ppuVar13 = (undefined **)local_1f0;
            uVar21 = uStack_1e8;
            cVar8 = (char)local_200;
            unaff_XMM6_Da = local_200._4_4_;
          }
          uVar18 = 1;
          fVar23 = unaff_XMM6_Da;
        }
        *(undefined1 *)(param_1 + 0x748) = 1;
        FUN_140085521(param_1 + 0x470);
        goto LAB_140174271;
      }
    }
    else {
      if (*(char *)(param_1 + 0x744) != '\x03') {
        ppuVar13 = &PTR_s_sr_1404f78c0;
LAB_1401743ed:
        FUN_14046c400(ppuVar13);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      lVar17 = *(longlong *)(param_1 + 0x738);
LAB_140173eee:
      local_200 = (char *)0x2;
      uVar9 = FUN_1403f6d7e(param_2);
      if ((char)uVar9 == '\x02') {
        uVar12 = 0;
LAB_140173f27:
        (**(code **)(*(longlong *)(lVar17 + 0x10) + 0x18))(lVar17,&local_200,param_2);
        uVar18 = uStack_1e8;
        ppuVar13 = (undefined **)local_1f0;
        ppuVar16 = uStack_1f8;
        pcVar6 = local_200;
        uVar12 = uVar12 & 0xff;
        if (local_200 != (char *)0x2) {
          uVar12 = 0;
        }
        FUN_1403f9c69(uVar12,uVar9);
        if (pcVar6 != (char *)0x2) {
          if (pcVar6 != (char *)0x0) {
            pcVar20 = (char *)0x800000000000000c;
          }
          else {
            pcVar20 = (char *)0xffffffffffffffff;
          }
          plVar2 = *(longlong **)(param_1 + 0x738);
          LOCK();
          lVar17 = *plVar2;
          if (lVar17 == 0xcc) {
            *plVar2 = 0x84;
          }
          UNLOCK();
          if (lVar17 != 0xcc) {
            (**(code **)(plVar2[2] + 0x20))();
          }
          if (pcVar6 != (char *)0x0) {
            local_280 = (undefined **)&local_260;
            local_260 = (undefined **)0x0;
            uStack_258 = (undefined **)0x1;
            local_250 = 0;
            uStack_270 = 0x60000020;
            uStack_26c = 0;
            uStack_278 = 0x40542088;
            uStack_274 = 1;
            local_200 = pcVar20;
            uStack_1f8 = ppuVar16;
            local_1f0 = (char *)ppuVar13;
            uStack_1e8 = uVar18;
            cVar8 = FUN_1403be485();
            uVar18 = local_250;
            ppuVar13 = uStack_258;
            ppuVar16 = local_260;
            if (cVar8 != '\0') goto LAB_140174375;
            FUN_1400827b6(&local_200);
            goto LAB_14017402b;
          }
          goto LAB_140174053;
        }
      }
      else if ((uVar9 & 1) == 0) {
        uVar12 = uVar9 >> 8;
        uVar9 = uVar9 >> 0x10;
        goto LAB_140173f27;
      }
      *(undefined1 *)(param_1 + 0x744) = 3;
    }
    uVar11 = 3;
    *(undefined1 *)(param_1 + 0x748) = 3;
    *(undefined1 *)(param_1 + 0x750) = 3;
    uVar18 = 1;
  }
  *(undefined1 *)(param_1 + 0x760) = uVar11;
  return uVar18;
}


