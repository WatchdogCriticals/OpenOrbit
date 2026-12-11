// FUN_14024ee0e @ 14024ee0e size=4604

void FUN_14024ee0e(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  undefined1 uVar4;
  longlong *plVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined **ppuVar11;
  undefined **ppuVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong *plVar21;
  longlong lVar22;
  longlong *plVar23;
  undefined8 uVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  longlong local_5e0;
  undefined8 local_5d8;
  longlong local_5d0;
  undefined **local_5c8;
  undefined4 local_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 local_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  longlong local_598;
  undefined8 local_590;
  undefined4 local_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 local_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  longlong local_568;
  undefined4 local_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  longlong *local_538;
  undefined1 local_530;
  undefined7 uStack_52f;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined4 local_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 local_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  longlong local_4f8;
  undefined1 local_4f0 [144];
  longlong local_460;
  longlong local_458;
  undefined1 local_3d0 [152];
  undefined1 local_338 [152];
  undefined1 local_2a0 [152];
  undefined1 local_208 [152];
  undefined1 local_170 [152];
  undefined1 local_d8 [152];
  
  lVar25 = param_2[6];
  if (lVar25 == -1) {
    if (param_2[9] == -2) {
      cVar3 = *(char *)((longlong)param_2 + 0x71);
      if (cVar3 == -1) {
        uVar4 = *(undefined1 *)(param_2 + 0xe);
        lVar25 = param_2[0xd] + 0xb0;
        FUN_140083ac5(local_d8,lVar25);
        lVar27 = param_2[2];
        if (-1 < lVar27) {
          local_5d0 = param_2[1];
          if (lVar27 == 0) {
            lVar19 = 1;
            local_5e0 = 0;
          }
          else {
            lVar19 = FUN_140361f10(0,lVar27);
            if (lVar19 == 0) goto LAB_140250000;
            FUN_140469a10(lVar19,local_5d0,lVar27);
            local_5e0 = lVar27;
          }
          FUN_14010341b(&local_530);
          lVar20 = local_528;
          uVar24 = CONCAT71(uStack_52f,local_530);
          local_5c8 = uStack_520;
          local_5d8 = CONCAT44(uStack_514,local_518);
          lVar22 = FUN_140361f10(0,200);
          if (lVar22 != 0) {
            FUN_140469a10(lVar22,local_d8,0x98);
            *(undefined8 *)(lVar22 + 0x98) = uVar24;
            *(longlong *)(lVar22 + 0xa0) = lVar20;
            *(longlong *)(lVar22 + 0xa8) = local_5e0;
            *(longlong *)(lVar22 + 0xb0) = lVar19;
            *(longlong *)(lVar22 + 0xb8) = lVar27;
            *(undefined1 *)(lVar22 + 0xc0) = uVar4;
            uStack_520 = &PTR_FUN_1404f19b8;
            local_528 = lVar22;
            goto LAB_14024fad3;
          }
          goto LAB_14024ffcd;
        }
      }
      else {
        uVar4 = *(undefined1 *)(param_2 + 0xe);
        lVar25 = param_2[0xd] + 0xb0;
        FUN_140083ac5(local_170,lVar25);
        lVar27 = param_2[2];
        if (-1 < lVar27) {
          local_590 = param_2[1];
          if (lVar27 == 0) {
            lVar19 = 1;
            local_5e0 = 0;
          }
          else {
            lVar19 = FUN_140361f10(0,lVar27);
            if (lVar19 == 0) goto LAB_140250000;
            FUN_140469a10(lVar19,local_590,lVar27);
            local_5e0 = lVar27;
          }
          FUN_14010341b(&local_530);
          lVar20 = local_528;
          uVar24 = CONCAT71(uStack_52f,local_530);
          local_5c8 = uStack_520;
          local_5d8 = CONCAT44(uStack_514,local_518);
          lVar22 = FUN_140361f10(0,200);
          if (lVar22 != 0) {
            FUN_140469a10(lVar22,local_170,0x98);
            *(undefined8 *)(lVar22 + 0x98) = uVar24;
            *(longlong *)(lVar22 + 0xa0) = lVar20;
            *(longlong *)(lVar22 + 0xa8) = local_5e0;
            *(longlong *)(lVar22 + 0xb0) = lVar19;
            *(longlong *)(lVar22 + 0xb8) = lVar27;
            *(undefined1 *)(lVar22 + 0xc0) = uVar4;
            *(char *)(lVar22 + 0xc1) = cVar3;
            uStack_520 = &PTR_FUN_1404f1958;
            local_528 = lVar22;
            goto LAB_14024f6bf;
          }
LAB_14024ffcd:
          uVar24 = 200;
LAB_14024ffef:
          FUN_14046a644(8,uVar24);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
      }
LAB_14024f0cd:
      uVar24 = 0;
      goto LAB_14024f0d2;
    }
    uVar4 = *(undefined1 *)(param_2 + 0xe);
    lVar25 = param_2[0xd];
    FUN_140083ac5(local_338,lVar25 + 0xb0);
    lVar27 = param_2[2];
    if (-1 < lVar27) {
      local_590 = param_2[1];
      if (lVar27 == 0) {
        lVar20 = 1;
        lVar19 = 0;
      }
      else {
        lVar20 = FUN_140361f10(0,lVar27);
        if (lVar20 == 0) goto LAB_14024fff6;
        FUN_140469a10(lVar20,local_590,lVar27);
        lVar19 = lVar27;
      }
      local_558 = *(undefined4 *)(param_2 + 9);
      uStack_554 = *(undefined4 *)((longlong)param_2 + 0x4c);
      uStack_550 = *(undefined4 *)(param_2 + 10);
      uStack_54c = *(undefined4 *)((longlong)param_2 + 0x54);
      uStack_548 = *(undefined4 *)(param_2 + 0xb);
      uStack_544 = *(undefined4 *)((longlong)param_2 + 0x5c);
      uStack_540 = *(undefined4 *)(param_2 + 0xc);
      uStack_53c = *(undefined4 *)((longlong)param_2 + 100);
      FUN_1403c0587(&local_530);
      lVar22 = local_528;
      lVar26 = CONCAT71(uStack_52f,local_530);
      if (lVar26 == -1) {
        FUN_14010341b(&local_530);
        ppuVar11 = uStack_520;
        lVar26 = local_528;
        uVar24 = CONCAT71(uStack_52f,local_530);
        uVar10 = CONCAT44(uStack_514,local_518);
        lVar18 = FUN_140361f10(0,0xd0);
        if (lVar18 == 0) {
          uVar24 = 0xd0;
          goto LAB_14024ffef;
        }
        FUN_140469a10(lVar18,local_338,0x98);
        *(undefined8 *)(lVar18 + 0x98) = uVar24;
        *(longlong *)(lVar18 + 0xa0) = lVar26;
        *(longlong *)(lVar18 + 0xa8) = lVar19;
        *(longlong *)(lVar18 + 0xb0) = lVar20;
        *(longlong *)(lVar18 + 0xb8) = lVar27;
        *(longlong *)(lVar18 + 0xc0) = lVar22;
        *(undefined1 *)(lVar18 + 200) = uVar4;
        uStack_520 = &PTR_FUN_1404f1918;
        local_530 = 0x1d;
        local_528 = lVar18;
        FUN_1403b46cb(&local_558,lVar25 + 0xb0);
        lVar22 = CONCAT44(uStack_554,local_558);
        if (lVar22 == -1) {
          FUN_140229fb6(&local_530,ppuVar11,uVar10);
          uVar17 = uStack_4fc;
          uVar16 = uStack_500;
          uVar15 = uStack_504;
          uVar14 = local_508;
          uVar13 = uStack_50c;
          uVar9 = uStack_510;
          uVar8 = uStack_514;
          uVar7 = local_518;
          ppuVar12 = uStack_520;
          lVar27 = local_528;
          lVar25 = CONCAT71(uStack_52f,local_530);
          if (lVar25 != -1) {
            FUN_140469a10(&local_460,local_4f0,0x90);
            FUN_14022aaf6(ppuVar11,uVar10);
            plVar21 = (longlong *)FUN_140361f10(0,0xe0);
            if (plVar21 != (longlong *)0x0) {
              *plVar21 = 1;
              plVar21[1] = 1;
              plVar21[2] = lVar25;
              plVar21[3] = lVar27;
              plVar21[4] = (longlong)ppuVar12;
              *(undefined4 *)(plVar21 + 5) = uVar7;
              *(undefined4 *)((longlong)plVar21 + 0x2c) = uVar8;
              *(undefined4 *)(plVar21 + 6) = uVar9;
              *(undefined4 *)((longlong)plVar21 + 0x34) = uVar13;
              *(undefined4 *)(plVar21 + 7) = uVar14;
              *(undefined4 *)((longlong)plVar21 + 0x3c) = uVar15;
              *(undefined4 *)(plVar21 + 8) = uVar16;
              *(undefined4 *)((longlong)plVar21 + 0x44) = uVar17;
              plVar21[9] = local_4f8;
              FUN_140469a10(plVar21 + 10,&local_460,0x90);
              uVar24 = *param_2;
              goto LAB_14024fdd4;
            }
            goto LAB_14024ffc1;
          }
          lVar26 = -0x7ffffffffffffff0;
        }
        else {
          _local_5b8 = CONCAT44(uStack_54c,uStack_550);
          _uStack_5b0 = CONCAT44(uStack_544,uStack_548);
          lVar26 = -0x8000000000000000;
        }
        FUN_14022aaf6(ppuVar11,uVar10);
        local_568 = local_598;
        local_578 = local_5a8;
        uStack_574 = uStack_5a4;
        uStack_570 = uStack_5a0;
        uStack_56c = uStack_59c;
        local_588 = local_5b8;
        uStack_584 = uStack_5b4;
        uStack_580 = uStack_5b0;
        uStack_57c = uStack_5ac;
      }
      else {
        local_568 = CONCAT44(uStack_4fc,uStack_500);
        local_578 = uStack_510;
        uStack_574 = uStack_50c;
        uStack_570 = local_508;
        uStack_56c = uStack_504;
        local_588 = (undefined4)uStack_520;
        uStack_584 = uStack_520._4_4_;
        uStack_580 = local_518;
        uStack_57c = uStack_514;
        FUN_1400011d8(lVar19,lVar20,1,1);
        FUN_14007ea27(local_338);
      }
      uVar24 = *param_2;
      goto LAB_14024fb67;
    }
  }
  else {
    if (param_2[9] == -2) {
      cVar3 = *(char *)((longlong)param_2 + 0x71);
      if (cVar3 == -1) {
        uVar4 = *(undefined1 *)(param_2 + 0xe);
        lVar25 = param_2[0xd] + 0xb0;
        FUN_140083ac5(local_208,lVar25);
        lVar27 = param_2[2];
        if (-1 < lVar27) {
          local_5d0 = param_2[1];
          if (lVar27 == 0) {
            lVar19 = 1;
            local_5e0 = 0;
          }
          else {
            lVar19 = FUN_140361f10(0,lVar27);
            if (lVar19 == 0) goto LAB_140250000;
            FUN_140469a10(lVar19,local_5d0,lVar27);
            local_5e0 = lVar27;
          }
          FUN_14010341b(&local_530);
          lVar20 = local_528;
          uVar24 = CONCAT71(uStack_52f,local_530);
          local_5c8 = uStack_520;
          local_5d8 = CONCAT44(uStack_514,local_518);
          lVar22 = FUN_140361f10(0,0xe0);
          if (lVar22 != 0) {
            FUN_140469a10(lVar22,local_208,0x98);
            *(undefined8 *)(lVar22 + 0x98) = uVar24;
            *(longlong *)(lVar22 + 0xa0) = lVar20;
            uVar7 = *(undefined4 *)((longlong)param_2 + 0x34);
            uVar8 = *(undefined4 *)(param_2 + 7);
            uVar9 = *(undefined4 *)((longlong)param_2 + 0x3c);
            *(undefined4 *)(lVar22 + 0xa8) = *(undefined4 *)(param_2 + 6);
            *(undefined4 *)(lVar22 + 0xac) = uVar7;
            *(undefined4 *)(lVar22 + 0xb0) = uVar8;
            *(undefined4 *)(lVar22 + 0xb4) = uVar9;
            *(undefined8 *)(lVar22 + 0xb8) = param_2[8];
            *(longlong *)(lVar22 + 0xc0) = local_5e0;
            *(longlong *)(lVar22 + 200) = lVar19;
            *(longlong *)(lVar22 + 0xd0) = lVar27;
            *(undefined1 *)(lVar22 + 0xd8) = uVar4;
            uStack_520 = &PTR_FUN_1404f19f8;
            local_528 = lVar22;
LAB_14024fad3:
            local_530 = 0x1d;
            FUN_1403b46cb(&local_558,lVar25);
            lVar22 = CONCAT44(uStack_554,local_558);
            local_590 = local_5d0;
            if (lVar22 == -1) {
              FUN_140229fb6(&local_530,local_5c8,local_5d8);
              uVar17 = uStack_4fc;
              uVar16 = uStack_500;
              uVar15 = uStack_504;
              uVar14 = local_508;
              uVar13 = uStack_50c;
              uVar9 = uStack_510;
              uVar8 = uStack_514;
              uVar7 = local_518;
              ppuVar11 = uStack_520;
              lVar27 = local_528;
              lVar25 = CONCAT71(uStack_52f,local_530);
              if (lVar25 != -1) {
                FUN_140469a10(&local_460,local_4f0,0x90);
                FUN_14022aaf6(local_5c8,local_5d8);
                plVar21 = (longlong *)FUN_140361f10(0,0xe0);
                if (plVar21 != (longlong *)0x0) {
                  *plVar21 = 1;
                  plVar21[1] = 1;
                  plVar21[2] = lVar25;
                  plVar21[3] = lVar27;
                  plVar21[4] = (longlong)ppuVar11;
                  *(undefined4 *)(plVar21 + 5) = uVar7;
                  *(undefined4 *)((longlong)plVar21 + 0x2c) = uVar8;
                  *(undefined4 *)(plVar21 + 6) = uVar9;
                  *(undefined4 *)((longlong)plVar21 + 0x34) = uVar13;
                  *(undefined4 *)(plVar21 + 7) = uVar14;
                  *(undefined4 *)((longlong)plVar21 + 0x3c) = uVar15;
                  *(undefined4 *)(plVar21 + 8) = uVar16;
                  *(undefined4 *)((longlong)plVar21 + 0x44) = uVar17;
                  plVar21[9] = local_4f8;
                  FUN_140469a10(plVar21 + 10,&local_460,0x90);
                  uVar24 = *param_2;
                  goto LAB_14024fdd4;
                }
                goto LAB_14024ffc1;
              }
              lVar26 = -0x7ffffffffffffff0;
            }
            else {
              _local_5b8 = CONCAT44(uStack_54c,uStack_550);
              _uStack_5b0 = CONCAT44(uStack_544,uStack_548);
              lVar26 = -0x8000000000000000;
            }
            FUN_14022aaf6(local_5c8,local_5d8);
            local_568 = local_598;
            local_578 = local_5a8;
            uStack_574 = uStack_5a4;
            uStack_570 = uStack_5a0;
            uStack_56c = uStack_59c;
            local_588 = local_5b8;
            uStack_584 = uStack_5b4;
            uStack_580 = uStack_5b0;
            uStack_57c = uStack_5ac;
            uVar24 = *param_2;
            goto LAB_14024fb67;
          }
          goto LAB_14024ffc1;
        }
      }
      else {
        uVar4 = *(undefined1 *)(param_2 + 0xe);
        lVar25 = param_2[0xd] + 0xb0;
        FUN_140083ac5(local_2a0,lVar25);
        lVar27 = param_2[2];
        if (-1 < lVar27) {
          local_590 = param_2[1];
          if (lVar27 == 0) {
            local_5e0 = 1;
            local_5d0 = 0;
          }
          else {
            local_5e0 = FUN_140361f10(0,lVar27);
            if (local_5e0 == 0) {
LAB_140250000:
              uVar24 = 1;
              goto LAB_14024f0d2;
            }
            FUN_140469a10(local_5e0,local_590,lVar27);
            local_5d0 = lVar27;
          }
          FUN_14010341b(&local_530);
          lVar19 = local_528;
          uVar24 = CONCAT71(uStack_52f,local_530);
          local_5c8 = uStack_520;
          local_5d8 = CONCAT44(uStack_514,local_518);
          lVar20 = FUN_140361f10(0,0xe0);
          if (lVar20 != 0) {
            FUN_140469a10(lVar20,local_2a0,0x98);
            *(undefined8 *)(lVar20 + 0x98) = uVar24;
            *(longlong *)(lVar20 + 0xa0) = lVar19;
            uVar7 = *(undefined4 *)((longlong)param_2 + 0x34);
            uVar8 = *(undefined4 *)(param_2 + 7);
            uVar9 = *(undefined4 *)((longlong)param_2 + 0x3c);
            *(undefined4 *)(lVar20 + 0xa8) = *(undefined4 *)(param_2 + 6);
            *(undefined4 *)(lVar20 + 0xac) = uVar7;
            *(undefined4 *)(lVar20 + 0xb0) = uVar8;
            *(undefined4 *)(lVar20 + 0xb4) = uVar9;
            *(undefined8 *)(lVar20 + 0xb8) = param_2[8];
            *(longlong *)(lVar20 + 0xc0) = local_5d0;
            *(longlong *)(lVar20 + 200) = local_5e0;
            *(longlong *)(lVar20 + 0xd0) = lVar27;
            *(undefined1 *)(lVar20 + 0xd8) = uVar4;
            *(char *)(lVar20 + 0xd9) = cVar3;
            uStack_520 = &PTR_FUN_1404f1978;
            local_528 = lVar20;
LAB_14024f6bf:
            local_530 = 0x1d;
            FUN_1403b46cb(&local_558,lVar25);
            lVar22 = CONCAT44(uStack_554,local_558);
            if (lVar22 == -1) {
              FUN_140229fb6(&local_530,local_5c8,local_5d8);
              uVar17 = uStack_4fc;
              uVar16 = uStack_500;
              uVar15 = uStack_504;
              uVar14 = local_508;
              uVar13 = uStack_50c;
              uVar9 = uStack_510;
              uVar8 = uStack_514;
              uVar7 = local_518;
              ppuVar11 = uStack_520;
              lVar27 = local_528;
              lVar25 = CONCAT71(uStack_52f,local_530);
              if (lVar25 != -1) {
                FUN_140469a10(&local_460,local_4f0,0x90);
                FUN_14022aaf6(local_5c8,local_5d8);
                plVar21 = (longlong *)FUN_140361f10(0,0xe0);
                if (plVar21 != (longlong *)0x0) {
                  *plVar21 = 1;
                  plVar21[1] = 1;
                  plVar21[2] = lVar25;
                  plVar21[3] = lVar27;
                  plVar21[4] = (longlong)ppuVar11;
                  *(undefined4 *)(plVar21 + 5) = uVar7;
                  *(undefined4 *)((longlong)plVar21 + 0x2c) = uVar8;
                  *(undefined4 *)(plVar21 + 6) = uVar9;
                  *(undefined4 *)((longlong)plVar21 + 0x34) = uVar13;
                  *(undefined4 *)(plVar21 + 7) = uVar14;
                  *(undefined4 *)((longlong)plVar21 + 0x3c) = uVar15;
                  *(undefined4 *)(plVar21 + 8) = uVar16;
                  *(undefined4 *)((longlong)plVar21 + 0x44) = uVar17;
                  plVar21[9] = local_4f8;
                  FUN_140469a10(plVar21 + 10,&local_460,0x90);
                  uVar24 = *param_2;
LAB_14024fdd4:
                  FUN_1400011d8(uVar24,local_590,1,1);
                  uVar24 = param_2[3];
                  plVar5 = (longlong *)param_2[4];
                  lVar25 = param_2[5];
                  lVar27 = lVar25 * 0x38;
                  plVar2 = plVar5 + lVar25 * 7;
                  plVar23 = plVar5;
                  local_538 = plVar21;
                  if (lVar25 != 0) {
                    do {
                      lVar25 = *plVar23;
                      if (lVar25 == -2) {
                        plVar23 = plVar23 + 7;
                        goto LAB_14024fe9b;
                      }
                      plVar1 = plVar23 + 7;
                      lVar19 = plVar23[1];
                      lVar20 = plVar23[2];
                      if (lVar25 != -1) {
                        lVar22 = plVar23[3];
                        uVar7 = *(undefined4 *)((longlong)plVar23 + 0x1c);
                        lVar26 = plVar23[4];
                        uVar8 = *(undefined4 *)((longlong)plVar23 + 0x24);
                        lVar27 = plVar23[6];
                        param_1[5] = plVar23[5];
                        param_1[6] = lVar27;
                        *(int *)(param_1 + 3) = (int)lVar22;
                        *(undefined4 *)((longlong)param_1 + 0x1c) = uVar7;
                        *(int *)(param_1 + 4) = (int)lVar26;
                        *(undefined4 *)((longlong)param_1 + 0x24) = uVar8;
                        *param_1 = lVar25;
                        param_1[1] = lVar19;
                        param_1[2] = lVar20;
LAB_14024ff4b:
                        FUN_14025000a(plVar1,((ulonglong)((longlong)plVar2 - (longlong)plVar1) >> 3)
                                             * 0x6db6db6db6db6db7);
                        FUN_1400011d8(uVar24,plVar5,8,0x38);
                        LOCK();
                        *plVar21 = *plVar21 + -1;
                        UNLOCK();
                        if (*plVar21 == 0) {
                          FUN_1403b7d8b(&local_538);
                          return;
                        }
                        return;
                      }
                      local_460 = lVar19;
                      local_458 = lVar20;
                      FUN_140229c07(&local_530,plVar21,&local_460,&LAB_140250044);
                      if (CONCAT71(uStack_52f,local_530) != -1) {
                        *(undefined4 *)(param_1 + 5) = local_508;
                        *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_504;
                        *(undefined4 *)(param_1 + 6) = uStack_500;
                        *(undefined4 *)((longlong)param_1 + 0x34) = uStack_4fc;
                        *(undefined4 *)(param_1 + 3) = local_518;
                        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_514;
                        *(undefined4 *)(param_1 + 4) = uStack_510;
                        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_50c;
                        *(undefined4 *)(param_1 + 1) = (undefined4)local_528;
                        *(undefined4 *)((longlong)param_1 + 0xc) = local_528._4_4_;
                        *(undefined4 *)(param_1 + 2) = (undefined4)uStack_520;
                        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_520._4_4_;
                        *param_1 = CONCAT71(uStack_52f,local_530);
                        FUN_14022101e(&local_460);
                        goto LAB_14024ff4b;
                      }
                      FUN_14022101e(&local_460);
                      lVar27 = lVar27 + -0x38;
                      plVar23 = plVar1;
                    } while (lVar27 != 0);
                    plVar23 = plVar2;
                  }
LAB_14024fe9b:
                  FUN_14025000a(plVar23,((ulonglong)((longlong)plVar2 - (longlong)plVar23) >> 3) *
                                        0x6db6db6db6db6db7);
                  FUN_1400011d8(uVar24,plVar5,8,0x38);
                  param_1[1] = (longlong)plVar21;
                  *param_1 = -1;
                  return;
                }
                goto LAB_14024ffc1;
              }
              lVar26 = -0x7ffffffffffffff0;
            }
            else {
              _local_5b8 = CONCAT44(uStack_54c,uStack_550);
              _uStack_5b0 = CONCAT44(uStack_544,uStack_548);
              lVar26 = -0x8000000000000000;
            }
            FUN_14022aaf6(local_5c8,local_5d8);
            local_568 = local_598;
            local_578 = local_5a8;
            uStack_574 = uStack_5a4;
            uStack_570 = uStack_5a0;
            uStack_56c = uStack_59c;
            local_588 = local_5b8;
            uStack_584 = uStack_5b4;
            uStack_580 = uStack_5b0;
            uStack_57c = uStack_5ac;
            uVar24 = *param_2;
LAB_14024fb67:
            FUN_1400011d8(uVar24,local_590,1,1);
            param_1[6] = local_568;
            *(undefined4 *)(param_1 + 4) = local_578;
            *(undefined4 *)((longlong)param_1 + 0x24) = uStack_574;
            *(undefined4 *)(param_1 + 5) = uStack_570;
            *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_56c;
            *(undefined4 *)(param_1 + 2) = local_588;
            *(undefined4 *)((longlong)param_1 + 0x14) = uStack_584;
            *(undefined4 *)(param_1 + 3) = uStack_580;
            *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_57c;
            *param_1 = lVar26;
            param_1[1] = lVar22;
            uVar24 = param_2[4];
            FUN_14025000a(uVar24,param_2[5]);
            FUN_1400011d8(param_2[3],uVar24,8,0x38);
            return;
          }
LAB_14024ffc1:
          uVar24 = 0xe0;
          goto LAB_14024ffef;
        }
      }
      goto LAB_14024f0cd;
    }
    uVar4 = *(undefined1 *)(param_2 + 0xe);
    lVar19 = param_2[0xd];
    FUN_140083ac5(local_3d0,lVar19 + 0xb0);
    lVar27 = param_2[2];
    if (-1 < lVar27) {
      uVar24 = param_2[7];
      local_590 = param_2[1];
      if (lVar27 == 0) {
        lVar18 = 1;
        lVar20 = 0;
      }
      else {
        lVar18 = FUN_140361f10(0,lVar27);
        if (lVar18 == 0) {
LAB_14024fff6:
          uVar24 = 1;
          goto LAB_14024f0d2;
        }
        FUN_140469a10(lVar18,local_590,lVar27);
        lVar20 = lVar27;
      }
      local_558 = *(undefined4 *)(param_2 + 9);
      uStack_554 = *(undefined4 *)((longlong)param_2 + 0x4c);
      uStack_550 = *(undefined4 *)(param_2 + 10);
      uStack_54c = *(undefined4 *)((longlong)param_2 + 0x54);
      uStack_548 = *(undefined4 *)(param_2 + 0xb);
      uStack_544 = *(undefined4 *)((longlong)param_2 + 0x5c);
      uStack_540 = *(undefined4 *)(param_2 + 0xc);
      uStack_53c = *(undefined4 *)((longlong)param_2 + 100);
      FUN_1403c0587(&local_530);
      lVar22 = local_528;
      lVar26 = CONCAT71(uStack_52f,local_530);
      if (lVar26 == -1) {
        FUN_14010341b(&local_530);
        ppuVar11 = uStack_520;
        lVar25 = local_528;
        uVar24 = CONCAT71(uStack_52f,local_530);
        uVar10 = CONCAT44(uStack_514,local_518);
        lVar26 = FUN_140361f10(0,0xe8);
        if (lVar26 == 0) {
          uVar24 = 0xe8;
          goto LAB_14024ffef;
        }
        FUN_140469a10(lVar26,local_3d0,0x98);
        *(undefined8 *)(lVar26 + 0x98) = uVar24;
        *(longlong *)(lVar26 + 0xa0) = lVar25;
        uVar7 = *(undefined4 *)((longlong)param_2 + 0x34);
        uVar8 = *(undefined4 *)(param_2 + 7);
        uVar9 = *(undefined4 *)((longlong)param_2 + 0x3c);
        *(undefined4 *)(lVar26 + 0xa8) = *(undefined4 *)(param_2 + 6);
        *(undefined4 *)(lVar26 + 0xac) = uVar7;
        *(undefined4 *)(lVar26 + 0xb0) = uVar8;
        *(undefined4 *)(lVar26 + 0xb4) = uVar9;
        *(undefined8 *)(lVar26 + 0xb8) = param_2[8];
        *(longlong *)(lVar26 + 0xc0) = lVar20;
        *(longlong *)(lVar26 + 200) = lVar18;
        *(longlong *)(lVar26 + 0xd0) = lVar27;
        *(longlong *)(lVar26 + 0xd8) = lVar22;
        *(undefined1 *)(lVar26 + 0xe0) = uVar4;
        uStack_520 = &PTR_FUN_1404f1938;
        local_530 = 0x1d;
        local_528 = lVar26;
        FUN_1403b46cb(&local_558,lVar19 + 0xb0);
        lVar22 = CONCAT44(uStack_554,local_558);
        if (lVar22 == -1) {
          FUN_140229fb6(&local_530,ppuVar11,uVar10);
          uVar17 = uStack_4fc;
          uVar16 = uStack_500;
          uVar15 = uStack_504;
          uVar14 = local_508;
          uVar13 = uStack_50c;
          uVar9 = uStack_510;
          uVar8 = uStack_514;
          uVar7 = local_518;
          ppuVar12 = uStack_520;
          lVar27 = local_528;
          lVar25 = CONCAT71(uStack_52f,local_530);
          if (lVar25 != -1) {
            FUN_140469a10(&local_460,local_4f0,0x90);
            FUN_14022aaf6(ppuVar11,uVar10);
            plVar21 = (longlong *)FUN_140361f10(0,0xe0);
            if (plVar21 != (longlong *)0x0) {
              *plVar21 = 1;
              plVar21[1] = 1;
              plVar21[2] = lVar25;
              plVar21[3] = lVar27;
              plVar21[4] = (longlong)ppuVar12;
              *(undefined4 *)(plVar21 + 5) = uVar7;
              *(undefined4 *)((longlong)plVar21 + 0x2c) = uVar8;
              *(undefined4 *)(plVar21 + 6) = uVar9;
              *(undefined4 *)((longlong)plVar21 + 0x34) = uVar13;
              *(undefined4 *)(plVar21 + 7) = uVar14;
              *(undefined4 *)((longlong)plVar21 + 0x3c) = uVar15;
              *(undefined4 *)(plVar21 + 8) = uVar16;
              *(undefined4 *)((longlong)plVar21 + 0x44) = uVar17;
              plVar21[9] = local_4f8;
              FUN_140469a10(plVar21 + 10,&local_460,0x90);
              uVar24 = *param_2;
              goto LAB_14024fdd4;
            }
            goto LAB_14024ffc1;
          }
          lVar26 = -0x7ffffffffffffff0;
        }
        else {
          _local_5b8 = CONCAT44(uStack_54c,uStack_550);
          _uStack_5b0 = CONCAT44(uStack_544,uStack_548);
          lVar26 = -0x8000000000000000;
        }
        FUN_14022aaf6(ppuVar11,uVar10);
        local_568 = local_598;
        local_578 = local_5a8;
        uStack_574 = uStack_5a4;
        uStack_570 = uStack_5a0;
        uStack_56c = uStack_59c;
        local_588 = local_5b8;
        uStack_584 = uStack_5b4;
        uStack_580 = uStack_5b0;
        uStack_57c = uStack_5ac;
      }
      else {
        local_568 = CONCAT44(uStack_4fc,uStack_500);
        local_578 = uStack_510;
        uStack_574 = uStack_50c;
        uStack_570 = local_508;
        uStack_56c = uStack_504;
        local_588 = (undefined4)uStack_520;
        uStack_584 = uStack_520._4_4_;
        uStack_580 = local_518;
        uStack_57c = uStack_514;
        FUN_1400011d8(lVar20,lVar18,1,1);
        FUN_1400011d8(lVar25,uVar24,1,1);
        FUN_14007ea27(local_3d0);
      }
      uVar24 = *param_2;
      goto LAB_14024fb67;
    }
  }
  uVar24 = 0;
LAB_14024f0d2:
  FUN_14046a627(uVar24,lVar27);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


