// FUN_1400af8c5 @ 1400af8c5 size=2663

undefined8 FUN_1400af8c5(longlong param_1,undefined **param_2)

{
  char *pcVar1;
  longlong lVar2;
  undefined *puVar3;
  longlong *plVar4;
  code *pcVar5;
  undefined **ppuVar6;
  undefined8 *puVar7;
  byte bVar8;
  char cVar9;
  undefined **ppuVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  undefined **ppuVar14;
  ulonglong uVar15;
  longlong lVar16;
  char *pcVar17;
  uint uVar18;
  longlong unaff_RBP;
  int iVar19;
  longlong lVar20;
  char *pcVar21;
  uint uVar22;
  longlong lVar23;
  ulonglong *puVar24;
  undefined8 uVar25;
  bool bVar26;
  undefined8 in_stack_fffffffffffffd08;
  undefined4 uVar27;
  undefined1 local_2e1;
  longlong local_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  char *local_2c8;
  int iStack_2b8;
  undefined3 uStack_2b4;
  ulonglong *local_2b0;
  undefined8 local_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  ulonglong *local_288;
  undefined **ppuStack_280;
  longlong local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  char *local_258;
  undefined **local_250;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 local_238;
  longlong lStack_230;
  ulonglong *local_228;
  undefined **ppuStack_220;
  char *local_210;
  char local_208;
  undefined4 local_207;
  undefined3 uStack_203;
  char *local_200;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  ulonglong *local_1e8;
  undefined **ppuStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  ulonglong *local_1b0;
  undefined **ppuStack_1a8;
  undefined8 local_1a0;
  undefined8 local_68;
  char local_60;
  int iStack_5f;
  undefined3 uStack_5b;
  char *local_58;
  undefined **local_50;
  char *local_48;
  
  if (*(char *)(param_1 + 0x6d0) == '\0') {
    ppuVar14 = (undefined **)(param_1 + 0x188);
    FUN_140469a10(param_1 + 0x428,ppuVar14,0x2a0);
  }
  else {
    ppuVar14 = param_2;
    if (*(char *)(param_1 + 0x6d0) != '\x03') {
      ppuVar14 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
      goto LAB_1400b0314;
    }
  }
  uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
  lVar20 = param_1 + 0x428;
  if (*(char *)(param_1 + 0x6c0) == '\0') {
    puVar24 = (ulonglong *)(param_1 + 0x628);
    ppuStack_1a8 = (undefined **)0x1404e4878;
    local_1a0 = 6;
    local_1d8 = "reveal_item_in_dir";
    uStack_1d0 = (code *)&DAT_00000012;
    uStack_1c8 = "paths";
    uStack_1c0 = 5;
    uStack_1b8 = lVar20;
    local_1b0 = puVar24;
    uVar12 = FUN_1400b05d6();
    uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
    if ((uVar12 & 1) == 0) {
      if (*(char *)ppuVar14 == '\x04') {
        puVar3 = ppuVar14[2];
        pcVar17 = ppuVar14[3];
        pcVar21 = (char *)0x8000;
        if (pcVar17 < (char *)0x8000) {
          pcVar21 = pcVar17;
        }
        local_2e0 = lVar20;
        local_2b0 = puVar24;
        local_270 = param_1;
        local_250 = param_2;
        if (pcVar17 == (char *)0x0) {
          ppuVar10 = (undefined **)&DAT_00000008;
          pcVar21 = (char *)0x0;
        }
        else {
          iVar19 = (int)pcVar21 << 5;
          ppuVar10 = (undefined **)FUN_140361f10(0,iVar19);
          if (ppuVar10 == (undefined **)0x0) {
            FUN_14046a627(8,iVar19);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
        }
        local_2c8 = (char *)0x0;
        local_2d8 = pcVar21;
        uStack_2d0 = ppuVar10;
        for (unaff_RBP = 0; pcVar21 = local_2c8,
            uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20),
            (longlong)pcVar17 * 0x20 != unaff_RBP; unaff_RBP = unaff_RBP + 0x20) {
          FUN_1400b06a4(&local_2a8,puVar3 + unaff_RBP);
          puVar7 = local_2a8;
          ppuVar6 = uStack_2d0;
          uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
          ppuVar14 = (undefined **)CONCAT44(uStack_29c,uStack_2a0);
          if (local_2a8 == (undefined8 *)0xffffffffffffffff) {
            FUN_1400c6ae2(uStack_2d0,pcVar21);
            FUN_1400011d8(local_2d8,ppuVar6,8,0x20);
            param_1 = local_270;
            lVar20 = local_2e0;
            puVar24 = local_2b0;
            goto LAB_1400b00fa;
          }
          local_268 = (char *)CONCAT44(uStack_294,local_298);
          uStack_260 = (undefined **)CONCAT44(uStack_28c,uStack_290);
          if (pcVar21 == local_2d8) {
            FUN_140023bcf(&local_2d8);
            ppuVar10 = uStack_2d0;
          }
          *(undefined8 **)((longlong)ppuVar10 + unaff_RBP) = puVar7;
          *(undefined ***)((longlong)ppuVar10 + unaff_RBP + 8) = ppuVar14;
          pcVar1 = (char *)((longlong)ppuVar10 + unaff_RBP + 0x10);
          *(undefined4 *)pcVar1 = (undefined4)local_268;
          *(undefined4 *)(pcVar1 + 4) = local_268._4_4_;
          *(undefined4 *)(pcVar1 + 8) = (undefined4)uStack_260;
          *(undefined4 *)(pcVar1 + 0xc) = uStack_260._4_4_;
          local_2c8 = pcVar21 + 1;
        }
        lVar20 = local_2e0;
        param_1 = local_270;
        if (local_2d8 != (char *)0xffffffffffffffff) {
          *(char **)(local_270 + 0x640) = local_2d8;
          *(undefined ***)(local_270 + 0x648) = uStack_2d0;
          *(char **)(local_270 + 0x650) = local_2c8;
          *(undefined1 *)(local_270 + 0x660) = 0;
          *(undefined8 *)(local_270 + 0x668) = *(undefined8 *)(local_270 + 0x640);
          *(undefined8 *)(local_270 + 0x670) = *(undefined8 *)(local_270 + 0x648);
          *(undefined8 *)(local_270 + 0x678) = *(undefined8 *)(local_270 + 0x650);
          *(undefined8 *)(local_270 + 0x680) = *(undefined8 *)(local_270 + 0x658);
          *(undefined8 *)(local_270 + 0x688) = *(undefined8 *)(local_270 + 0x660);
          *(undefined1 *)(local_270 + 0x6b8) = 0;
          param_2 = local_250;
          goto LAB_1400afb54;
        }
        puVar24 = local_2b0;
        ppuVar14 = uStack_2d0;
      }
      else {
        ppuVar14 = (undefined **)FUN_14047d3ed(ppuVar14,&local_2e1,&DAT_1404f0e58);
      }
    }
LAB_1400b00fa:
    uStack_2a0 = 0x404f26c9;
    uStack_29c = 1;
    local_298 = 0x12;
    uStack_294 = 0;
    uStack_290 = 0x404efa53;
    uStack_28c = 1;
    local_288 = (ulonglong *)&DAT_00000005;
    local_2a8 = (undefined8 *)0x8000000000000008;
    local_2d8 = (char *)&local_268;
    local_268 = (char *)0x0;
    uStack_260 = (undefined **)0x1;
    local_258 = (char *)0x0;
    local_2c8 = (char *)0x60000020;
    uStack_2d0 = &PTR_DAT_140542088;
    ppuStack_280 = ppuVar14;
    cVar9 = FUN_1403be485();
    pcVar21 = local_258;
    ppuVar14 = uStack_260;
    pcVar17 = local_268;
    if (cVar9 != '\0') goto LAB_1400b0280;
    FUN_1400827b6(&local_2a8);
    FUN_140085521(lVar20);
    cVar9 = '\x03';
    uVar25 = 1;
LAB_1400b019c:
    FUN_1400855b0(puVar24);
    *(undefined1 *)(param_1 + 0x6c0) = 1;
    FUN_1400b0577(lVar20);
    uStack_5b = uStack_2b4;
    iStack_5f = iStack_2b8;
    local_68 = uVar25;
    local_60 = cVar9;
    local_58 = pcVar17;
    local_50 = ppuVar14;
    local_48 = pcVar21;
    FUN_140469a10(&local_1d8,param_1,0x168);
    local_298 = (undefined4)*(undefined8 *)(param_1 + 0x178);
    uStack_294 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x178) >> 0x20);
    local_2a8 = *(undefined8 **)(param_1 + 0x168);
    uStack_2a0 = *(undefined4 *)(param_1 + 0x170);
    uStack_29c = *(undefined4 *)(param_1 + 0x174);
    FUN_14009f6b9(&local_1d8,*(undefined8 *)(param_1 + 0x180),&local_68,&local_2a8,
                  CONCAT44(uVar27,*(undefined4 *)(param_1 + 0x6c8)),*(undefined4 *)(param_1 + 0x6cc)
                 );
    uVar13 = 1;
    uVar25 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x6c0) != '\x03') {
      ppuVar14 = &PTR_s____cargo_registry_src_index_crat_1404f6db0;
      goto LAB_1400b0314;
    }
    if (*(char *)(param_1 + 0x6b8) == '\0') {
LAB_1400afb54:
      *(undefined8 *)(param_1 + 0x6b0) = *(undefined8 *)(param_1 + 0x688);
      *(undefined8 *)(param_1 + 0x6a0) = *(undefined8 *)(param_1 + 0x678);
      *(undefined8 *)(param_1 + 0x6a8) = *(undefined8 *)(param_1 + 0x680);
      *(undefined8 *)(param_1 + 0x690) = *(undefined8 *)(param_1 + 0x668);
      *(undefined8 *)(param_1 + 0x698) = *(undefined8 *)(param_1 + 0x670);
    }
    else if (*(char *)(param_1 + 0x6b8) != '\x03') {
      ppuVar14 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1400b0314;
    }
    puVar24 = (ulonglong *)(param_1 + 0x690);
    local_2e0 = lVar20;
    if (*(char *)(param_1 + 0x6b0) == '\0') {
      local_2c8 = *(char **)(param_1 + 0x6a0);
      local_2d8 = (char *)*puVar24;
      uStack_2d0 = *(undefined ***)(param_1 + 0x698);
      local_2b0 = puVar24;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      uVar12 = (ulonglong)(DAT_1405c9530 != 2);
      lVar20 = (&DAT_1405c9528)[uVar12 * 8];
      do {
        lVar16 = DAT_1405c9628;
        LOCK();
        lVar23 = DAT_1405c9628 + 1;
        UNLOCK();
        bVar26 = DAT_1405c9628 == 0;
        DAT_1405c9628 = lVar23;
      } while (bVar26);
      lVar23 = lVar20 + 0x2c8;
      if ((&DAT_1405c9520)[uVar12 * 8] != 0) {
        lVar23 = lVar20 + 0x3c0;
      }
      uVar11 = (ulonglong)(uint)((int)(&DAT_1405c9520)[uVar12 * 8] << 8);
      plVar4 = *(longlong **)(lVar20 + 0x210 + uVar11);
      if (plVar4 != (longlong *)0x0) {
        LOCK();
        lVar2 = *plVar4;
        *plVar4 = *plVar4 + 1;
        UNLOCK();
        if (*plVar4 == 0 || SCARRY8(lVar2,1) != *plVar4 < 0) goto LAB_1400b02a9;
        unaff_RBP = *(longlong *)(lVar20 + 8 + (uVar11 | 0x210));
        LOCK();
        lVar20 = *plVar4;
        *plVar4 = *plVar4 + 1;
        UNLOCK();
        if (*plVar4 == 0 || SCARRY8(lVar20,1) != *plVar4 < 0) goto LAB_1400b02a9;
      }
      local_1d8 = (char *)0x0;
      uStack_1d0 = (code *)0x0;
      uStack_1c8 = (char *)0x0;
      local_2a8 = (undefined8 *)CONCAT44((undefined4)local_2d8,(undefined4)local_2a8);
      uStack_2a0 = local_2d8._4_4_;
      uStack_29c = (undefined4)uStack_2d0;
      local_298 = uStack_2d0._4_4_;
      uStack_294 = SUB84(local_2c8,0);
      uStack_290 = (undefined4)((ulonglong)local_2c8 >> 0x20);
      uVar11 = FUN_140361f10(0,0x180);
      if (uVar11 == 0) {
        FUN_14046a644(0x80,0x100);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      uVar15 = uVar11 & 0xffffffffffffff80;
      lVar20 = uVar15 + 0x80;
      *(ulonglong *)(uVar15 + 0x78) = uVar11;
      *(undefined8 *)(uVar15 + 0x80) = 0xcc;
      *(undefined8 *)(uVar15 + 0x88) = 0;
      *(undefined ***)(uVar15 + 0x90) = &PTR_FUN_140563818;
      *(undefined8 *)(uVar15 + 0x98) = 0;
      *(longlong **)(uVar15 + 0xa0) = plVar4;
      *(longlong *)(uVar15 + 0xa8) = unaff_RBP;
      *(longlong *)(uVar15 + 0xb0) = lVar16;
      *(undefined4 *)(uVar15 + 0xb8) = 0;
      *(undefined8 **)(uVar15 + 0xbc) = local_2a8;
      *(ulonglong *)(uVar15 + 0xc4) = CONCAT44(uStack_29c,uStack_2a0);
      *(ulonglong *)(uVar15 + 200) = CONCAT44(local_298,uStack_29c);
      *(ulonglong *)(uVar15 + 0xd0) = CONCAT44(uStack_290,uStack_294);
      *(undefined4 *)(uVar15 + 0xf8) = (undefined4)local_1d8;
      *(undefined4 *)(uVar15 + 0xfc) = local_1d8._4_4_;
      *(int *)(uVar15 + 0x100) = (int)uStack_1d0;
      *(undefined4 *)(uVar15 + 0x104) = uStack_1d0._4_4_;
      *(undefined4 *)(uVar15 + 0x108) = (undefined4)uStack_1c8;
      *(undefined4 *)(uVar15 + 0x10c) = uStack_1c8._4_4_;
      *(undefined4 *)(uVar15 + 0x110) = (undefined4)uStack_1c0;
      *(undefined4 *)(uVar15 + 0x114) = uStack_1c0._4_4_;
      *(longlong **)(uVar15 + 0x118) = plVar4;
      *(longlong *)(uVar15 + 0x120) = unaff_RBP;
      lVar16 = lVar20;
      bVar8 = FUN_1403f0365(lVar23,lVar20,&DAT_1405c9520 + uVar12 * 8);
      if ((lVar16 != 0 & bVar8) == 1) {
        local_1d8 = (char *)&local_2a8;
        uStack_1d0 = FUN_14001fa50;
        local_2a8 = (undefined8 *)lVar16;
        FUN_14046bfb0(&DAT_14056852d,&local_1d8,&PTR_s____cargo_registry_src_index_crat_1404f7830);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      *(longlong *)(param_1 + 0x6a8) = lVar20;
      puVar24 = local_2b0;
    }
    else {
      if (*(char *)(param_1 + 0x6b0) != '\x03') {
        ppuVar14 = &PTR_s____cargo_registry_src_index_crat_1404f7848;
LAB_1400b0314:
        FUN_14046c400(ppuVar14);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      lVar20 = *(longlong *)(param_1 + 0x6a8);
    }
    local_1d8 = (char *)0xfffffffffffffffd;
    uVar12 = FUN_1403f6d7e(param_2);
    uVar11 = uVar12 & 0xffffffff;
    if ((char)uVar11 == '\x02') {
      uVar22 = 0;
LAB_1400afdfd:
      (**(code **)(*(longlong *)(lVar20 + 0x10) + 0x18))(lVar20,&local_1d8,param_2);
      pcVar17 = local_1d8;
      uVar18 = 0;
      if (local_1d8 == (char *)0xfffffffffffffffd) {
        uVar18 = uVar22 & 0xff;
      }
      local_2a8 = (undefined8 *)uStack_1d0;
      uStack_2a0 = SUB84(uStack_1c8,0);
      uStack_29c = (undefined4)((ulonglong)uStack_1c8 >> 0x20);
      local_298 = (undefined4)uStack_1c0;
      uStack_294 = (undefined4)((ulonglong)uStack_1c0 >> 0x20);
      uStack_290 = (undefined4)uStack_1b8;
      uStack_28c = (undefined4)((ulonglong)uStack_1b8 >> 0x20);
      local_288 = local_1b0;
      ppuStack_280 = ppuStack_1a8;
      FUN_1403f9c69(uVar18,uVar11);
      if (pcVar17 != (char *)0xfffffffffffffffd) {
        if (pcVar17 == (char *)0xfffffffffffffffe) {
          pcVar17 = (char *)0x800000000000000c;
        }
        else {
          lStack_230 = CONCAT44(uStack_28c,uStack_290);
          local_228 = local_288;
          ppuStack_220 = ppuStack_280;
        }
        local_238 = CONCAT44(uStack_294,local_298);
        uStack_23c = uStack_29c;
        uStack_240 = uStack_2a0;
        uStack_244 = local_2a8._4_4_;
        local_248 = (undefined4)local_2a8;
        plVar4 = *(longlong **)(param_1 + 0x6a8);
        LOCK();
        lVar20 = *plVar4;
        if (lVar20 == 0xcc) {
          *plVar4 = 0x84;
        }
        UNLOCK();
        if (lVar20 != 0xcc) {
          (**(code **)(plVar4[2] + 0x20))();
        }
        *(undefined1 *)(param_1 + 0x6b0) = 1;
        FUN_1400b032c(puVar24);
        if (pcVar17 == (char *)0xffffffffffffffff) {
          FUN_14009f61f(&local_210);
          if (local_210 == (char *)0xffffffffffffffff) {
            uStack_2b4 = uStack_203;
            iStack_2b8 = local_207;
            ppuVar14 = (undefined **)CONCAT44(uStack_1f4,local_1f8);
            pcVar21 = (char *)CONCAT44(uStack_1ec,uStack_1f0);
            uVar25 = 0;
            pcVar17 = local_200;
            lVar20 = local_2e0;
            cVar9 = local_208;
          }
          else {
            local_1b0 = local_1e8;
            ppuStack_1a8 = ppuStack_1e0;
            uStack_1d0._0_4_ = local_207 << 8;
            uStack_1d0 = (code *)CONCAT44(CONCAT31(uStack_203,local_207._3_1_),(int)uStack_1d0);
            uStack_1c0 = CONCAT44(uStack_1f4,local_1f8);
            uStack_1b8 = CONCAT44(uStack_1ec,uStack_1f0);
            local_1d8 = local_210;
            uStack_1d0 = (code *)CONCAT71(uStack_1d0._1_7_,local_208);
            uStack_1c8 = local_200;
            local_2a8 = &local_2d8;
            local_2d8 = (char *)0x0;
            uStack_2d0 = (undefined **)0x1;
            local_2c8 = (char *)0x0;
            local_298 = 0x60000020;
            uStack_294 = 0;
            uStack_2a0 = 0x40542088;
            uStack_29c = 1;
            cVar9 = FUN_1403be485();
            pcVar21 = local_2c8;
            ppuVar14 = uStack_2d0;
            pcVar17 = local_2d8;
            lVar20 = local_2e0;
            if (cVar9 != '\0') goto LAB_1400b0280;
            FUN_1400827b6(&local_1d8);
            uVar25 = 1;
            cVar9 = '\x03';
          }
        }
        else {
          uStack_1d0 = (code *)CONCAT44(uStack_244,local_248);
          uStack_1c8 = (char *)CONCAT44(uStack_23c,uStack_240);
          uStack_1c0 = local_238;
          uStack_1b8 = lStack_230;
          local_1b0 = local_228;
          ppuStack_1a8 = ppuStack_220;
          local_1d8 = pcVar17;
          FUN_1400b0393(&local_2a8,&local_1d8);
          FUN_1400b049c(&local_1d8);
          if ((char)local_2a8 == -1) {
            local_268 = (char *)CONCAT44(uStack_29c,uStack_2a0);
            local_2a8 = &local_2d8;
            local_2d8 = (char *)0x0;
            uStack_2d0 = (undefined **)0x1;
            local_2c8 = (char *)0x0;
            local_298 = 0x60000020;
            uStack_294 = 0;
            uStack_2a0 = 0x40542088;
            uStack_29c = 1;
            cVar9 = FUN_14034e2be();
            pcVar21 = local_2c8;
            ppuVar14 = uStack_2d0;
            pcVar17 = local_2d8;
            lVar20 = local_2e0;
            if (cVar9 != '\0') {
LAB_1400b0280:
              FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,
                            &local_2e1,&DAT_14053ecc8,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
LAB_1400b02a9:
                    /* WARNING: Does not return */
              pcVar5 = (code *)invalidInstructionException();
              (*pcVar5)();
            }
            FUN_140068999(&local_268);
            cVar9 = '\x03';
          }
          else {
            uStack_2b4 = (undefined3)((ulonglong)local_2a8 >> 0x28);
            iStack_2b8 = local_2a8._1_4_;
            pcVar17 = (char *)CONCAT44(uStack_29c,uStack_2a0);
            ppuVar14 = (undefined **)CONCAT44(uStack_294,local_298);
            pcVar21 = (char *)CONCAT44(uStack_28c,uStack_290);
            lVar20 = local_2e0;
            cVar9 = (char)local_2a8;
          }
          uVar25 = 1;
        }
        *(undefined1 *)(param_1 + 0x6b8) = 1;
        FUN_140085521(lVar20);
        puVar24 = (ulonglong *)(param_1 + 0x628);
        goto LAB_1400b019c;
      }
    }
    else if ((uVar12 & 1) == 0) {
      uVar22 = (uint)(uVar12 >> 8) & 0xffffff;
      uVar11 = uVar12 >> 0x10 & 0xffff;
      goto LAB_1400afdfd;
    }
    uVar13 = 3;
    *(undefined1 *)(param_1 + 0x6b0) = 3;
    *(undefined1 *)(param_1 + 0x6b8) = 3;
    *(undefined1 *)(param_1 + 0x6c0) = 3;
    uVar25 = 1;
  }
  *(undefined1 *)(param_1 + 0x6d0) = uVar13;
  return uVar25;
}


