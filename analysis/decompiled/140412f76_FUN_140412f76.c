// FUN_140412f76 @ 140412f76 size=3349

/* WARNING: Type propagation algorithm not settling */

void FUN_140412f76(byte ****param_1,byte ****param_2,byte ****param_3,undefined1 param_4)

{
  byte ****ppppbVar1;
  byte ****ppppbVar2;
  byte ****ppppbVar3;
  int iVar4;
  byte ****ppppbVar5;
  byte ****unaff_RDI;
  byte bVar6;
  longlong lVar7;
  byte ****unaff_R12;
  byte ****ppppbVar8;
  byte ****ppppbVar9;
  byte ****ppppbVar10;
  undefined1 local_519;
  undefined8 local_518;
  undefined8 uStack_510;
  byte ****local_508;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  byte ****local_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  byte ****local_4b8;
  byte ****local_4b0;
  byte ****local_4a8;
  byte ****local_4a0;
  byte ****local_498;
  byte ****local_490;
  byte ****local_488;
  byte ****local_480;
  undefined8 local_478;
  undefined8 uStack_470;
  byte ***local_460;
  undefined1 local_458;
  undefined4 uStack_457;
  undefined2 uStack_453;
  undefined1 uStack_451;
  byte ****ppppbStack_450;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  byte ****local_418;
  byte ****ppppbStack_410;
  byte ****local_408;
  byte ****ppppbStack_400;
  byte ****local_3f0;
  byte ****local_3e8;
  byte ****local_3e0;
  byte ****local_3d8;
  byte ****ppppbStack_3d0;
  undefined4 local_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined4 local_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 local_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  byte ***local_388;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  byte ****local_338;
  byte ****ppppbStack_330;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  byte ****local_318;
  byte ****ppppbStack_310;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  byte ****local_2f8;
  byte ****ppppbStack_2f0;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  byte ****local_2d8;
  byte ****local_2d0;
  byte ****local_2c8;
  byte ****ppppbStack_2c0;
  byte ****local_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  byte ****ppppbStack_2a0;
  byte ****local_298;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  byte ****local_280;
  byte ****local_278;
  byte ****local_270;
  byte ****local_268;
  byte ****local_260;
  byte ****local_258;
  byte ****local_250;
  byte ****local_248;
  undefined8 local_240;
  undefined8 local_230;
  undefined8 local_220;
  undefined8 local_210;
  undefined8 local_200;
  undefined8 local_1f0;
  undefined8 local_1e0;
  undefined8 local_1d0;
  undefined1 local_1c8;
  undefined4 local_1c7;
  undefined2 local_1c3;
  undefined1 local_1c1;
  byte ****local_1c0;
  undefined8 local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  
  ppppbVar9 = (byte ****)0x800000000000001f;
  local_458 = 2;
  local_460 = (byte ***)0x800000000000001f;
  local_100 = CONCAT31(local_100._1_3_,0x10);
  local_108 = 0x800000000000001f;
  ppppbVar10 = param_1;
  local_519 = param_4;
  if (((param_3 == (byte ****)0x0) || (unaff_RDI = param_3, param_3 == (byte ****)0x1)) ||
     ((*(byte *)param_2 & 0x1f) == 0x1f)) {
LAB_14041337a:
    local_1c8 = 0;
    local_1c1 = 0;
    local_1c3 = 0;
    local_1c7 = 0;
    param_3 = unaff_RDI;
    local_1c0 = ppppbVar10;
LAB_1404133b3:
    local_1d0 = 0x8000000000000000;
    local_4c8 = (byte ****)CONCAT44(uStack_fc,local_100);
    uStack_4c0 = (byte ****)CONCAT44(uStack_f4,uStack_f8);
    FUN_14040b347(&local_1d0);
  }
  else {
    bVar6 = *(byte *)((longlong)param_2 + 1);
    lVar7 = 2;
    if ((char)bVar6 < '\0') {
      ppppbVar5 = (byte ****)(ulonglong)(bVar6 - 0x81);
      ppppbVar10 = ppppbVar5;
      if (bVar6 - 0x81 < 4) {
        ppppbVar10 = (byte ****)
                     ((longlong)&switchD_1404132b4::switchdataD_140587ddc +
                     (longlong)(int)(&switchD_1404132b4::switchdataD_140587ddc)[(longlong)ppppbVar5]
                     );
        switch(ppppbVar5) {
        case (byte ****)0x0:
          if (((byte ****)0x2 < param_3) &&
             (bVar6 = *(byte *)((longlong)param_2 + 2), (char)bVar6 < '\0')) {
            lVar7 = 3;
            goto LAB_140412ff8;
          }
          break;
        case (byte ****)0x1:
          if ((byte ****)0x3 < param_3) {
            bVar6 = *(byte *)((longlong)param_2 + 2);
            ppppbVar10 = (byte ****)(ulonglong)bVar6;
            if (bVar6 != 0) {
              ppppbVar10 = (byte ****)(ulonglong)CONCAT11(bVar6,*(byte *)((longlong)param_2 + 3));
              lVar7 = 4;
              goto LAB_14041336c;
            }
          }
          break;
        case (byte ****)0x2:
          if ((&DAT_00000004 < param_3) && (*(byte *)((longlong)param_2 + 2) != 0)) {
            ppppbVar10 = (byte ****)
                         ((ulonglong)
                          ((uint)*(byte *)((longlong)param_2 + 3) << 8 |
                          (uint)*(byte *)((longlong)param_2 + 2) << 0x10) |
                         (ulonglong)*(byte *)((longlong)param_2 + 4));
            lVar7 = 5;
LAB_14041336c:
            if ((uint)ppppbVar10 < 0xffff) goto LAB_140412ffc;
          }
          break;
        case (byte ****)0x3:
          if ((&DAT_00000005 < param_3) && (*(byte *)((longlong)param_2 + 2) != 0)) {
            ppppbVar10 = (byte ****)
                         ((ulonglong)
                          ((uint)*(byte *)((longlong)param_2 + 4) << 8 |
                          (uint)*(byte *)((longlong)param_2 + 3) << 0x10 |
                          (uint)*(byte *)((longlong)param_2 + 2) << 0x18) |
                         (ulonglong)*(byte *)((longlong)param_2 + 5));
            lVar7 = 6;
            goto LAB_14041336c;
          }
        }
      }
      goto LAB_14041337a;
    }
LAB_140412ff8:
    ppppbVar10 = (byte ****)(ulonglong)bVar6;
LAB_140412ffc:
    if (param_3 < (byte ****)((longlong)ppppbVar10 + lVar7)) goto LAB_14041337a;
    if (*(byte *)param_2 != 0x30) goto LAB_1404133b3;
    local_3f0 = (byte ****)((longlong)param_2 + lVar7);
    local_3e0 = (byte ****)0x0;
    local_3e8 = ppppbVar10;
    FUN_14040d05b(&local_2d8,&local_3f0,0xffff);
    unaff_R12 = uStack_2b0;
    ppppbVar2 = local_2d0;
    ppppbVar8 = local_2d8;
    local_3b8 = local_2c8;
    uStack_3b0 = ppppbStack_2c0;
    local_4f8 = uStack_2a8;
    ppppbVar5 = local_4f8;
    uStack_4f0 = ppppbStack_2a0;
    ppppbVar1 = uStack_4f0;
    local_4f8._4_4_ = (undefined4)((ulonglong)uStack_2a8 >> 0x20);
    uStack_4f0._4_4_ = (undefined4)((ulonglong)ppppbStack_2a0 >> 0x20);
    local_4f8 = ppppbVar5;
    uStack_4f0 = ppppbVar1;
    if (local_2d8 == (byte ****)0x0) {
      local_4c8 = local_2c8;
      uStack_4c0 = ppppbStack_2c0;
      local_518 = uStack_2a8;
      uStack_510 = ppppbStack_2a0;
      FUN_14040b347(&local_108);
      param_3 = local_2b8;
      ppppbVar9 = local_2d0;
    }
    else {
      local_418 = local_2c8;
      ppppbStack_410 = ppppbStack_2c0;
      local_358 = uStack_2a8;
      uStack_350 = ppppbStack_2a0;
      if (local_3e0 == local_3e8) {
        local_480 = local_2b8;
        local_4c8 = local_2c8;
        uStack_4c0 = ppppbStack_2c0;
        local_518._0_4_ = SUB84(uStack_2a8,0);
        local_518._4_4_ = local_4f8._4_4_;
        uStack_510._0_4_ = SUB84(ppppbStack_2a0,0);
        uStack_510._4_4_ = uStack_4f0._4_4_;
        FUN_14040b347(&local_108);
        local_368 = (undefined4)local_518;
        uStack_364 = local_518._4_4_;
        uStack_360 = (undefined4)uStack_510;
        uStack_35c = uStack_510._4_4_;
        local_318 = local_4c8;
        ppppbStack_310 = uStack_4c0;
        local_328 = (undefined4)local_518;
        uStack_324 = local_518._4_4_;
        uStack_320 = (undefined4)uStack_510;
        uStack_31c = uStack_510._4_4_;
        if ((byte ****)((longlong)ppppbVar10 + lVar7) != param_3) {
          local_478 = (byte ****)
                      CONCAT17(uStack_451,CONCAT25(uStack_453,CONCAT41(uStack_457,local_458)));
          uStack_470 = ppppbStack_450;
          goto LAB_1404133f7;
        }
        local_478 = local_4c8;
        uStack_470 = uStack_4c0;
        local_428 = (undefined4)local_518;
        uStack_424 = local_518._4_4_;
        uStack_420 = (undefined4)uStack_510;
        uStack_41c = uStack_510._4_4_;
        ppppbVar10 = &local_460;
        FUN_14040b347();
        local_338 = local_478;
        ppppbStack_330 = uStack_470;
        _local_378 = CONCAT44(uStack_424,local_428);
        _uStack_370 = CONCAT44(uStack_41c,uStack_420);
        local_308 = (undefined4)local_478;
        uStack_304 = local_478._4_4_;
        uStack_300 = (undefined4)uStack_470;
        uStack_2fc = uStack_470._4_4_;
        local_368 = local_428;
        uStack_364 = uStack_424;
        uStack_360 = uStack_420;
        uStack_35c = uStack_41c;
        uStack_3b0 = (byte ****)CONCAT71(uStack_3b0._1_7_,4);
        local_3b8 = (byte ****)0x800000000000001f;
        local_518 = ppppbVar8;
        uStack_510 = ppppbVar2;
        local_508 = (byte ****)0x0;
        ppppbVar9 = (byte ****)0x8000000000000022;
        local_3f0 = (byte ****)0x8000000000000022;
        if (ppppbVar2 == (byte ****)0x0) {
LAB_140413631:
          local_458 = 0;
          uStack_451 = 0;
          uStack_453 = 0;
          uStack_457 = 0;
          ppppbStack_450 = ppppbVar10;
LAB_14041366a:
          local_460 = (byte ***)0x8000000000000000;
          ppppbVar10 = &local_460;
LAB_140413672:
          FUN_14040b347(ppppbVar10);
LAB_140413677:
          local_4e8 = (byte ****)CONCAT44(uStack_2e4,local_2e8);
          uStack_4e0 = (byte ****)CONCAT44(uStack_2dc,uStack_2e0);
          local_4f8 = local_2f8;
          uStack_4f0 = ppppbStack_2f0;
        }
        else {
          local_508 = (byte ****)0x1;
          if (((~*(byte *)ppppbVar8 & 0x1f) == 0) || (ppppbVar2 == (byte ****)0x1))
          goto LAB_140413631;
          local_508 = (byte ****)0x2;
          bVar6 = *(byte *)((longlong)ppppbVar8 + 1);
          lVar7 = 2;
          if ((char)bVar6 < '\0') {
            ppppbVar5 = (byte ****)(ulonglong)(bVar6 - 0x81);
            ppppbVar10 = ppppbVar5;
            if (bVar6 - 0x81 < 4) {
              ppppbVar10 = (byte ****)
                           ((longlong)&switchD_1404134cb::switchdataD_140587dec +
                           (longlong)
                           (int)(&switchD_1404134cb::switchdataD_140587dec)[(longlong)ppppbVar5]);
              switch(ppppbVar5) {
              case (byte ****)0x0:
                if ((byte ****)0x2 < ppppbVar2) {
                  local_508 = (byte ****)0x3;
                  bVar6 = *(byte *)((longlong)ppppbVar8 + 2);
                  if ((char)bVar6 < '\0') {
                    lVar7 = 3;
                    goto LAB_1404131e2;
                  }
                }
                break;
              case (byte ****)0x1:
                if (((byte ****)0x2 < ppppbVar2) &&
                   (local_508 = (byte ****)0x3, ppppbVar2 != (byte ****)0x3)) {
                  local_508 = (byte ****)&DAT_00000004;
                  ppppbVar10 = (byte ****)0x0;
                  if (*(byte *)((longlong)ppppbVar8 + 2) != 0) {
                    ppppbVar10 = (byte ****)
                                 (ulonglong)
                                 CONCAT11(*(byte *)((longlong)ppppbVar8 + 2),
                                          *(byte *)((longlong)ppppbVar8 + 3));
                    lVar7 = 4;
LAB_14041361d:
                    if ((uint)ppppbVar10 < 0xffff) goto LAB_1404131e6;
                  }
                }
                break;
              case (byte ****)0x2:
                if (((byte ****)0x2 < ppppbVar2) &&
                   (local_508 = (byte ****)0x3, ppppbVar2 != (byte ****)0x3)) {
                  local_508 = (byte ****)&DAT_00000004;
                  if (&DAT_00000004 < ppppbVar2) {
                    ppppbVar10 = (byte ****)(ulonglong)*(byte *)((longlong)ppppbVar8 + 3);
                    local_508 = (byte ****)&DAT_00000005;
                    if (*(byte *)((longlong)ppppbVar8 + 2) != 0) {
                      ppppbVar10 = (byte ****)
                                   ((ulonglong)
                                    ((uint)*(byte *)((longlong)ppppbVar8 + 3) << 8 |
                                    (uint)*(byte *)((longlong)ppppbVar8 + 2) << 0x10) |
                                   (ulonglong)*(byte *)((longlong)ppppbVar8 + 4));
                      lVar7 = 5;
                      goto LAB_14041361d;
                    }
                  }
                }
                break;
              case (byte ****)0x3:
                if (((byte ****)0x2 < ppppbVar2) &&
                   (local_508 = (byte ****)0x3, ppppbVar2 != (byte ****)0x3)) {
                  local_508 = (byte ****)&DAT_00000004;
                  if (&DAT_00000004 < ppppbVar2) {
                    local_508 = (byte ****)&DAT_00000005;
                    if (ppppbVar2 != (byte ****)&DAT_00000005) {
                      ppppbVar10 = (byte ****)(ulonglong)*(byte *)((longlong)ppppbVar8 + 4);
                      local_508 = (byte ****)&DAT_00000006;
                      if (*(byte *)((longlong)ppppbVar8 + 2) != 0) {
                        ppppbVar10 = (byte ****)
                                     ((ulonglong)
                                      ((uint)*(byte *)((longlong)ppppbVar8 + 4) << 8 |
                                      (uint)*(byte *)((longlong)ppppbVar8 + 3) << 0x10 |
                                      (uint)*(byte *)((longlong)ppppbVar8 + 2) << 0x18) |
                                     (ulonglong)*(byte *)((longlong)ppppbVar8 + 5));
                        lVar7 = 6;
                        goto LAB_14041361d;
                      }
                    }
                  }
                }
              }
            }
            goto LAB_140413631;
          }
LAB_1404131e2:
          ppppbVar10 = (byte ****)(ulonglong)bVar6;
LAB_1404131e6:
          ppppbVar5 = (byte ****)((longlong)ppppbVar10 + lVar7);
          if (ppppbVar2 < ppppbVar5) goto LAB_140413631;
          local_508 = ppppbVar5;
          if (*(byte *)ppppbVar8 != 0xa0) goto LAB_14041366a;
          local_4c8 = (byte ****)((longlong)ppppbVar8 + lVar7);
          local_4b8 = (byte ****)0x0;
          uStack_4c0 = ppppbVar10;
          FUN_14040f084(&local_2d8);
          if (local_2d8 != (byte ****)0xffffffffffffffff) {
            local_2f8 = ppppbStack_2c0;
            ppppbStack_2f0 = local_2b8;
            local_2e8 = (undefined4)uStack_2b0;
            uStack_2e4 = uStack_2b0._4_4_;
            uStack_2e0 = (undefined4)uStack_2a8;
            uStack_2dc = uStack_2a8._4_4_;
            param_3 = (byte ****)
                      (((ulonglong)local_2d0 >> 8 & 0xffffffff) << 8 |
                       (ulonglong)local_2d0 & 0xffffff0000000000 | (ulonglong)local_2d0 & 0xff);
            ppppbVar8 = local_2c8;
            ppppbVar9 = local_2d8;
LAB_14041375a:
            ppppbVar10 = (byte ****)&local_3f0;
            goto LAB_140413672;
          }
          if ((char)local_2d0 != '\x02') {
            param_3 = (byte ****)0x0;
            ppppbVar9 = (byte ****)0x8000000000000022;
            goto LAB_14041375a;
          }
          if (local_4b8 != uStack_4c0) {
            ppppbVar9 = (byte ****)0x8000000000000022;
            goto LAB_140413677;
          }
          FUN_14040b347(&local_3f0);
          FUN_14040bb1f(&local_2d8,&local_518,2);
          ppppbVar8 = local_2c8;
          local_4d0 = local_2d0;
          if (local_2d8 == (byte ****)0xffffffffffffffff) {
            FUN_14040bb1f(&local_2d8,&local_518,0x30);
            if (local_2d8 == (byte ****)0xffffffffffffffff) {
              ppppbVar9 = (byte ****)&DAT_800000000000001e;
              if ((local_2c8 == unaff_R12) &&
                 (iVar4 = memcmp(local_2d0,local_480,(size_t)unaff_R12), iVar4 == 0)) {
                FUN_14040bb1f(&local_2d8,&local_518,0x30);
                local_488 = local_2d0;
                local_490 = local_2c8;
                if (local_2d8 == (byte ****)0xffffffffffffffff) {
                  FUN_14040bb1f(&local_2d8,&local_518,0x30);
                  local_498 = local_2d0;
                  local_4a0 = local_2c8;
                  if (local_2d8 == (byte ****)0xffffffffffffffff) {
                    FUN_14040bb1f(&local_2d8,&local_518,0x30);
                    local_4a8 = local_2d0;
                    local_4b0 = local_2c8;
                    if (local_2d8 == (byte ****)0xffffffffffffffff) {
                      FUN_14040bb1f(&local_2d8,&local_518,0x30);
                      if (local_2d8 == (byte ****)0xffffffffffffffff) {
                        local_2d8 = (byte ****)0xffffffffffffffff;
                        ppppbStack_2c0 = local_4d0;
                        local_2b8 = ppppbVar8;
                        uStack_2b0 = (byte ****)CONCAT44(uStack_304,local_308);
                        uStack_2a8 = (byte ****)CONCAT44(uStack_2fc,uStack_300);
                        ppppbStack_2a0 = local_480;
                        local_298 = unaff_R12;
                        local_290 = local_368;
                        uStack_28c = uStack_364;
                        uStack_288 = uStack_360;
                        uStack_284 = uStack_35c;
                        local_280 = local_488;
                        local_278 = local_490;
                        local_270 = local_498;
                        local_268 = local_4a0;
                        local_260 = local_4a8;
                        local_258 = local_4b0;
                        local_250 = local_2d0;
                        local_248 = local_2c8;
                        local_240 = 0;
                        local_230 = 0;
                        local_220 = 0;
                        local_210 = 0;
                        local_200 = 0;
                        local_1f0 = 0;
                        local_1e0 = 0;
                        local_2d0 = param_2;
                        local_2c8 = param_3;
                        if (local_508 == uStack_510) {
                          local_4e8 = (byte ****)CONCAT44(uStack_2fc,uStack_300);
                          uStack_4e0 = local_480;
                          local_4f8 = ppppbVar8;
                          uStack_4f0 = (byte ****)CONCAT44(uStack_304,local_308);
                          FUN_140469a10(&local_1d0,&local_298,200);
                          ppppbVar10 = (byte ****)0xffffffffffffffff;
                          ppppbVar8 = local_4d0;
                          ppppbVar9 = param_2;
LAB_140413a96:
                          local_408 = local_4e8;
                          ppppbStack_400 = uStack_4e0;
                          local_418 = local_4f8;
                          ppppbStack_410 = uStack_4f0;
                          FUN_140469a10(&local_108,&local_1d0,200);
                          local_358 = local_418;
                          ppppbVar5 = local_358;
                          uStack_350 = ppppbStack_410;
                          ppppbVar1 = uStack_350;
                          local_348 = local_408;
                          ppppbVar2 = local_348;
                          uStack_340 = ppppbStack_400;
                          ppppbVar3 = uStack_340;
                          if (local_508 != uStack_510) {
                            param_1[7] = local_388;
                            *(undefined4 *)(param_1 + 5) = local_398;
                            *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_394;
                            *(undefined4 *)(param_1 + 6) = uStack_390;
                            *(undefined4 *)((longlong)param_1 + 0x34) = uStack_38c;
                            *(undefined4 *)(param_1 + 3) = local_3a8;
                            *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_3a4;
                            *(undefined4 *)(param_1 + 4) = uStack_3a0;
                            *(undefined4 *)((longlong)param_1 + 0x24) = uStack_39c;
                            *(undefined4 *)(param_1 + 1) = (undefined4)local_3b8;
                            *(undefined4 *)((longlong)param_1 + 0xc) = local_3b8._4_4_;
                            *(undefined4 *)(param_1 + 2) = (undefined4)uStack_3b0;
                            *(undefined4 *)((longlong)param_1 + 0x14) = uStack_3b0._4_4_;
                            *param_1 = (byte ***)0xfffffffffffffffe;
                            if (ppppbVar10 == (byte ****)0xffffffffffffffff) {
                              return;
                            }
                            FUN_1400011d8(ppppbVar10,ppppbVar9,1,1);
                            return;
                          }
                          *param_1 = (byte ***)ppppbVar10;
                          param_1[1] = (byte ***)ppppbVar9;
                          param_1[2] = (byte ***)param_3;
                          param_1[3] = (byte ***)ppppbVar8;
                          local_358._0_4_ = SUB84(local_418,0);
                          local_358._4_4_ = (undefined4)((ulonglong)local_418 >> 0x20);
                          uStack_350._0_4_ = SUB84(ppppbStack_410,0);
                          uStack_350._4_4_ = (undefined4)((ulonglong)ppppbStack_410 >> 0x20);
                          local_348._0_4_ = SUB84(local_408,0);
                          local_348._4_4_ = (undefined4)((ulonglong)local_408 >> 0x20);
                          uStack_340._0_4_ = SUB84(ppppbStack_400,0);
                          uStack_340._4_4_ = (undefined4)((ulonglong)ppppbStack_400 >> 0x20);
                          *(undefined4 *)(param_1 + 4) = (undefined4)local_358;
                          *(undefined4 *)((longlong)param_1 + 0x24) = local_358._4_4_;
                          *(undefined4 *)(param_1 + 5) = (undefined4)uStack_350;
                          *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_350._4_4_;
                          *(undefined4 *)(param_1 + 6) = (undefined4)local_348;
                          *(undefined4 *)((longlong)param_1 + 0x34) = local_348._4_4_;
                          *(undefined4 *)(param_1 + 7) = (undefined4)uStack_340;
                          *(undefined4 *)((longlong)param_1 + 0x3c) = uStack_340._4_4_;
                          local_358 = ppppbVar5;
                          uStack_350 = ppppbVar1;
                          local_348 = ppppbVar2;
                          uStack_340 = ppppbVar3;
                          FUN_140469a10(param_1 + 8,&local_108,200);
                          goto LAB_1404136c6;
                        }
                        local_458 = 3;
                        local_460 = (byte ***)0x800000000000001f;
                        FUN_14040e336(&local_3f0,&local_518,&local_460,&local_2d8,&local_519);
                        ppppbVar8 = ppppbStack_2c0;
                        param_3 = local_2c8;
                        ppppbVar9 = local_2d0;
                        ppppbVar10 = local_2d8;
                        if (local_3f0 == (byte ****)0xffffffffffffffff) {
                          local_4f8 = local_2b8;
                          uStack_4f0 = uStack_2b0;
                          local_4e8 = uStack_2a8;
                          uStack_4e0 = ppppbStack_2a0;
                          FUN_140469a10(&local_1d0,&local_298,200);
                          if (ppppbVar10 != (byte ****)0xfffffffffffffffe) goto LAB_140413a96;
                        }
                        else {
                          local_4f8 = local_3d8;
                          uStack_4f0 = ppppbStack_3d0;
                          local_4e8 = (byte ****)CONCAT44(uStack_3c4,local_3c8);
                          uStack_4e0 = (byte ****)CONCAT44(uStack_3bc,uStack_3c0);
                          param_3 = local_3e8;
                          ppppbVar8 = local_3e0;
                          ppppbVar9 = local_3f0;
                          if (local_2d8 != (byte ****)0xffffffffffffffff) {
                            FUN_1400011d8(local_2d8,local_2d0,1,1);
                          }
                        }
                      }
                      else {
                        local_4e8 = uStack_2b0;
                        uStack_4e0 = uStack_2a8;
                        local_4f8 = ppppbStack_2c0;
                        uStack_4f0 = local_2b8;
                        param_3 = local_2d0;
                        ppppbVar8 = local_2c8;
                        ppppbVar9 = local_2d8;
                      }
                    }
                    else {
                      local_4e8 = uStack_2b0;
                      uStack_4e0 = uStack_2a8;
                      local_4f8 = ppppbStack_2c0;
                      uStack_4f0 = local_2b8;
                      param_3 = local_2d0;
                      ppppbVar8 = local_2c8;
                      ppppbVar9 = local_2d8;
                    }
                  }
                  else {
                    local_4e8 = uStack_2b0;
                    uStack_4e0 = uStack_2a8;
                    local_4f8 = ppppbStack_2c0;
                    uStack_4f0 = local_2b8;
                    param_3 = local_2d0;
                    ppppbVar8 = local_2c8;
                    ppppbVar9 = local_2d8;
                  }
                }
                else {
                  local_4e8 = uStack_2b0;
                  uStack_4e0 = uStack_2a8;
                  local_4f8 = ppppbStack_2c0;
                  uStack_4f0 = local_2b8;
                  param_3 = local_2d0;
                  ppppbVar8 = local_2c8;
                  ppppbVar9 = local_2d8;
                }
              }
            }
            else {
              local_4e8 = uStack_2b0;
              uStack_4e0 = uStack_2a8;
              local_4f8 = ppppbStack_2c0;
              uStack_4f0 = local_2b8;
              param_3 = local_2d0;
              ppppbVar8 = local_2c8;
              ppppbVar9 = local_2d8;
            }
          }
          else {
            local_4e8 = uStack_2b0;
            uStack_4e0 = uStack_2a8;
            local_4f8 = ppppbStack_2c0;
            uStack_4f0 = local_2b8;
            param_3 = local_2d0;
            ppppbVar9 = local_2d8;
          }
        }
        local_408 = local_4e8;
        ppppbStack_400 = uStack_4e0;
        local_418 = local_4f8;
        ppppbStack_410 = uStack_4f0;
        param_1[6] = (byte ***)local_4e8;
        param_1[7] = (byte ***)uStack_4e0;
        *(undefined4 *)(param_1 + 4) = (undefined4)local_4f8;
        *(undefined4 *)((longlong)param_1 + 0x24) = local_4f8._4_4_;
        *(undefined4 *)(param_1 + 5) = (undefined4)uStack_4f0;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_4f0._4_4_;
        param_1[1] = (byte ***)ppppbVar9;
        param_1[2] = (byte ***)param_3;
        param_1[3] = (byte ***)ppppbVar8;
        *param_1 = (byte ***)0xfffffffffffffffe;
LAB_1404136c6:
        FUN_14040b347(&local_3b8);
        return;
      }
      local_4c8 = (byte ****)CONCAT44(uStack_fc,local_100);
      uStack_4c0 = (byte ****)CONCAT44(uStack_f4,uStack_f8);
    }
  }
  local_478 = local_4c8;
  uStack_470 = uStack_4c0;
  local_428 = (undefined4)local_518;
  uStack_424 = local_518._4_4_;
  uStack_420 = (undefined4)uStack_510;
  uStack_41c = uStack_510._4_4_;
  FUN_14040b347(&local_460);
LAB_1404133f7:
  param_1[2] = (byte ***)local_478;
  param_1[3] = (byte ***)uStack_470;
  param_1[4] = (byte ***)param_3;
  param_1[5] = (byte ***)unaff_R12;
  param_1[6] = (byte ***)CONCAT44(uStack_424,local_428);
  param_1[7] = (byte ***)CONCAT44(uStack_41c,uStack_420);
  param_1[1] = (byte ***)ppppbVar9;
  *param_1 = (byte ***)0xfffffffffffffffe;
  return;
}


