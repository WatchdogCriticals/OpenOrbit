// FUN_14024bb41 @ 14024bb41 size=4684

void FUN_14024bb41(longlong *param_1,undefined8 *param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined4 uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined **ppuVar12;
  longlong lVar13;
  undefined1 *puVar14;
  byte bVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  longlong lVar18;
  undefined8 *puVar19;
  longlong lVar20;
  longlong lVar21;
  char cVar22;
  undefined1 uVar23;
  uint uVar24;
  longlong unaff_R14;
  longlong local_578;
  longlong local_570;
  longlong local_560;
  longlong local_558;
  longlong *local_550;
  undefined2 local_548;
  undefined1 local_546;
  undefined2 local_544;
  undefined1 local_542;
  undefined2 local_540;
  undefined1 local_53e;
  undefined2 local_53c;
  undefined1 local_53a;
  longlong *local_538;
  longlong local_530;
  undefined8 local_528;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 local_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  longlong local_508;
  longlong local_4f8;
  undefined4 local_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  longlong local_4b8;
  longlong *local_4b0;
  longlong *local_498;
  longlong *local_490;
  longlong *local_488;
  longlong *local_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  int local_408;
  undefined4 uStack_404;
  longlong *local_400;
  undefined8 local_3f8;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 local_3d8;
  undefined4 uStack_3d4;
  longlong local_3d0;
  undefined8 local_3c8 [37];
  undefined1 local_2a0 [152];
  undefined1 local_208 [152];
  undefined1 local_170 [152];
  undefined1 local_d8 [152];
  
  lVar20 = param_2[3];
  if (lVar20 != -1) {
    lVar13 = param_2[2];
    lVar21 = lVar13;
    if (lVar13 < 0) {
LAB_14024bbbd:
      uVar10 = 0;
      goto LAB_14024bc69;
    }
    uVar10 = param_2[1];
    if (lVar13 == 0) {
      local_570 = 1;
      local_560 = 0;
LAB_14024bc28:
      local_558 = param_2[4];
      local_530 = param_2[5];
      goto LAB_14024bc3a;
    }
    local_570 = FUN_140361f10(0,lVar13);
    if (local_570 != 0) {
      FUN_140469a10(local_570,uVar10,lVar13);
      local_560 = lVar13;
      goto LAB_14024bc28;
    }
    goto LAB_14024cd72;
  }
  lVar13 = param_2[2];
  lVar21 = lVar13;
  if (lVar13 < 0) goto LAB_14024bbbd;
  uVar10 = param_2[1];
  lVar20 = -1;
  if (lVar13 == 0) {
    local_570 = 1;
    lVar13 = 0;
    local_560 = 0;
  }
  else {
    local_570 = FUN_140361f10(0,lVar13);
    if (local_570 == 0) goto LAB_14024cd72;
    FUN_140469a10(local_570,uVar10,lVar13);
    local_560 = lVar13;
  }
LAB_14024bc3a:
  FUN_1400011d8(*param_2,uVar10,1,1);
  lVar2 = param_2[6];
  if (lVar2 == -1) {
    lVar18 = -1;
  }
  else {
    lVar21 = param_2[8];
    if (lVar21 < 0) {
      uVar10 = 0;
      goto LAB_14024bc69;
    }
    uVar10 = param_2[7];
    if (lVar21 == 0) {
      local_578 = 1;
      lVar18 = 0;
    }
    else {
      local_578 = FUN_140361f10(0,lVar21);
      if (local_578 == 0) {
        uVar10 = 1;
        goto LAB_14024bc69;
      }
      FUN_140469a10(local_578,uVar10,lVar21);
      lVar18 = lVar21;
    }
    FUN_1400011d8(lVar2,uVar10,1,1);
    unaff_R14 = lVar21;
  }
  cVar22 = '\x01';
  if ((char)*(undefined4 *)(param_2 + 0xf) != '\x02') {
    cVar22 = (char)*(undefined4 *)(param_2 + 0xf);
  }
  if (*(int *)(param_2 + 10) == -1) {
    bVar15 = *(byte *)((longlong)param_2 + 0x54);
    if (lVar20 == -1) goto LAB_14024bfa7;
LAB_14024bdfb:
    FUN_140083ac5(local_170);
    if (lVar13 == 0) {
      local_550 = (longlong *)0x1;
      local_538 = (longlong *)0x0;
    }
    else {
      local_550 = (longlong *)FUN_140361f10(0,lVar13);
      if (local_550 == (longlong *)0x0) goto LAB_14024cd72;
      FUN_140469a10(local_550,local_570,lVar13);
      local_538 = (longlong *)lVar13;
    }
    uVar24 = 0xffffffff;
    if (bVar15 != 0xff) {
      uVar24 = (uint)bVar15;
    }
    if (lVar18 == -1) {
      local_4f8._0_1_ = 0xff;
    }
    else {
      FUN_140062b19(&local_408,local_578,unaff_R14);
      if (local_408 == -1) {
        local_4b0 = local_400;
        local_4f8._0_1_ = SUB81(local_3f8,0);
        local_548 = local_3f8._1_2_;
        local_546 = local_3f8._3_1_;
      }
      else {
        FUN_1400011d8(local_400,local_3f8,1,1);
        local_4f8._0_1_ = 0xff;
      }
      FUN_1400011d8(lVar18,local_578,1,1);
    }
    FUN_14010341b(&local_408);
    ppuVar12 = local_3f8;
    plVar9 = local_400;
    lVar21 = CONCAT44(uStack_404,local_408);
    local_578 = CONCAT44(uStack_3ec,uStack_3f0);
    plVar8 = (longlong *)FUN_140361f10(0,0xf0);
    if (plVar8 == (longlong *)0x0) {
LAB_14024cd05:
      uVar10 = 0xf0;
LAB_14024cd27:
      FUN_14046a644(8,uVar10);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140469a10(plVar8,local_170,0x98);
    plVar8[0x13] = lVar21;
    plVar8[0x14] = (longlong)plVar9;
    plVar8[0x15] = lVar20;
    plVar8[0x16] = local_558;
    plVar8[0x17] = local_530;
    plVar8[0x18] = (longlong)local_538;
    plVar8[0x19] = (longlong)local_550;
    plVar8[0x1a] = lVar13;
    *(uint *)(plVar8 + 0x1b) = uVar24;
    plVar8[0x1c] = (longlong)local_4b0;
    *(undefined1 *)(plVar8 + 0x1d) = (undefined1)local_4f8;
    *(undefined2 *)((longlong)plVar8 + 0xe9) = local_548;
    *(undefined1 *)((longlong)plVar8 + 0xeb) = local_546;
    *(char *)((longlong)plVar8 + 0xec) = cVar22;
    local_3f8 = &PTR_FUN_1404f1718;
    local_408 = CONCAT31(local_408._1_3_,0x1d);
    local_400 = plVar8;
    FUN_1403b46cb(&local_478,param_3 + 0xb0);
    plVar9 = local_478;
    if (local_478 == (longlong *)0xffffffffffffffff) {
      FUN_1402188a8(&local_408,ppuVar12,local_578);
      ppuVar7 = local_3f8;
      plVar8 = local_400;
      lVar20 = CONCAT44(uStack_404,local_408);
      if (lVar20 != -1) {
        local_528._0_4_ = uStack_3f0;
        local_528._4_4_ = uStack_3ec;
        uStack_520 = local_3e8;
        uStack_51c = uStack_3e4;
        local_518 = uStack_3e0;
        uStack_514 = uStack_3dc;
        uStack_510 = local_3d8;
        uStack_50c = uStack_3d4;
        local_508 = local_3d0;
        puVar17 = local_3c8;
        puVar19 = &local_478;
        for (lVar13 = 0xe; lVar13 != 0; lVar13 = lVar13 + -1) {
          *puVar19 = *puVar17;
          puVar17 = puVar17 + 1;
          puVar19 = puVar19 + 1;
        }
        FUN_1402193f0(ppuVar12,local_578);
        plVar9 = (longlong *)FUN_140361f10(0,0xc0);
        if (plVar9 == (longlong *)0x0) {
LAB_14024cd1d:
          uVar10 = 0xc0;
          goto LAB_14024cd27;
        }
        *plVar9 = 1;
        plVar9[1] = 1;
        plVar9[2] = lVar20;
        plVar9[3] = (longlong)plVar8;
        plVar9[4] = (longlong)ppuVar7;
LAB_14024c59c:
        *(undefined4 *)(plVar9 + 5) = (undefined4)local_528;
        *(undefined4 *)((longlong)plVar9 + 0x2c) = local_528._4_4_;
        *(undefined4 *)(plVar9 + 6) = uStack_520;
        *(undefined4 *)((longlong)plVar9 + 0x34) = uStack_51c;
        plVar9[7] = CONCAT44(uStack_514,local_518);
        plVar9[8] = CONCAT44(uStack_50c,uStack_510);
        plVar9[9] = local_508;
        plVar8 = &local_478;
        plVar11 = plVar9 + 10;
        for (lVar20 = 0xe; lVar20 != 0; lVar20 = lVar20 + -1) {
          *plVar11 = *plVar8;
          plVar8 = plVar8 + 1;
          plVar11 = plVar11 + 1;
        }
        lVar21 = -1;
        goto LAB_14024c9c7;
      }
      lVar21 = -0x7ffffffffffffff0;
    }
    else {
      local_528 = uStack_470;
      _uStack_520 = CONCAT44(uStack_464,local_468);
      lVar21 = -0x8000000000000000;
    }
  }
  else {
    FUN_1403bbac9(&local_408,param_2 + 10,param_4,param_5);
    plVar9 = local_400;
    if (CONCAT44(uStack_404,local_408) != -1) {
      param_1[6] = CONCAT44(uStack_3d4,local_3d8);
      *(undefined4 *)(param_1 + 4) = local_3e8;
      *(undefined4 *)((longlong)param_1 + 0x24) = uStack_3e4;
      *(undefined4 *)(param_1 + 5) = uStack_3e0;
      *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_3dc;
      *(undefined4 *)(param_1 + 2) = (undefined4)local_3f8;
      *(undefined4 *)((longlong)param_1 + 0x14) = local_3f8._4_4_;
      *(undefined4 *)(param_1 + 3) = uStack_3f0;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_3ec;
      *param_1 = CONCAT44(uStack_404,local_408);
      param_1[1] = (longlong)local_400;
      if (lVar20 != -1) {
        FUN_1400011d8(lVar20,local_558,1,1);
      }
      FUN_1400011d8(local_560,local_570,1,1);
      if (lVar18 == -1) {
        return;
      }
      FUN_1400011d8(lVar18,local_578,1,1);
      return;
    }
    if (local_400[2] == -1) {
      local_498 = (longlong *)0xffffffffffffffff;
      local_490 = (longlong *)local_400[3];
      local_488 = (longlong *)local_400[4];
    }
    else {
      FUN_1402ae1b7(&local_498);
    }
    local_550 = local_490;
    plVar8 = local_498;
    local_480 = (longlong *)plVar9[5];
    local_478 = local_488;
    LOCK();
    *plVar9 = *plVar9 + -1;
    UNLOCK();
    uStack_470 = local_480;
    if (*plVar9 == 0) {
      FUN_1403bbbec(plVar9);
    }
    uVar1 = (undefined4)local_478;
    uVar4 = local_478._4_4_;
    uVar5 = (undefined4)uStack_470;
    uVar6 = uStack_470._4_4_;
    if (plVar8 == (longlong *)0xfffffffffffffffe) {
      bVar15 = 0xff;
      if (lVar20 != -1) goto LAB_14024bdfb;
LAB_14024bfa7:
      FUN_140083ac5(local_d8);
      if (lVar13 == 0) {
        lVar20 = 1;
        local_558 = 0;
      }
      else {
        lVar20 = FUN_140361f10(0,lVar13);
        if (lVar20 == 0) {
LAB_14024cd72:
          uVar10 = 1;
          lVar21 = lVar13;
LAB_14024bc69:
          FUN_14046a627(uVar10,lVar21);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        FUN_140469a10(lVar20,local_570,lVar13);
        local_558 = lVar13;
      }
      uVar24 = 0xffffffff;
      if (bVar15 != 0xff) {
        uVar24 = (uint)bVar15;
      }
      if (lVar18 == -1) {
        uVar23 = 0xff;
      }
      else {
        FUN_140062b19(&local_408,local_578,unaff_R14);
        if (local_408 == -1) {
          local_550 = local_400;
          local_544 = local_3f8._1_2_;
          local_542 = local_3f8._3_1_;
          uVar23 = (undefined1)local_3f8;
        }
        else {
          FUN_1400011d8(local_400,local_3f8,1,1);
          uVar23 = 0xff;
        }
        FUN_1400011d8(lVar18,local_578,1,1);
      }
      FUN_14010341b(&local_408);
      ppuVar12 = local_3f8;
      plVar9 = local_400;
      lVar21 = CONCAT44(uStack_404,local_408);
      local_578 = CONCAT44(uStack_3ec,uStack_3f0);
      plVar8 = (longlong *)FUN_140361f10(0,0xd8);
      if (plVar8 == (longlong *)0x0) {
LAB_14024cd11:
        uVar10 = 0xd8;
        goto LAB_14024cd27;
      }
      FUN_140469a10(plVar8,local_d8,0x98);
      plVar8[0x13] = lVar21;
      plVar8[0x14] = (longlong)plVar9;
      plVar8[0x15] = local_558;
      plVar8[0x16] = lVar20;
      plVar8[0x17] = lVar13;
      *(uint *)(plVar8 + 0x18) = uVar24;
      plVar8[0x19] = (longlong)local_550;
      *(undefined1 *)(plVar8 + 0x1a) = uVar23;
      *(undefined2 *)((longlong)plVar8 + 0xd1) = local_544;
      *(undefined1 *)((longlong)plVar8 + 0xd3) = local_542;
      *(char *)((longlong)plVar8 + 0xd4) = cVar22;
      local_3f8 = &PTR_FUN_1404f16f8;
      local_408 = CONCAT31(local_408._1_3_,0x1d);
      local_400 = plVar8;
      FUN_1403b46cb(&local_478,param_3 + 0xb0);
      plVar9 = local_478;
      if (local_478 == (longlong *)0xffffffffffffffff) {
        FUN_1402188a8(&local_408,ppuVar12,local_578);
        ppuVar7 = local_3f8;
        plVar8 = local_400;
        lVar20 = CONCAT44(uStack_404,local_408);
        if (lVar20 != -1) {
          local_528._0_4_ = uStack_3f0;
          local_528._4_4_ = uStack_3ec;
          uStack_520 = local_3e8;
          uStack_51c = uStack_3e4;
          local_518 = uStack_3e0;
          uStack_514 = uStack_3dc;
          uStack_510 = local_3d8;
          uStack_50c = uStack_3d4;
          local_508 = local_3d0;
          puVar17 = local_3c8;
          puVar19 = &local_478;
          for (lVar13 = 0xe; lVar13 != 0; lVar13 = lVar13 + -1) {
            *puVar19 = *puVar17;
            puVar17 = puVar17 + 1;
            puVar19 = puVar19 + 1;
          }
          FUN_1402193f0(ppuVar12,local_578);
          plVar9 = (longlong *)FUN_140361f10(0,0xc0);
          if (plVar9 == (longlong *)0x0) goto LAB_14024cd1d;
          *plVar9 = 1;
          plVar9[1] = 1;
          plVar9[2] = lVar20;
          plVar9[3] = (longlong)plVar8;
          plVar9[4] = (longlong)ppuVar7;
          goto LAB_14024c59c;
        }
        lVar21 = -0x7ffffffffffffff0;
      }
      else {
        local_528 = uStack_470;
        _uStack_520 = CONCAT44(uStack_464,local_468);
        lVar21 = -0x8000000000000000;
      }
    }
    else {
      if (lVar20 != -1) {
        FUN_140083ac5(local_2a0);
        if (lVar13 == 0) {
          local_4f8 = 0;
          local_538 = (longlong *)0x1;
        }
        else {
          local_538 = (longlong *)FUN_140361f10(0,lVar13);
          if (local_538 == (longlong *)0x0) goto LAB_14024cd72;
          FUN_140469a10(local_538,local_570,lVar13);
          local_4f8 = lVar13;
        }
        if (lVar18 == -1) {
          uVar23 = 0xff;
        }
        else {
          FUN_140062b19(&local_408,local_578,unaff_R14);
          if (local_408 == -1) {
            local_4b0 = local_400;
            local_540 = local_3f8._1_2_;
            local_53e = local_3f8._3_1_;
            uVar23 = (undefined1)local_3f8;
          }
          else {
            FUN_1400011d8(local_400,local_3f8,1,1);
            uVar23 = 0xff;
          }
          FUN_1400011d8(lVar18,local_578,1,1);
        }
        uStack_470 = local_550;
        local_468 = uVar1;
        uStack_464 = uVar4;
        uStack_460 = uVar5;
        uStack_45c = uVar6;
        local_478 = plVar8;
        FUN_1403c0587(&local_408);
        plVar9 = local_400;
        lVar21 = CONCAT44(uStack_404,local_408);
        if (lVar21 != -1) {
          local_4b8 = CONCAT44(uStack_3d4,local_3d8);
          local_4c8 = CONCAT44(uStack_3e4,local_3e8);
          uStack_4c0 = CONCAT44(uStack_3dc,uStack_3e0);
          local_4d8 = (undefined4)local_3f8;
          uStack_4d4 = local_3f8._4_4_;
          uStack_4d0 = uStack_3f0;
          uStack_4cc = uStack_3ec;
          FUN_1400011d8(local_4f8,local_538,1,1);
          FUN_1400011d8(lVar20,local_558,1,1);
          puVar14 = local_2a0;
          goto LAB_14024c9c2;
        }
        FUN_14010341b(&local_408);
        ppuVar12 = local_3f8;
        plVar8 = local_400;
        lVar21 = CONCAT44(uStack_404,local_408);
        local_578 = CONCAT44(uStack_3ec,uStack_3f0);
        plVar11 = (longlong *)FUN_140361f10(0,0xf0);
        if (plVar11 != (longlong *)0x0) {
          FUN_140469a10(plVar11,local_2a0,0x98);
          plVar11[0x13] = lVar21;
          plVar11[0x14] = (longlong)plVar8;
          plVar11[0x15] = lVar20;
          plVar11[0x16] = local_558;
          plVar11[0x17] = local_530;
          plVar11[0x18] = local_4f8;
          plVar11[0x19] = (longlong)local_538;
          plVar11[0x1a] = lVar13;
          plVar11[0x1b] = (longlong)plVar9;
          plVar11[0x1c] = (longlong)local_4b0;
          *(undefined1 *)(plVar11 + 0x1d) = uVar23;
          *(undefined2 *)((longlong)plVar11 + 0xe9) = local_540;
          *(undefined1 *)((longlong)plVar11 + 0xeb) = local_53e;
          *(char *)((longlong)plVar11 + 0xec) = cVar22;
          local_3f8 = &PTR_FUN_1404f1758;
          local_408 = CONCAT31(local_408._1_3_,0x1d);
          local_400 = plVar11;
          FUN_1403b46cb(&local_478,param_3 + 0xb0);
          if (local_478 == (longlong *)0xffffffffffffffff) goto LAB_14024cc4f;
          local_528 = uStack_470;
          _uStack_520 = CONCAT44(uStack_464,local_468);
          lVar21 = -0x8000000000000000;
          plVar9 = local_478;
          goto LAB_14024c4ab;
        }
        goto LAB_14024cd05;
      }
      FUN_140083ac5(local_208);
      if (lVar13 == 0) {
        local_558 = 0;
        lVar20 = 1;
      }
      else {
        lVar20 = FUN_140361f10(0,lVar13);
        if (lVar20 == 0) goto LAB_14024cd72;
        FUN_140469a10(lVar20,local_570,lVar13);
        local_558 = lVar13;
      }
      if (lVar18 == -1) {
        uVar23 = 0xff;
      }
      else {
        FUN_140062b19(&local_408,local_578,unaff_R14);
        if (local_408 == -1) {
          local_538 = local_400;
          local_53c = local_3f8._1_2_;
          local_53a = local_3f8._3_1_;
          uVar23 = (undefined1)local_3f8;
        }
        else {
          FUN_1400011d8(local_400,local_3f8,1,1);
          uVar23 = 0xff;
        }
        FUN_1400011d8(lVar18,local_578,1,1);
      }
      uStack_470 = local_550;
      local_468 = uVar1;
      uStack_464 = uVar4;
      uStack_460 = uVar5;
      uStack_45c = uVar6;
      local_478 = plVar8;
      FUN_1403c0587(&local_408);
      plVar9 = local_400;
      lVar21 = CONCAT44(uStack_404,local_408);
      if (lVar21 != -1) {
        local_4b8 = CONCAT44(uStack_3d4,local_3d8);
        local_4c8 = CONCAT44(uStack_3e4,local_3e8);
        uStack_4c0 = CONCAT44(uStack_3dc,uStack_3e0);
        local_4d8 = (undefined4)local_3f8;
        uStack_4d4 = local_3f8._4_4_;
        uStack_4d0 = uStack_3f0;
        uStack_4cc = uStack_3ec;
        FUN_1400011d8(local_558,lVar20,1,1);
        puVar14 = local_208;
LAB_14024c9c2:
        FUN_14007ea27(puVar14);
        goto LAB_14024c9c7;
      }
      FUN_14010341b(&local_408);
      ppuVar12 = local_3f8;
      plVar8 = local_400;
      lVar21 = CONCAT44(uStack_404,local_408);
      local_578 = CONCAT44(uStack_3ec,uStack_3f0);
      plVar11 = (longlong *)FUN_140361f10(0,0xd8);
      if (plVar11 == (longlong *)0x0) goto LAB_14024cd11;
      FUN_140469a10(plVar11,local_208,0x98);
      plVar11[0x13] = lVar21;
      plVar11[0x14] = (longlong)plVar8;
      plVar11[0x15] = local_558;
      plVar11[0x16] = lVar20;
      plVar11[0x17] = lVar13;
      plVar11[0x18] = (longlong)plVar9;
      plVar11[0x19] = (longlong)local_538;
      *(undefined1 *)(plVar11 + 0x1a) = uVar23;
      *(undefined2 *)((longlong)plVar11 + 0xd1) = local_53c;
      *(undefined1 *)((longlong)plVar11 + 0xd3) = local_53a;
      *(char *)((longlong)plVar11 + 0xd4) = cVar22;
      local_3f8 = &PTR_FUN_1404f1738;
      local_408 = CONCAT31(local_408._1_3_,0x1d);
      local_400 = plVar11;
      FUN_1403b46cb(&local_478,param_3 + 0xb0);
      if (local_478 == (longlong *)0xffffffffffffffff) {
LAB_14024cc4f:
        plVar9 = local_478;
        FUN_1402188a8(&local_408,ppuVar12,local_578);
        ppuVar7 = local_3f8;
        plVar8 = local_400;
        lVar20 = CONCAT44(uStack_404,local_408);
        if (lVar20 != -1) {
          local_528._0_4_ = uStack_3f0;
          local_528._4_4_ = uStack_3ec;
          uStack_520 = local_3e8;
          uStack_51c = uStack_3e4;
          local_518 = uStack_3e0;
          uStack_514 = uStack_3dc;
          uStack_510 = local_3d8;
          uStack_50c = uStack_3d4;
          local_508 = local_3d0;
          puVar17 = local_3c8;
          puVar19 = &local_478;
          for (lVar13 = 0xe; lVar13 != 0; lVar13 = lVar13 + -1) {
            *puVar19 = *puVar17;
            puVar17 = puVar17 + 1;
            puVar19 = puVar19 + 1;
          }
          FUN_1402193f0(ppuVar12,local_578);
          plVar9 = (longlong *)FUN_140361f10(0,0xc0);
          if (plVar9 == (longlong *)0x0) goto LAB_14024cd1d;
          *plVar9 = 1;
          plVar9[1] = 1;
          plVar9[2] = lVar20;
          plVar9[3] = (longlong)plVar8;
          plVar9[4] = (longlong)ppuVar7;
          goto LAB_14024c59c;
        }
        lVar21 = -0x7ffffffffffffff0;
      }
      else {
        local_528 = uStack_470;
        _uStack_520 = CONCAT44(uStack_464,local_468);
        lVar21 = -0x8000000000000000;
        plVar9 = local_478;
      }
    }
  }
LAB_14024c4ab:
  FUN_1402193f0(ppuVar12,local_578);
  local_4b8 = local_508;
  local_4c8 = CONCAT44(uStack_514,local_518);
  uStack_4c0 = CONCAT44(uStack_50c,uStack_510);
  local_4d8 = (undefined4)local_528;
  uStack_4d4 = local_528._4_4_;
  uStack_4d0 = uStack_520;
  uStack_4cc = uStack_51c;
LAB_14024c9c7:
  FUN_1400011d8(local_560,local_570,1,1);
  if (lVar21 == -1) {
    if (*(int *)(param_2 + 9) == 1) {
      uVar1 = *(undefined4 *)((longlong)param_2 + 0x4c);
      FUN_140084eba(&local_408,param_3);
      uVar10 = FUN_140229773(uVar1,&local_408);
      lVar20 = FUN_1403b4390(*(longlong *)(*(longlong *)(param_3 + 0x150) + 0x14b8) + 0x10);
      if (lVar20 == 0) {
        FUN_140485d9b();
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140193de0(&local_408,lVar20);
      plVar8 = local_400;
      if (local_408 == 1) {
        local_478 = local_400;
        uStack_470 = (longlong *)CONCAT71(uStack_470._1_7_,(undefined1)local_3f8);
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_478,
                      &PTR_LAB_14053ea08,&PTR_s____cargo_registry_src_index_crat_1404e5038);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar16 = CONCAT71((int7)((ulonglong)param_3 >> 8),(undefined1)local_3f8);
      plVar11 = local_400 + 1;
      FUN_140004610(&local_408,*(undefined8 *)(plVar9[0x15] + 0x18),
                    *(undefined8 *)(plVar9[0x15] + 0x20));
      plVar11 = (longlong *)FUN_140097c4f(plVar11,&local_408,uVar10);
      if (plVar11 != (longlong *)0x0) {
        LOCK();
        *plVar11 = *plVar11 + -1;
        UNLOCK();
        if (*plVar11 == 0) {
          FUN_1403b834f(plVar11);
        }
      }
      FUN_1400246e3(plVar8,uVar16 & 0xffffffff);
    }
    param_1[1] = (longlong)plVar9;
    *param_1 = -1;
  }
  else {
    param_1[6] = local_4b8;
    param_1[4] = local_4c8;
    param_1[5] = uStack_4c0;
    param_1[2] = CONCAT44(uStack_4d4,local_4d8);
    param_1[3] = CONCAT44(uStack_4cc,uStack_4d0);
    *param_1 = lVar21;
    param_1[1] = (longlong)plVar9;
  }
  return;
}


