// FUN_14029bea0 @ 14029bea0 size=6930

/* WARNING: Type propagation algorithm not settling */

void FUN_14029bea0(undefined8 *param_1,int *******param_2)

{
  int *******pppppppiVar1;
  int *******pppppppiVar2;
  int *******pppppppiVar3;
  int ******ppppppiVar4;
  undefined8 uVar5;
  int *******pppppppiVar6;
  ulonglong uVar7;
  int *******pppppppiVar8;
  int *******pppppppiVar9;
  int *******pppppppiVar10;
  int *******pppppppiVar11;
  int *******unaff_RBX;
  int *******pppppppiVar12;
  int *******pppppppiVar13;
  byte bVar14;
  int *******pppppppiVar15;
  int *******pppppppiVar16;
  byte bVar17;
  int *******pppppppiVar18;
  int *******unaff_R15;
  int *******pppppppiVar19;
  bool bVar20;
  int *******local_390;
  int *******local_388;
  int *******local_380;
  int *******local_378;
  int *******local_370;
  int *******local_368;
  int *******local_360;
  int *******local_358;
  undefined8 local_350;
  int *******local_348;
  int *******local_340;
  int *******local_338;
  undefined1 local_329;
  int *******local_328;
  int *******local_320;
  int *******local_318;
  int *******local_310;
  int *******local_308;
  int *******local_300;
  int *******local_2f8;
  int *******local_2f0;
  int *******local_2e8;
  int *******local_2e0;
  undefined8 local_2d8;
  int *******local_2d0;
  int *******local_2c8;
  int *******local_2c0;
  int *******local_2b8;
  int *******local_2b0;
  int *******local_2a8;
  int *******local_2a0;
  int *******local_298;
  int *******local_290;
  int *******local_288;
  int *******local_280;
  int *******local_278;
  int *******local_270;
  int *******local_268;
  int *******local_260;
  int *******local_258;
  int *******local_250;
  int *******local_248;
  int *******local_240;
  int *******local_238;
  undefined8 *local_230;
  int *******local_228;
  undefined1 local_220;
  int *******local_218;
  int *******local_210;
  int *******local_208;
  int *******local_200;
  int *******local_1f8;
  int *******local_1f0;
  int *******local_1e8;
  ulonglong local_1e0;
  longlong local_1d8;
  int *******local_1d0;
  int *******pppppppiStack_1c8;
  int *******local_1c0;
  int *******local_1b8;
  int *******pppppppiStack_1b0;
  int *******pppppppiStack_1a8;
  int *******local_1a0;
  int *******local_198;
  int *******local_190;
  int *******local_188;
  int *******local_180;
  int *******local_178;
  int *******local_170;
  int *******local_168;
  int *******local_160;
  undefined1 local_158;
  int ******local_150 [17];
  undefined1 local_c8 [136];
  
  ppppppiVar4 = param_2[5];
  local_230 = param_1;
  if (ppppppiVar4 < param_2[4]) {
    do {
      ppppppiVar4 = (int ******)((longlong)ppppppiVar4 + 1);
      bVar14 = *(byte *)((longlong)param_2[3] + -1 + (longlong)ppppppiVar4);
      if ((0x20 < (ulonglong)bVar14) || ((0x100002600U >> ((ulonglong)bVar14 & 0x3f) & 1) == 0)) {
        if (bVar14 != 0x5b) {
          pppppppiVar11 = (int *******)FUN_14047d56b(param_2,&local_329,&DAT_1404f06c0);
          goto LAB_14029d922;
        }
        pppppppiVar11 = param_2 + 9;
        *(char *)pppppppiVar11 = *(char *)pppppppiVar11 + -1;
        if (*(char *)pppppppiVar11 == '\0') {
          local_2d8 = (int *******)0x18;
          goto LAB_14029bf14;
        }
        param_2[5] = ppppppiVar4;
        local_158 = 1;
        local_1d0 = (int *******)0x0;
        pppppppiStack_1c8 = (int *******)&DAT_00000008;
        local_1c0 = (int *******)0x0;
        local_1f8 = (int *******)&local_240;
        local_238 = param_2;
        local_160 = param_2;
        goto LAB_14029bf80;
      }
      param_2[5] = ppppppiVar4;
    } while (ppppppiVar4 != param_2[4]);
  }
  local_2d8 = (int *******)0x5;
LAB_14029bf14:
  uVar5 = FUN_14047d2d1(param_2);
  goto LAB_14029d927;
LAB_14029bf80:
  pppppppiVar6 = (int *******)&local_2d8;
  FUN_140352808(pppppppiVar6,&local_160);
  pppppppiVar11 = local_160;
  if ((char)local_2d8 == '\x01') {
    pppppppiStack_1b0 = local_2d0;
  }
  else {
    if (local_2d8._1_1_ != '\x01') {
      local_1b8 = local_1d0;
      pppppppiStack_1b0 = pppppppiStack_1c8;
      pppppppiStack_1a8 = local_1c0;
      pppppppiVar6 = local_1d0;
      goto LAB_14029d85c;
    }
    ppppppiVar4 = local_160[5];
    if (ppppppiVar4 < local_160[4]) {
      while( true ) {
        ppppppiVar4 = (int ******)((longlong)ppppppiVar4 + 1);
        bVar14 = *(byte *)((longlong)local_160[3] + -1 + (longlong)ppppppiVar4);
        if ((0x20 < (ulonglong)bVar14) || ((0x100002600U >> ((ulonglong)bVar14 & 0x3f) & 1) == 0))
        break;
        local_160[5] = ppppppiVar4;
        if (ppppppiVar4 == local_160[4]) goto LAB_14029d81d;
      }
      if (bVar14 == 0x5b) {
        pppppppiVar10 = local_160 + 9;
        *(char *)pppppppiVar10 = *(char *)pppppppiVar10 + -1;
        if (*(char *)pppppppiVar10 == '\0') goto LAB_14029d93f;
        local_160[5] = ppppppiVar4;
        local_358 = local_160;
        local_350 = CONCAT71(local_350._1_7_,1);
        FUN_1403e811c(pppppppiVar6,&local_358);
        pppppppiVar8 = local_2c8;
        pppppppiVar10 = local_2d0;
        pppppppiVar18 = local_2d8;
        if (local_2d8 == (int *******)0xfffffffffffffffe) {
          pppppppiVar18 = (int *******)0xffffffffffffffff;
        }
        else if (local_2d8 == (int *******)0xffffffffffffffff) {
          pppppppiVar10 =
               (int *******)
               FUN_140487eb4(0,&PTR_s_struct_NotificationItem_with_7_e_1404f0058,&DAT_1405669e0);
          pppppppiVar18 = (int *******)0xffffffffffffffff;
        }
        else {
          FUN_1403e811c(pppppppiVar6,&local_358);
          pppppppiVar1 = local_2c8;
          pppppppiVar9 = local_2d0;
          unaff_RBX = pppppppiVar8;
          if (local_2d8 != (int *******)0xfffffffffffffffe) {
            if (local_2d8 == (int *******)0xffffffffffffffff) {
              pppppppiVar9 = (int *******)
                             FUN_140487eb4(1,&PTR_s_struct_NotificationItem_with_7_e_1404f0058,
                                           &DAT_1405669e0);
            }
            else {
              local_318 = local_2d8;
              FUN_1403e811c(pppppppiVar6,&local_358);
              pppppppiVar2 = local_2d0;
              pppppppiVar8 = local_2d8;
              param_2 = local_2d0;
              if (local_2d8 != (int *******)0xfffffffffffffffe) {
                local_390 = local_2d0;
                local_388 = local_2d8;
                if (local_2d8 == (int *******)0xffffffffffffffff) {
                  param_2 = (int *******)
                            FUN_140487eb4(2,&PTR_s_struct_NotificationItem_with_7_e_1404f0058,
                                          &DAT_1405669e0);
                }
                else {
                  local_360 = local_2c8;
                  FUN_1403e811c(pppppppiVar6,&local_358);
                  param_2 = local_2d0;
                  if (local_2d8 != (int *******)0xfffffffffffffffe) {
                    local_348 = local_2d0;
                    local_340 = local_2d8;
                    if (local_2d8 == (int *******)0xffffffffffffffff) {
                      param_2 = (int *******)
                                FUN_140487eb4(3,&PTR_s_struct_NotificationItem_with_7_e_1404f0058,
                                              &DAT_1405669e0);
                    }
                    else {
                      local_338 = local_2c8;
                      FUN_1403e811c(pppppppiVar6,&local_358);
                      pppppppiVar13 = local_2c8;
                      pppppppiVar12 = local_2d0;
                      pppppppiVar3 = local_2d8;
                      param_2 = local_2d0;
                      if (local_2d8 != (int *******)0xfffffffffffffffe) {
                        local_380 = local_2d0;
                        local_378 = local_2d8;
                        if (local_2d8 == (int *******)0xffffffffffffffff) {
                          param_2 = (int *******)
                                    FUN_140487eb4(4,&
                                                  PTR_s_struct_NotificationItem_with_7_e_1404f0058,
                                                  &DAT_1405669e0);
                        }
                        else {
                          FUN_140299943(pppppppiVar6,&local_358);
                          if (local_2d8 == (int *******)0x2) {
                            param_2 = local_2d0;
                          }
                          else {
                            local_368 = local_2d0;
                            if (local_2d8 == (int *******)0x0) {
                              param_2 = (int *******)
                                        FUN_140487eb4(5,&
                                                  PTR_s_struct_NotificationItem_with_7_e_1404f0058,
                                                  &DAT_1405669e0);
                            }
                            else {
                              FUN_1400c952c(pppppppiVar6,&local_358);
                              param_2 = local_2d0;
                              if (local_2d8 != (int *******)0xfffffffffffffffd) {
                                local_328 = local_2c8;
                                local_2f0 = local_2d8;
                                if (local_2d8 == (int *******)0xfffffffffffffffe) {
                                  local_2f0 = (int *******)0xffffffffffffffff;
                                }
                                local_370 = pppppppiVar13;
                                local_310 = pppppppiVar1;
                                pppppppiVar6 = pppppppiVar9;
                                unaff_R15 = local_318;
                                goto LAB_14029d0a3;
                              }
                            }
                          }
                          FUN_1400011d8(pppppppiVar3,pppppppiVar12,1,1);
                        }
                      }
                      FUN_1400011d8(local_340,local_348,1,1);
                    }
                  }
                  FUN_1400011d8(pppppppiVar8,pppppppiVar2,1,1);
                }
              }
              FUN_1400011d8(local_318,pppppppiVar9,1,1);
              pppppppiVar9 = param_2;
              unaff_R15 = pppppppiVar1;
            }
          }
          FUN_1400011d8(pppppppiVar18,pppppppiVar10,1,1);
          pppppppiVar18 = (int *******)0xffffffffffffffff;
          pppppppiVar10 = pppppppiVar9;
          pppppppiVar6 = pppppppiVar9;
        }
LAB_14029d0a3:
        *(char *)(pppppppiVar11 + 9) = *(char *)(pppppppiVar11 + 9) + '\x01';
        pppppppiVar8 = (int *******)FUN_14035240d(pppppppiVar11);
        local_2b0 = local_310;
        local_2a8 = local_388;
        local_2a0 = local_390;
        local_298 = local_360;
        local_290 = local_340;
        local_288 = local_348;
        local_280 = local_338;
        local_278 = local_378;
        local_270 = local_380;
        local_268 = local_370;
        local_260 = local_2f0;
        local_250 = local_328;
        local_248 = local_368;
        local_2d8 = pppppppiVar18;
        local_2d0 = pppppppiVar10;
        local_2c8 = unaff_RBX;
        local_2c0 = unaff_R15;
        local_2b8 = pppppppiVar6;
        local_258 = param_2;
        local_240 = pppppppiVar8;
        if (pppppppiVar18 == (int *******)0xffffffffffffffff) {
          if (pppppppiVar8 != (int *******)0x0) {
            FUN_140068999(local_1f8);
          }
          pppppppiVar18 = (int *******)0xffffffffffffffff;
        }
        else if (pppppppiVar8 == (int *******)0x0) {
          FUN_140469a10(local_c8,&local_2c8,0x88);
        }
        else {
          FUN_14018bc8f(&local_2d8);
          pppppppiVar18 = (int *******)0xffffffffffffffff;
          pppppppiVar10 = pppppppiVar8;
        }
        goto LAB_14029d24b;
      }
      if (bVar14 == 0x7b) {
        pppppppiVar6 = local_160 + 9;
        *(char *)pppppppiVar6 = *(char *)pppppppiVar6 + -1;
        if (*(char *)pppppppiVar6 != '\0') {
          local_160[5] = ppppppiVar4;
          local_228 = local_160;
          local_220 = 1;
          local_2f0 = (int *******)0xfffffffffffffffe;
          local_390 = (int *******)0xffffffffffffffff;
          local_1d8 = 0;
          local_388 = (int *******)0xffffffffffffffff;
          local_360 = local_308;
          local_348 = (int *******)0xffffffffffffffff;
          local_340 = local_300;
          local_338 = local_320;
          local_368 = (int *******)0xffffffffffffffff;
          local_370 = (int *******)0xffffffffffffffff;
          local_378 = (int *******)0xffffffffffffffff;
          local_380 = (int *******)0xffffffffffffffff;
          local_310 = (int *******)0xffffffffffffffff;
          local_1e0 = 0;
          pppppppiVar8 = (int *******)0xffffffffffffffff;
          pppppppiVar18 = local_2e8;
          pppppppiVar9 = (int *******)0xffffffffffffffff;
          pppppppiVar6 = local_2f8;
LAB_14029c0e5:
          pppppppiVar16 = pppppppiVar9;
          pppppppiVar3 = local_348;
          pppppppiVar2 = local_388;
          pppppppiVar1 = local_390;
          local_320 = local_338;
          local_300 = local_340;
          local_308 = local_360;
          local_2f8 = pppppppiVar6;
          local_2e8 = pppppppiVar18;
          FUN_14035260f(&local_2d8,&local_228);
          pppppppiVar18 = local_218;
          pppppppiVar6 = local_2e0;
          pppppppiVar12 = local_378;
          pppppppiVar13 = local_380;
          pppppppiVar15 = local_368;
          pppppppiVar19 = local_370;
          if ((char)local_2d8 == '\x01') {
            pppppppiVar6 = local_2d0;
          }
          else {
            if (local_2d8._1_1_ != '\x01') {
              if (local_310 == (int *******)0xffffffffffffffff) {
                local_358 = (int *******)0x140546ad7;
                local_350 = 2;
                local_2d8 = (int *******)&local_358;
                local_2d0 = (int *******)&LAB_1402fc805;
                pppppppiVar6 = (int *******)FUN_14047d4e4(&DAT_140567f20,&local_2d8);
LAB_14029d309:
                local_310 = (int *******)0xffffffffffffffff;
                goto LAB_14029cc3a;
              }
              if (local_380 == (int *******)0xffffffffffffffff) {
                local_358 = (int *******)0x1404ed7b1;
                local_350 = 5;
                local_2d8 = (int *******)&local_358;
                local_2d0 = (int *******)&LAB_1402fc805;
                pppppppiVar10 = (int *******)FUN_14047d4e4(&DAT_140567f20,&local_2d8);
                local_360 = (int *******)CONCAT71(local_360._1_7_,1);
                bVar20 = true;
                local_388 = (int *******)CONCAT71(local_388._1_7_,1);
                pppppppiVar18 = local_218;
              }
              else {
                if (local_378 == (int *******)0xffffffffffffffff) {
                  local_358 = (int *******)0x1404ed7b6;
                  local_350 = 7;
                  local_2d8 = (int *******)&local_358;
                  local_2d0 = (int *******)&LAB_1402fc805;
                  pppppppiVar10 = (int *******)FUN_14047d4e4(&DAT_140567f20,&local_2d8);
                  local_360 = (int *******)CONCAT71(local_360._1_7_,1);
                  bVar20 = true;
                  pppppppiVar6 = local_2e0;
                }
                else {
                  bVar20 = local_370 == (int *******)0xffffffffffffffff;
                  if (bVar20) {
                    local_358 = (int *******)0x1404ed7bd;
                    local_350 = 5;
                    local_2d8 = (int *******)&local_358;
                    local_2d0 = (int *******)&LAB_1402fc805;
                    pppppppiVar10 = (int *******)FUN_14047d4e4(&DAT_140567f20,&local_2d8);
                    local_360 = (int *******)CONCAT71(local_360._1_7_,1);
                  }
                  else {
                    if (local_368 == (int *******)0xffffffffffffffff) {
                      local_358 = (int *******)0x1404ed72b;
                      local_350 = 4;
                      local_2d8 = (int *******)&local_358;
                      local_2d0 = (int *******)&LAB_1402fc805;
                      pppppppiVar10 = (int *******)FUN_14047d4e4(&DAT_140567f20,&local_2d8);
                    }
                    else {
                      if ((local_1e0 & 1) != 0) {
                        pppppppiVar6 = local_198;
                        pppppppiVar10 = local_200;
                        if (local_2f0 == (int *******)0xfffffffffffffffe) {
                          local_2f0 = (int *******)0xffffffffffffffff;
                          pppppppiVar6 = local_1f0;
                          pppppppiVar10 = local_1e8;
                        }
                        local_1e8 = pppppppiVar10;
                        local_1f0 = pppppppiVar6;
                        pppppppiVar10 = local_218;
                        pppppppiVar18 = local_310;
                        goto LAB_14029cdc5;
                      }
                      local_358 = (int *******)0x140572c21;
                      local_350 = 4;
                      local_2d8 = (int *******)&local_358;
                      local_2d0 = (int *******)&LAB_1402fc805;
                      pppppppiVar10 = (int *******)FUN_14047d4e4(&DAT_140567f20,&local_2d8);
                      FUN_1400011d8(local_368,local_318,1,1);
                    }
                    local_360 = (int *******)
                                CONCAT71(local_360._1_7_,
                                         local_368 == (int *******)0xffffffffffffffff);
                    FUN_1400011d8(local_370,local_210,1,1);
                  }
                  FUN_1400011d8(local_378,local_208,1,1);
                }
                local_388 = (int *******)
                            CONCAT71(local_388._1_7_,local_378 == (int *******)0xffffffffffffffff);
                FUN_1400011d8(local_380,pppppppiVar6,1,1);
              }
              local_390 = (int *******)
                          CONCAT71(local_390._1_7_,local_380 == (int *******)0xffffffffffffffff);
              FUN_1400011d8(local_310,pppppppiVar18,1,1);
              bVar17 = 0;
              bVar14 = (byte)local_360;
              goto LAB_14029cc5e;
            }
            local_228[5] = (int ******)((longlong)local_228[5] + 1);
            local_228[2] = (int ******)0x0;
            pppppppiVar10 = local_228 + 3;
            FUN_14035224c(&local_2d8);
            pppppppiVar18 = local_228;
            pppppppiVar6 = local_2d0;
            if ((int)local_2d8 == 2) goto LAB_14029cc3a;
            pppppppiVar9 = pppppppiVar16;
            switch(local_2c8) {
            case (int *******)0x2:
              if (*(short *)local_2d0 != 0x6469) goto switchD_14029c1bf_caseD_3;
              if (local_310 == (int *******)0xffffffffffffffff) {
                local_328 = pppppppiVar8;
                FUN_1400a10ec(&local_2d8,local_228);
                pppppppiVar6 = local_2d0;
                pppppppiVar8 = local_2d8;
                pppppppiVar18 = local_2e8;
                if (local_2d8 == (int *******)0xffffffffffffffff) goto LAB_14029d309;
                local_180 = local_2c8;
                local_360 = local_308;
                local_340 = local_300;
                local_338 = local_320;
                local_218 = local_2d0;
                local_310 = local_2d8;
                local_348 = pppppppiVar3;
                if (local_328 != (int *******)0xffffffffffffffff) {
                  FUN_1400011d8(local_328,local_2f8,1,1);
                  local_360 = local_308;
                  local_340 = local_300;
                  local_338 = local_320;
                  local_218 = pppppppiVar6;
                  local_310 = pppppppiVar8;
                  local_348 = pppppppiVar3;
                }
                goto LAB_14029c0e5;
              }
              local_358 = (int *******)0x140546ad7;
              local_350 = 2;
              break;
            default:
switchD_14029c1bf_caseD_3:
              pppppppiVar6 = (int *******)FUN_140351662(local_228);
              if (pppppppiVar6 != (int *******)0x0) {
                goto LAB_14029cc3a;
              }
              pppppppiVar10 = (int *******)FUN_14034eb37(pppppppiVar18);
              local_360 = local_308;
              local_340 = local_300;
              local_338 = local_320;
              pppppppiVar18 = local_2e8;
              pppppppiVar6 = local_2f8;
              local_348 = pppppppiVar3;
              if (pppppppiVar10 != (int *******)0x0) goto LAB_14029cf56;
              goto LAB_14029c0e5;
            case (int *******)0x4:
              if (*(int *)local_2d0 == 0x79646f62) {
                if (local_368 == (int *******)0xffffffffffffffff) {
                  FUN_1400a10ec(&local_2d8,local_228);
                  pppppppiVar15 = local_2d8;
                  pppppppiVar18 = local_2e8;
                  pppppppiVar6 = local_2f8;
                  pppppppiVar1 = local_308;
                  pppppppiVar10 = local_320;
                  if (local_2d8 == (int *******)0xffffffffffffffff) {
                    pppppppiVar15 = (int *******)0xffffffffffffffff;
LAB_14029cfcd:
                    pppppppiVar10 = local_2d0;
                    goto LAB_14029cc4e;
                  }
                  local_168 = local_2c8;
                  local_360 = local_308;
                  local_338 = local_320;
                  local_340 = local_2d0;
                  local_318 = local_2d0;
                  local_388 = local_2d8;
                  local_368 = local_2d8;
                  local_348 = pppppppiVar3;
                  local_328 = pppppppiVar8;
                  if (pppppppiVar2 != (int *******)0xffffffffffffffff) {
                    FUN_1400011d8(pppppppiVar2,local_300,1,1);
                    local_360 = pppppppiVar1;
                    local_338 = pppppppiVar10;
                    local_318 = local_340;
                    local_368 = pppppppiVar15;
                    pppppppiVar8 = local_328;
                    local_348 = pppppppiVar3;
                  }
                  goto LAB_14029c0e5;
                }
                local_358 = (int *******)0x1404ed72b;
              }
              else {
                if (*(int *)local_2d0 != 0x656d6974) {
                  if (*(int *)local_2d0 != 0x6e6f6369) goto switchD_14029c1bf_caseD_3;
                  if (local_2f0 != (int *******)0xfffffffffffffffe) {
                    local_358 = (int *******)0x1404ed7c2;
                    local_350 = 4;
                    local_2d8 = (int *******)&local_358;
                    local_2d0 = (int *******)&LAB_1402fc805;
                    pppppppiVar10 = (int *******)FUN_14047d4e4(&DAT_140567f73,&local_2d8);
                    bVar17 = 1;
                    local_390 = (int *******)CONCAT71(local_390._1_7_,1);
                    local_388 = (int *******)CONCAT71(local_388._1_7_,1);
                    bVar20 = true;
                    bVar14 = 1;
                    goto LAB_14029cc74;
                  }
                  FUN_1400c959c(&local_2d8,local_228);
                  if (local_2d8 == (int *******)0xfffffffffffffffe) {
                    bVar17 = 1;
                    local_390 = (int *******)CONCAT71(local_390._1_7_,1);
                    local_388 = (int *******)CONCAT71(local_388._1_7_,1);
                    bVar20 = true;
                    bVar14 = 1;
                    pppppppiVar10 = local_2d0;
                    goto LAB_14029cccd;
                  }
                  local_2f0 = local_2d8;
                  local_198 = local_2c8;
                  local_360 = local_308;
                  local_340 = local_300;
                  local_338 = local_320;
                  local_200 = local_2d0;
                  pppppppiVar18 = local_2e8;
                  pppppppiVar6 = local_2f8;
                  local_348 = pppppppiVar3;
                  goto LAB_14029c0e5;
                }
                if (local_1d8 == 0) {
                  uVar7 = FUN_1402999a9(local_228);
                  if ((uVar7 & 1) != 0) goto LAB_14029cc4e;
                  local_1e0 = CONCAT71((int7)(uVar7 >> 8),1);
                  local_1d8 = 1;
                  local_360 = local_308;
                  local_340 = local_300;
                  local_338 = local_320;
                  pppppppiVar18 = local_2e8;
                  pppppppiVar6 = local_2f8;
                  local_348 = pppppppiVar3;
                  local_190 = pppppppiVar10;
                  goto LAB_14029c0e5;
                }
                local_358 = (int *******)0x140572c21;
              }
              local_350 = 4;
              break;
            case (int *******)0x5:
              if (!(*(char *)((longlong)local_2d0 + 4) != 'd' || *(int *)local_2d0 != 0x49707061)) {
                if (local_380 != (int *******)0xffffffffffffffff) {
                  local_358 = (int *******)0x1404ed7b1;
LAB_14029d6a6:
                  local_350 = 5;
                  break;
                }
                FUN_1400a10ec(&local_2d8,local_228);
                pppppppiVar9 = local_2d8;
                pppppppiVar18 = local_2e8;
                pppppppiVar1 = local_300;
                pppppppiVar10 = local_308;
                if (local_2d8 == (int *******)0xffffffffffffffff) {
                  pppppppiVar10 = local_2d0;
                  pppppppiVar13 = (int *******)0xffffffffffffffff;
                  goto LAB_14029cc4e;
                }
                local_178 = local_2c8;
                local_360 = local_308;
                local_340 = local_300;
                local_338 = local_2d0;
                local_2e0 = local_2d0;
                local_380 = local_2d8;
                pppppppiVar6 = local_2f8;
                local_348 = pppppppiVar3;
                if (pppppppiVar16 != (int *******)0xffffffffffffffff) {
                  local_328 = pppppppiVar8;
                  FUN_1400011d8(pppppppiVar16,local_320,1,1);
                  local_360 = pppppppiVar10;
                  local_340 = pppppppiVar1;
                  local_2e0 = local_338;
                  local_380 = pppppppiVar9;
                  pppppppiVar8 = local_328;
                  pppppppiVar6 = local_2f8;
                  local_348 = pppppppiVar3;
                }
                goto LAB_14029c0e5;
              }
              if (*(char *)((longlong)local_2d0 + 4) != 'e' || *(int *)local_2d0 != 0x6c746974)
              goto switchD_14029c1bf_caseD_3;
              if (local_370 != (int *******)0xffffffffffffffff) {
                local_358 = (int *******)0x1404ed7bd;
                goto LAB_14029d6a6;
              }
              FUN_1400a10ec(&local_2d8,local_228);
              pppppppiVar18 = local_2d0;
              pppppppiVar19 = local_2d8;
              pppppppiVar6 = local_2f8;
              pppppppiVar2 = local_300;
              pppppppiVar10 = local_308;
              if (local_2d8 != (int *******)0xffffffffffffffff) {
                local_188 = local_2c8;
                local_360 = local_308;
                local_340 = local_300;
                local_338 = local_320;
                local_210 = local_2d0;
                local_390 = local_2d8;
                local_370 = local_2d8;
                local_348 = pppppppiVar3;
                if (pppppppiVar1 != (int *******)0xffffffffffffffff) {
                  local_328 = pppppppiVar8;
                  FUN_1400011d8(pppppppiVar1,local_2e8,1,1);
                  local_360 = pppppppiVar10;
                  local_340 = pppppppiVar2;
                  local_338 = local_320;
                  local_210 = pppppppiVar18;
                  local_370 = pppppppiVar19;
                  pppppppiVar8 = local_328;
                  local_348 = pppppppiVar3;
                }
                goto LAB_14029c0e5;
              }
              pppppppiVar10 = local_2d0;
              pppppppiVar19 = (int *******)0xffffffffffffffff;
              goto LAB_14029cc4e;
            case (int *******)0x7:
              if (*(int *)((longlong)local_2d0 + 3) != 0x656d614e || *(int *)local_2d0 != 0x4e707061
                 ) goto switchD_14029c1bf_caseD_3;
              if (local_378 == (int *******)0xffffffffffffffff) {
                FUN_1400a10ec(&local_2d8,local_228);
                pppppppiVar2 = local_2d0;
                pppppppiVar18 = local_2e8;
                pppppppiVar6 = local_2f8;
                pppppppiVar1 = local_300;
                pppppppiVar10 = local_320;
                if (local_2d8 == (int *******)0xffffffffffffffff) {
                  pppppppiVar12 = (int *******)0xffffffffffffffff;
                  goto LAB_14029cfcd;
                }
                local_170 = local_2c8;
                local_340 = local_300;
                local_338 = local_320;
                local_360 = local_2d0;
                local_208 = local_2d0;
                local_348 = local_2d8;
                local_378 = local_2d8;
                local_328 = pppppppiVar8;
                if (pppppppiVar3 != (int *******)0xffffffffffffffff) {
                  FUN_1400011d8(pppppppiVar3,local_308,1,1);
                  local_340 = pppppppiVar1;
                  local_338 = pppppppiVar10;
                  local_208 = pppppppiVar2;
                  local_378 = local_348;
                  pppppppiVar8 = local_328;
                }
                goto LAB_14029c0e5;
              }
              local_358 = (int *******)0x1404ed7b6;
              local_350 = 7;
            }
            local_2d8 = (int *******)&local_358;
            local_2d0 = (int *******)&LAB_1402fc805;
            pppppppiVar6 = (int *******)FUN_14047d4e4(&DAT_140567f73,&local_2d8);
          }
LAB_14029cc3a:
          pppppppiVar10 = pppppppiVar6;
LAB_14029cc4e:
          bVar20 = true;
          local_388 = (int *******)CONCAT71(local_388._1_7_,1);
          local_390 = (int *******)CONCAT71(local_390._1_7_,1);
          bVar17 = 1;
          bVar14 = 1;
          goto LAB_14029cc5e;
        }
LAB_14029d93f:
        local_2d8 = (int *******)&DAT_00000018;
        goto LAB_14029d82c;
      }
      pppppppiVar10 = (int *******)FUN_14047d56b(local_160,&local_329,&DAT_1404f07a0);
      goto LAB_14029d972;
    }
LAB_14029d81d:
    local_2d8 = (int *******)&DAT_00000005;
LAB_14029d82c:
    pppppppiStack_1b0 = (int *******)FUN_14047d2d1(local_160);
  }
  goto LAB_14029d834;
LAB_14029cf56:
  bVar20 = true;
  local_388 = (int *******)CONCAT71(local_388._1_7_,1);
  local_390 = (int *******)CONCAT71(local_390._1_7_,1);
  bVar17 = 1;
  bVar14 = 1;
LAB_14029cc5e:
  if (local_2f0 != (int *******)0xfffffffffffffffe) {
LAB_14029cc74:
    if (local_2f0 != (int *******)0xffffffffffffffff) {
      FUN_1400011d8(local_2f0,local_200,1,1);
      local_360 = pppppppiVar19;
    }
  }
LAB_14029cccd:
  if ((bVar14 & pppppppiVar15 != (int *******)0xffffffffffffffff) != 0) {
    FUN_1400011d8(pppppppiVar15,local_318,1,1);
  }
  pppppppiVar6 = local_310;
  if ((bool)(bVar20 & pppppppiVar19 != (int *******)0xffffffffffffffff)) {
    FUN_1400011d8(pppppppiVar19,local_210,1,1);
  }
  if (((byte)local_388 & pppppppiVar12 != (int *******)0xffffffffffffffff) != 0) {
    FUN_1400011d8(pppppppiVar12,local_208,1,1);
  }
  if (((byte)local_390 & pppppppiVar13 != (int *******)0xffffffffffffffff) != 0) {
    FUN_1400011d8(pppppppiVar13,local_2e0,1,1);
  }
  if ((bool)(bVar17 & pppppppiVar6 != (int *******)0xffffffffffffffff)) {
    FUN_1400011d8(pppppppiVar6,local_218,1,1);
  }
  pppppppiVar18 = (int *******)0xffffffffffffffff;
LAB_14029cdc5:
  *(char *)(pppppppiVar11 + 9) = *(char *)(pppppppiVar11 + 9) + '\x01';
  pppppppiVar6 = (int *******)FUN_140350e52(pppppppiVar11);
  local_2c8 = local_180;
  local_2c0 = local_380;
  local_2b8 = local_2e0;
  local_2b0 = local_178;
  local_2a8 = local_378;
  local_2a0 = local_208;
  local_298 = local_170;
  local_290 = local_370;
  local_288 = local_210;
  local_280 = local_188;
  local_278 = local_368;
  local_270 = local_318;
  local_268 = local_168;
  local_260 = local_2f0;
  local_258 = local_1e8;
  local_250 = local_1f0;
  local_248 = local_190;
  local_2d8 = pppppppiVar18;
  local_2d0 = pppppppiVar10;
  local_240 = pppppppiVar6;
  if (pppppppiVar18 == (int *******)0xffffffffffffffff) {
    pppppppiVar18 = (int *******)0xffffffffffffffff;
    if (pppppppiVar6 != (int *******)0x0) {
      FUN_140068999(local_1f8);
    }
  }
  else if (pppppppiVar6 == (int *******)0x0) {
    FUN_140469a10(local_c8,&local_2c8,0x88);
  }
  else {
    FUN_14018bc8f(&local_2d8);
    pppppppiVar18 = (int *******)0xffffffffffffffff;
    pppppppiVar10 = pppppppiVar6;
  }
LAB_14029d24b:
  unaff_RBX = local_150;
  if (pppppppiVar18 != (int *******)0xffffffffffffffff) {
    FUN_140469a10(unaff_RBX,local_c8,0x88);
    param_2 = local_1c0;
    if (local_1c0 == local_1d0) {
      FUN_1401e899f(&local_1d0);
    }
    pppppppiVar11 = pppppppiStack_1c8 + (longlong)param_2 * 0x13;
    *pppppppiVar11 = (int ******)pppppppiVar18;
    pppppppiVar11[1] = (int ******)pppppppiVar10;
    FUN_140469a10(pppppppiVar11 + 2,unaff_RBX,0x88);
    param_2 = (int *******)((longlong)param_2 + 1);
    unaff_R15 = pppppppiVar10;
    local_1c0 = param_2;
    goto LAB_14029bf80;
  }
LAB_14029d972:
  pppppppiStack_1b0 = (int *******)FUN_14047d1ba(pppppppiVar10,pppppppiVar11);
LAB_14029d834:
  local_1b8 = (int *******)0xffffffffffffffff;
  FUN_14018b2f7(&local_1d0);
  pppppppiVar6 = (int *******)0xffffffffffffffff;
LAB_14029d85c:
  *(char *)(local_238 + 9) = *(char *)(local_238 + 9) + '\x01';
  pppppppiVar10 = (int *******)FUN_14035240d();
  pppppppiVar11 = pppppppiStack_1b0;
  local_1a0 = pppppppiVar10;
  if (pppppppiVar6 == (int *******)0xffffffffffffffff) {
    if (pppppppiVar10 != (int *******)0x0) {
      FUN_140068999(&local_1a0);
    }
  }
  else {
    if (pppppppiVar10 == (int *******)0x0) {
      *local_230 = pppppppiVar6;
      local_230[1] = pppppppiStack_1b0;
      local_230[2] = pppppppiStack_1a8;
      return;
    }
    FUN_14018b2f7(&local_1b8);
    pppppppiVar11 = pppppppiVar10;
  }
  param_2 = local_238;
LAB_14029d922:
  uVar5 = FUN_14047d1ba(pppppppiVar11,param_2);
LAB_14029d927:
  local_230[1] = uVar5;
  *local_230 = 0xffffffffffffffff;
  return;
}


