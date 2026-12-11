// FUN_140235fcc @ 140235fcc size=7337

void FUN_140235fcc(undefined8 *param_1,ulonglong *param_2,undefined8 param_3,uint *param_4)

{
  char *pcVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  uint *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint *puVar8;
  undefined8 uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint *unaff_RBP;
  uint uVar14;
  uint *unaff_RDI;
  uint *puVar15;
  uint *puVar16;
  uint *in_R10;
  uint *in_R11;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *unaff_R15;
  bool bVar20;
  undefined4 local_5dc;
  uint local_5d8;
  uint local_5d4;
  uint *local_5d0;
  byte local_5c2;
  byte local_5c1;
  uint *local_5c0;
  uint *local_5b8;
  uint *local_5b0;
  uint *local_5a8;
  uint *local_5a0;
  uint *local_598;
  uint *local_590;
  uint *local_588;
  uint *local_580;
  undefined8 local_578;
  undefined8 uStack_570;
  uint local_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 local_558;
  undefined4 uStack_554;
  uint *local_550;
  undefined1 local_541;
  uint *local_540;
  undefined8 local_538;
  undefined8 uStack_530;
  uint *local_528;
  uint *local_520;
  undefined8 *local_518;
  uint *local_510;
  uint *local_508;
  uint *local_500;
  uint *local_4f8;
  uint *local_4f0;
  uint *local_4e8;
  uint *local_4e0;
  undefined4 local_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  uint uStack_4cc;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined4 local_4b8;
  uint local_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  uint uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined8 local_488;
  undefined8 local_480;
  longlong local_478;
  undefined8 local_470;
  longlong local_468;
  uint *local_460;
  longlong local_458;
  uint *local_450;
  uint *local_448;
  uint *local_440;
  uint *local_438;
  ulonglong local_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined4 local_408;
  undefined8 local_310;
  uint *local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  uint *local_2f0;
  uint *local_2e8;
  uint *local_2e0;
  uint *local_2d8;
  uint *local_2d0;
  uint *local_2c8;
  uint *local_2c0;
  uint *local_2b8;
  uint *local_2b0;
  undefined1 local_2a8 [272];
  uint local_198;
  undefined4 local_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  undefined4 local_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  undefined1 local_170;
  byte local_16f;
  undefined1 local_168 [296];
  
  uVar7 = *param_2;
  puVar12 = (uint *)param_2[1];
  puVar19 = (uint *)param_2[2];
  puVar16 = (uint *)param_2[3];
  if (*(char *)(param_2[4] + 0x1e0) == -1) {
    local_300 = param_2 + 2;
    local_308 = (uint *)&LAB_1402fc805;
    uStack_2f8 = (uint *)&LAB_1402fc805;
    local_310 = param_2;
    FUN_140004220(&local_428,&DAT_1404efe8f);
    unaff_R15 = (uint *)FUN_140487876(&local_428);
    goto LAB_140236d72;
  }
  puVar15 = (uint *)(param_2[4] + 0x1e0);
  puVar8 = puVar19;
  puVar10 = puVar16;
  puVar5 = (uint *)FUN_140354015();
  if (puVar5 != (uint *)0x0) {
    bVar3 = (byte)*puVar5;
    puVar8 = (uint *)(ulonglong)bVar3;
    if (bVar3 != 0) {
      local_448 = puVar16;
      local_440 = puVar19;
      local_438 = puVar12;
      local_430 = uVar7;
      if (bVar3 != 4) {
        if (bVar3 == 5) {
          local_458 = *(longlong *)(puVar5 + 6);
          local_478 = *(longlong *)(puVar5 + 2);
          local_470 = *(undefined8 *)(puVar5 + 4);
          bVar20 = local_478 != 0;
          local_488 = (uint *)(ulonglong)bVar20;
          local_468 = local_458;
          if (!bVar20) {
            local_468 = 0;
          }
          local_4a8 = (uint)bVar20;
          uStack_4a4 = 0;
          uStack_4a0 = 0;
          uStack_49c = 0;
          uStack_498 = (uint)local_478;
          uStack_494 = (undefined4)((ulonglong)local_478 >> 0x20);
          uStack_490 = (undefined4)local_470;
          uStack_48c = (undefined4)((ulonglong)local_470 >> 0x20);
          local_480 = 0;
          local_460 = (uint *)0x0;
          local_428 = (uint *)0xfffffffffffffffc;
          local_578 = (uint *)CONCAT44(local_578._4_4_,0xfffffffd);
          local_598 = (uint *)0xfffffffffffffffe;
          local_5d8 = 0xfffffffd;
          local_5dc = local_578._4_4_;
          local_5b8 = uStack_570;
          local_5b0 = (uint *)0xfffffffffffffffc;
          local_5c1 = 0xff;
          local_5a8 = (uint *)uStack_420;
          local_5c2 = 0xff;
          local_5d4 = (uint)uStack_420;
          local_520 = (uint *)0xfffffffffffffffe;
          local_580 = (uint *)0xfffffffffffffffe;
          local_550 = (uint *)0xfffffffffffffffe;
          uVar14 = 0xfffffffd;
          local_5c0 = (uint *)0xfffffffffffffffc;
          local_5d0 = (uint *)0xfffffffffffffffe;
          puVar16 = (uint *)0xfffffffffffffffe;
          puVar12 = (uint *)uStack_420;
          puVar5 = (uint *)((longlong)&local_578 + 4);
          puVar8 = (uint *)0xfffffffffffffffe;
          local_518 = param_1;
LAB_140236174:
          puVar17 = local_590;
          puVar19 = puVar5;
          puVar15 = puVar16;
          puVar10 = local_588;
          lVar6 = FUN_14035068d(&local_4a8);
          local_588 = puVar10;
          local_590 = puVar17;
          if (lVar6 == 0) {
switchD_1402361f7_default:
            local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
            uStack_570 = local_5b8;
            local_428 = local_5b0;
            uStack_420 = (undefined **)local_5a8;
            puVar17 = local_550;
            if (local_550 == (uint *)0xfffffffffffffffe) {
              puVar17 = (uint *)0xffffffffffffffff;
            }
            puVar16 = local_580;
            if (local_580 == (uint *)0xfffffffffffffffe) {
              puVar16 = (uint *)0xffffffffffffffff;
            }
            uVar13 = (uint)local_5c2;
            if (local_5c2 == 0xff) {
              uVar13 = 2;
            }
            local_5d4 = (uint)local_5c1;
            if (local_5c1 == 0xff) {
              local_5d4 = 2;
            }
            if (local_5d0 == (uint *)0xfffffffffffffffe) {
              local_5d0 = (uint *)0xffffffffffffffff;
            }
            puVar5 = (uint *)0xfffffffffffffffd;
            local_598 = puVar15;
            local_520 = puVar19;
            if (local_5c0 != (uint *)0xfffffffffffffffc) {
              FUN_140469a10(local_168,&uStack_420,0x110);
              puVar5 = local_5c0;
            }
            puVar19 = local_508;
            unaff_R15 = local_520;
            local_550 = (uint *)CONCAT44(local_550._4_4_,uVar13);
            puVar12 = (uint *)0xfffffffe;
            if (uVar14 != 0xfffffffd) {
              local_4b8 = uStack_554;
              local_4c8 = CONCAT44(uStack_560,uStack_564);
              uStack_4c0 = CONCAT44(local_558,uStack_55c);
              local_4d8 = local_578._4_4_;
              uStack_4d4 = (undefined4)uStack_570;
              uStack_4d0 = uStack_570._4_4_;
              uStack_4cc = local_568;
              puVar12 = (uint *)(ulonglong)uVar14;
            }
            local_5a0 = (uint *)0xffffffffffffffff;
            if (puVar8 != (uint *)0xfffffffffffffffe) {
              local_5a0 = puVar8;
            }
            local_308 = local_520;
            local_300 = (ulonglong *)local_4e8;
            local_2f0 = local_510;
            local_2e8 = local_4e0;
            local_2d8 = local_500;
            local_2d0 = local_508;
            local_2c0 = local_4f8;
            local_2b8 = local_540;
            local_580 = puVar16;
            local_310 = (ulonglong *)puVar17;
            uStack_2f8 = puVar16;
            local_2e0 = local_5d0;
            local_2c8 = local_5a0;
            local_2b0 = puVar5;
            FUN_140469a10(local_2a8,local_168,0x110);
            local_198 = (uint)puVar12;
            local_194 = local_4d8;
            uStack_190 = uStack_4d4;
            uStack_18c = uStack_4d0;
            uStack_188 = uStack_4cc;
            local_184 = (undefined4)local_4c8;
            uStack_180 = local_4c8._4_4_;
            uStack_17c = (undefined4)uStack_4c0;
            uStack_178 = uStack_4c0._4_4_;
            local_174 = local_4b8;
            local_170 = SUB81(local_550,0);
            local_16f = (byte)local_5d4;
            if (local_468 != 0) {
              unaff_R15 = (uint *)FUN_140487eb4(local_458,&PTR_s_fewer_elements_in_map_140564728,
                                                &DAT_1405669e0);
              FUN_140237cc4(&local_310);
              puVar17 = (uint *)0xfffffffffffffffe;
            }
            param_1 = local_518;
            local_5c0 = puVar5;
            goto LAB_140236935;
          }
          local_460 = puVar12;
          FUN_14025b8e1(&local_310,*(undefined8 *)(lVar6 + 8),*(undefined8 *)(lVar6 + 0x10));
          puVar12 = local_460;
          puVar11 = (uint *)(ulonglong)(byte)local_5d4;
          bVar3 = local_310._1_1_;
          if ((char)local_310 != '\0') {
            unaff_RDI = local_308;
            bVar3 = (byte)local_5d4;
          }
          puVar18 = local_5c0;
          if ((char)local_310 == '\x01') {
            local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
            uStack_570 = local_5b8;
            local_428 = local_5b0;
            uStack_420 = (undefined **)local_5a8;
            local_598 = puVar15;
            goto LAB_140236aa2;
          }
          puVar16 = puVar15;
          puVar5 = puVar19;
          switch(bVar3) {
          case 0:
            if (local_550 == (uint *)0xfffffffffffffffe) {
              local_460 = (uint *)0x0;
              if (puVar12 == (uint *)0x0) {
                local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
                uStack_570 = local_5b8;
                local_428 = local_5b0;
                uStack_420 = (undefined **)local_5a8;
                local_598 = puVar15;
                unaff_RDI = (uint *)FUN_14047d27a(&DAT_140566f08,0x10);
                local_550 = (uint *)0xfffffffffffffffe;
                goto LAB_140236aa2;
              }
              local_550 = (uint *)0xffffffffffffffff;
              local_5d4 = 0;
              puVar5 = local_450;
              if ((byte)*puVar12 != 0) {
                FUN_1400b6528(&local_310);
                if (local_310 == (ulonglong *)0xffffffffffffffff) {
                  local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
                  uStack_570 = local_5b8;
                  local_428 = local_5b0;
                  uStack_420 = (undefined **)local_5a8;
                  local_550 = (uint *)0xfffffffffffffffe;
                  unaff_RDI = local_308;
                  local_598 = puVar15;
                  goto LAB_140236aa2;
                }
                local_550 = (uint *)local_310;
                local_4e8 = (uint *)local_300;
                local_5d4 = 0;
                local_450 = local_308;
                puVar5 = local_308;
              }
              goto LAB_140236174;
            }
            local_538 = (uint *)0x140546ad7;
            uStack_530 = (uint *)0x2;
            break;
          case 1:
            if (local_580 != (uint *)0xfffffffffffffffe) {
              local_538 = (uint *)0x1404ed327;
              goto LAB_140237a30;
            }
            FUN_140112975(&local_310,&local_4a8);
            if (local_310 == (ulonglong *)0xfffffffffffffffe) {
              local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
              uStack_570 = local_5b8;
              local_428 = local_5b0;
              uStack_420 = (undefined **)local_5a8;
              local_580 = (uint *)0xfffffffffffffffe;
              unaff_RDI = local_308;
              local_598 = puVar15;
              goto LAB_140236aa2;
            }
            local_580 = (uint *)local_310;
            local_4e0 = (uint *)local_300;
            local_5d4 = 1;
            local_510 = local_308;
            puVar12 = local_308;
            goto LAB_140236174;
          case 2:
            if (local_5c2 == 0xff) {
              puVar12 = &local_4a8;
              FUN_140112a75(&local_310);
              if ((char)local_310 == '\0') {
                local_5c2 = local_310._1_1_;
                local_5d4 = 2;
                goto LAB_140236653;
              }
LAB_140236cbd:
              local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
              uStack_570 = local_5b8;
              local_428 = local_5b0;
              uStack_420 = (undefined **)local_5a8;
              unaff_RDI = local_308;
              local_598 = puVar15;
              goto LAB_140236aa2;
            }
            local_538 = (uint *)0x1404ef978;
LAB_140237b00:
            uStack_530 = (uint *)&DAT_00000007;
            break;
          case 3:
            if (local_5c1 != 0xff) {
              local_538 = (uint *)0x1404ef98b;
              goto LAB_140237b00;
            }
            puVar12 = &local_4a8;
            FUN_140112a75(&local_310);
            if ((char)local_310 != '\0') goto LAB_140236cbd;
            local_5c1 = local_310._1_1_;
            local_5d4 = 3;
LAB_140236653:
            goto LAB_140236174;
          case 4:
            if (local_5d0 != (uint *)0xfffffffffffffffe) {
              local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
              uStack_570 = local_5b8;
              local_428 = local_5b0;
              uStack_420 = (undefined **)local_5a8;
              local_310 = &local_538;
              local_538 = (uint *)0x1404ef992;
              uStack_530 = (uint *)&DAT_0000000b;
              local_308 = (uint *)&LAB_1402fc805;
              local_598 = puVar15;
              unaff_R15 = (uint *)FUN_14047d4e4(&DAT_140567f73);
              goto LAB_140236aac;
            }
            FUN_140112975(&local_310,&local_4a8);
            if (local_310 == (ulonglong *)0xfffffffffffffffe) {
              local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
              uStack_570 = local_5b8;
              local_428 = local_5b0;
              uStack_420 = (undefined **)local_5a8;
              local_5d0 = (uint *)0xfffffffffffffffe;
              unaff_R15 = local_308;
              local_598 = puVar15;
              goto LAB_140236aac;
            }
            local_508 = (uint *)local_300;
            local_5d4 = 4;
            local_500 = local_308;
            local_4f0 = local_308;
            local_5d0 = (uint *)local_310;
            local_520 = (uint *)local_310;
            puVar12 = (uint *)local_310;
            goto LAB_140236174;
          case 5:
            if (local_5c0 != (uint *)0xfffffffffffffffc) {
              local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
              uStack_570 = local_5b8;
              local_428 = local_5b0;
              uStack_420 = (undefined **)local_5a8;
              local_310 = &local_538;
              local_538 = (uint *)0x1404ef9d1;
              uStack_530 = (uint *)&DAT_00000004;
              local_308 = (uint *)&LAB_1402fc805;
              local_598 = puVar15;
              unaff_R15 = (uint *)FUN_14047d4e4(&DAT_140567f73);
              goto LAB_140236aac;
            }
            local_460 = (uint *)0x0;
            if (puVar12 == (uint *)0x0) {
              local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
              uStack_570 = local_5b8;
              local_428 = local_5b0;
              uStack_420 = (undefined **)local_5a8;
              local_598 = puVar15;
              unaff_R15 = (uint *)FUN_14047d27a(&DAT_140566f08,0x10);
            }
            else {
              FUN_14025911a(&local_310);
              puVar17 = local_308;
              puVar10 = (uint *)local_310;
              if (local_310 != (ulonglong *)0xfffffffffffffffc) {
                puVar12 = (uint *)&local_300;
                FUN_140469a10(&local_418,puVar12,0x108);
                local_5d4 = 5;
                local_5a8 = puVar17;
                local_5c0 = puVar10;
                local_5b0 = puVar10;
                local_5a0 = puVar8;
                goto LAB_140236174;
              }
              local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
              uStack_570 = local_5b8;
              local_428 = local_5b0;
              uStack_420 = (undefined **)local_5a8;
              unaff_R15 = local_308;
              local_598 = puVar15;
            }
            puVar18 = (uint *)0xfffffffffffffffc;
            goto LAB_140236aac;
          case 6:
            if (uVar14 == 0xfffffffd) {
              local_460 = (uint *)0x0;
              if (puVar12 != (uint *)0x0) {
                if ((byte)*puVar12 == 0) {
                  uVar14 = 0xfffffffe;
                }
                else {
                  FUN_140242225(&local_310);
                  if ((uint)local_310 == 0xfffffffe) {
                    local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
                    uStack_570 = local_5b8;
                    local_428 = local_5b0;
                    uStack_420 = (undefined **)local_5a8;
                    unaff_R15 = local_308;
                    local_598 = puVar15;
                    goto LAB_1402371d9;
                  }
                  local_5dc = local_310._4_4_;
                  local_5b8 = local_308;
                  local_538 = (uint *)local_300;
                  uStack_530 = uStack_2f8;
                  local_528 = local_2f0;
                  uVar14 = (uint)local_310;
                }
                local_558 = SUB84(local_528,0);
                uStack_554 = (undefined4)((ulonglong)local_528 >> 0x20);
                local_568 = (uint)local_538;
                uStack_564 = local_538._4_4_;
                uStack_560 = (undefined4)uStack_530;
                uStack_55c = uStack_530._4_4_;
                local_5d4 = 6;
                local_5d8 = uVar14;
                goto LAB_140236653;
              }
              local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
              uStack_570 = local_5b8;
              local_428 = local_5b0;
              uStack_420 = (undefined **)local_5a8;
              local_598 = puVar15;
              unaff_R15 = (uint *)FUN_14047d27a(&DAT_140566f08,0x10);
LAB_1402371d9:
              uVar14 = 0xfffffffd;
              goto LAB_140236aac;
            }
            local_538 = (uint *)0x1404ed7c2;
LAB_140237a30:
            uStack_530 = (uint *)&DAT_00000004;
            break;
          case 7:
            if (puVar8 == (uint *)0xfffffffffffffffe) {
              local_460 = (uint *)0x0;
              if (puVar12 == (uint *)0x0) {
                local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
                uStack_570 = local_5b8;
                local_428 = local_5b0;
                uStack_420 = (undefined **)local_5a8;
                local_598 = puVar15;
                unaff_R15 = (uint *)FUN_14047d27a(&DAT_140566f08,0x10);
              }
              else {
                local_5d4 = 7;
                local_588 = local_540;
                puVar16 = (uint *)0xffffffffffffffff;
                puVar8 = (uint *)0xffffffffffffffff;
                local_590 = local_4f8;
                if ((byte)*puVar12 == 0) goto LAB_140236174;
                FUN_140250e73(&local_310);
                if (local_310 != (ulonglong *)0xffffffffffffffff) {
                  local_4f8 = local_308;
                  local_540 = (uint *)local_300;
                  local_588 = (uint *)local_300;
                  puVar16 = (uint *)local_310;
                  puVar8 = (uint *)local_310;
                  local_590 = local_308;
                  goto LAB_140236174;
                }
                local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
                uStack_570 = local_5b8;
                local_428 = local_5b0;
                uStack_420 = (undefined **)local_5a8;
                unaff_R15 = local_308;
                local_598 = puVar15;
                local_590 = puVar17;
                local_588 = puVar10;
              }
              local_5d4 = uVar14;
              goto LAB_140236ada;
            }
            local_538 = (uint *)0x1404ef97f;
            uStack_530 = (uint *)&DAT_00000005;
            break;
          case 8:
            goto switchD_1402361f7_caseD_8;
          default:
            goto switchD_1402361f7_default;
          }
          uStack_420 = (undefined **)local_5a8;
          local_428 = local_5b0;
          uStack_570 = local_5b8;
          local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
          local_310 = &local_538;
          local_308 = (uint *)&LAB_1402fc805;
          local_598 = puVar15;
          unaff_RDI = (uint *)FUN_14047d4e4(&DAT_140567f73);
          goto LAB_140237b35;
        }
        unaff_R15 = (uint *)FUN_14047d3ed(puVar5,&local_541,&DAT_1404f1078);
        goto LAB_140236d72;
      }
      pcVar1 = *(char **)(puVar5 + 4);
      puVar19 = *(uint **)(puVar5 + 6);
      uStack_530 = (uint *)(pcVar1 + (longlong)puVar19 * 0x20);
      if (puVar19 == (uint *)0x0) {
        puVar5 = (uint *)0x0;
        puVar16 = (uint *)FUN_140487eb4(0,&PTR_s_struct_NewOptions_with_8_element_1404f03c0,
                                        &DAT_1405669e0);
LAB_140236d33:
        puVar17 = puVar5;
        unaff_R15 = puVar16;
LAB_140236d36:
        local_5d4 = (uint)puVar16;
        goto LAB_140236d3d;
      }
      local_538 = (uint *)(pcVar1 + 0x20);
      if (*pcVar1 != '\0') {
        puVar17 = (uint *)&local_310;
        puVar16 = (uint *)FUN_1400b6528();
        puVar12 = (uint *)&local_310;
        unaff_R15 = local_308;
        if (local_310 != (ulonglong *)0xffffffffffffffff) {
          local_4e8 = (uint *)local_300;
          puVar17 = (uint *)local_310;
          goto LAB_140236949;
        }
        goto LAB_140236d36;
      }
      puVar17 = (uint *)0xffffffffffffffff;
LAB_140236949:
      FUN_140117b3f(&local_310,&local_538);
      puVar8 = local_308;
      puVar5 = (uint *)local_310;
      if (local_310 == (ulonglong *)0xfffffffffffffffd) {
LAB_140236a22:
        puVar16 = puVar8;
        if (puVar17 == (uint *)0xffffffffffffffff) goto LAB_140236d33;
        puVar16 = (uint *)FUN_1400011d8(puVar17,unaff_R15,1,1);
        puVar12 = puVar8;
        unaff_R15 = puVar8;
        goto LAB_140236d36;
      }
      local_510 = local_308;
      local_580 = (uint *)local_310;
      if (local_310 == (ulonglong *)0xfffffffffffffffe) {
        puVar5 = (uint *)0x1;
        puVar8 = (uint *)FUN_140487eb4(1,&PTR_s_struct_NewOptions_with_8_element_1404f03c0,
                                       &DAT_1405669e0);
        goto LAB_140236a22;
      }
      local_4e0 = (uint *)local_300;
      FUN_140117d2e(&local_310,&local_538);
      if ((char)local_310 != '\0') {
LAB_1402369ed:
        puVar8 = local_308;
LAB_1402369f5:
        puVar5 = local_580;
        if (local_580 != (uint *)0xffffffffffffffff) {
          FUN_1400011d8(local_580,local_510,1,1);
          puVar12 = puVar8;
        }
        goto LAB_140236a22;
      }
      puVar12 = (uint *)CONCAT71((int7)((ulonglong)puVar12 >> 8),local_310._1_1_);
      if (local_310._1_1_ == -1) {
        uVar9 = 2;
LAB_140237bea:
        puVar8 = (uint *)FUN_140487eb4(uVar9,&PTR_s_struct_NewOptions_with_8_element_1404f03c0,
                                       &DAT_1405669e0);
        goto LAB_1402369f5;
      }
      FUN_140117d2e(&local_310,&local_538);
      if ((char)local_310 != '\0') goto LAB_1402369ed;
      local_550 = (uint *)CONCAT44(local_550._4_4_,(int)puVar12);
      bVar3 = local_310._1_1_;
      if (local_310._1_1_ == 0xff) {
        uVar9 = 3;
        goto LAB_140237bea;
      }
      FUN_140117b3f(&local_310,&local_538);
      puVar16 = (uint *)local_310;
      puVar8 = local_308;
      if (local_310 == (ulonglong *)0xfffffffffffffffd) goto LAB_1402369f5;
      if (local_310 == (ulonglong *)0xfffffffffffffffe) {
        uVar9 = 4;
        goto LAB_140237bea;
      }
      local_500 = local_308;
      local_5d0 = (uint *)local_310;
      if (local_538 == uStack_530) {
        puVar8 = (uint *)FUN_140487eb4(5,&PTR_s_struct_NewOptions_with_8_element_1404f03c0,
                                       &DAT_1405669e0);
LAB_140237274:
        if (puVar16 != (uint *)0xffffffffffffffff) {
          FUN_1400011d8(puVar16,local_500,1,1);
          puVar12 = puVar8;
        }
        goto LAB_1402369f5;
      }
      local_508 = (uint *)local_300;
      local_538 = local_538 + 8;
      FUN_14025911a(&local_310);
      puVar8 = local_308;
      puVar5 = (uint *)local_310;
      puVar12 = (uint *)&local_310;
      if (local_310 == (ulonglong *)0xfffffffffffffffc) goto LAB_140237274;
      FUN_140469a10(&local_418,&local_300,0x108);
      local_5c0 = puVar5;
      local_428 = puVar5;
      uStack_420 = (undefined **)puVar8;
      FUN_14025b9ad(&local_310,&local_538);
      uVar14 = (uint)local_310;
      puVar12 = (uint *)((ulonglong)local_310 & 0xffffffff);
      puVar8 = local_308;
      if ((uint)local_310 == 0xfffffffc) {
LAB_14023724a:
        if (puVar5 != (uint *)0xfffffffffffffffd) {
          if (puVar5 != (uint *)0xfffffffffffffffe && -0x7fffffffffffffef < (longlong)puVar5) {
            FUN_1402502bc(&local_428);
            puVar12 = puVar8;
          }
        }
        goto LAB_140237274;
      }
      local_578 = (uint *)local_300;
      uStack_570 = uStack_2f8;
      local_568 = (uint)local_2f0;
      uStack_564 = (undefined4)((ulonglong)local_2f0 >> 0x20);
      if ((uint)local_310 == 0xfffffffd) {
        puVar8 = (uint *)FUN_140487eb4(6,&PTR_s_struct_NewOptions_with_8_element_1404f03c0,
                                       &DAT_1405669e0);
        goto LAB_14023724a;
      }
      local_488 = local_2f0;
      uStack_494 = local_300._4_4_;
      uStack_48c = uStack_2f8._4_4_;
      local_4a8 = (uint)local_310;
      uStack_4a4 = local_310._4_4_;
      uStack_4a0 = SUB84(local_308,0);
      uStack_49c = (undefined4)((ulonglong)local_308 >> 0x20);
      uStack_498 = (uint)local_300;
      uStack_490 = (int)uStack_2f8;
      FUN_14025ba41(&local_310,&local_538);
      puVar10 = (uint *)local_300;
      puVar8 = local_308;
      if (local_310 == (ulonglong *)0xfffffffffffffffd) {
LAB_140237339:
        if (uVar14 < 0xfffffffe) {
          FUN_140119aaf(&local_4a8);
          puVar12 = puVar8;
        }
        goto LAB_14023724a;
      }
      local_5d4 = (uint)bVar3;
      local_4f8 = local_308;
      if (local_310 == (ulonglong *)0xfffffffffffffffe) {
        puVar8 = (uint *)FUN_140487eb4(7,&PTR_s_struct_NewOptions_with_8_element_1404f03c0,
                                       &DAT_1405669e0);
        goto LAB_140237339;
      }
      FUN_140469a10(local_168,&uStack_420,0x110);
      local_4d8 = uStack_4a4;
      uStack_4d4 = uStack_4a0;
      uStack_4d0 = uStack_49c;
      uStack_4cc = uStack_498;
      local_4c8 = CONCAT44(uStack_490,uStack_494);
      uStack_4c0 = CONCAT44((undefined4)local_488,uStack_48c);
      local_4b8 = local_488._4_4_;
      local_300 = (ulonglong *)local_4e8;
      uStack_2f8 = local_580;
      local_2f0 = local_510;
      local_2e8 = local_4e0;
      local_2e0 = puVar16;
      local_2d8 = local_500;
      local_2d0 = local_508;
      local_5a0 = (uint *)local_310;
      local_2c8 = (uint *)local_310;
      local_2c0 = local_4f8;
      local_540 = puVar10;
      local_2b8 = puVar10;
      local_2b0 = puVar5;
      local_310 = (ulonglong *)puVar17;
      local_308 = unaff_R15;
      FUN_140469a10(local_2a8,local_168,0x110);
      local_198 = uVar14;
      local_194 = local_4d8;
      uStack_190 = uStack_4d4;
      uStack_18c = uStack_4d0;
      uStack_188 = uStack_4cc;
      local_184 = (undefined4)local_4c8;
      uStack_180 = local_4c8._4_4_;
      uStack_17c = (undefined4)uStack_4c0;
      uStack_178 = uStack_4c0._4_4_;
      local_174 = local_4b8;
      local_170 = SUB81(local_550,0);
      local_16f = bVar3;
      if (uStack_530 == local_538) {
        puVar16 = local_540;
        puVar19 = local_508;
      }
      else {
        unaff_R15 = (uint *)FUN_140487eb4(puVar19,&PTR_s_fewer_elements_in_array_140566d90,
                                          &DAT_1405669e0);
        FUN_140237cc4(&local_310);
        puVar17 = (uint *)0xfffffffffffffffe;
        puVar19 = local_508;
LAB_140236935:
        puVar16 = local_540;
      }
      goto LAB_140236d48;
    }
  }
  puVar17 = (uint *)0xfffffffffffffffe;
  local_5d4._0_1_ = (byte)puVar10;
  local_5a0 = unaff_RBP;
  goto LAB_140236ecc;
switchD_1402361f7_caseD_8:
  bVar20 = local_460 == (uint *)0x0;
  local_460 = (uint *)0x0;
  local_5d4 = 8;
  puVar12 = puVar11;
  if (bVar20) goto LAB_14023750d;
  goto LAB_140236174;
LAB_14023750d:
  local_578 = (uint *)CONCAT44(local_5dc,local_5d8);
  uStack_570 = local_5b8;
  local_428 = local_5b0;
  uStack_420 = (undefined **)local_5a8;
  local_598 = puVar15;
  unaff_RDI = (uint *)FUN_14047d27a(&DAT_140566f08,0x10);
LAB_140237b35:
LAB_140236aa2:
  unaff_R15 = unaff_RDI;
LAB_140236aac:
  if (puVar8 < (uint *)0xfffffffffffffffe) {
    FUN_14023c2ff(&local_598);
  }
  local_5d4 = uVar14;
  local_5a0 = puVar8;
LAB_140236ada:
  puVar16 = local_4f0;
  param_1 = local_518;
  puVar12 = local_520;
  if (local_5d4 < 0xfffffffd) {
    FUN_140119aaf(&local_578);
  }
  uVar7 = (ulonglong)puVar18 & 0xfffffffffffffffe;
  if ((uVar7 != 0xfffffffffffffffc) &&
     (uVar7 = CONCAT71(0x80000000000000,(longlong)puVar18 < -0x7fffffffffffffee),
     puVar18 != (uint *)0xfffffffffffffffe && (longlong)puVar18 >= -0x7fffffffffffffee)) {
    uVar7 = FUN_1402502bc(&local_428);
  }
  local_5d4 = (uint)uVar7;
  if ((local_5d0 != (uint *)0xfffffffffffffffe) && (puVar12 != (uint *)0xffffffffffffffff)) {
    local_5d4 = FUN_1400011d8(puVar12,puVar16,1,1);
  }
  if (local_580 < (uint *)0xfffffffffffffffe) {
    local_5d4 = FUN_1400011d8(local_580,local_510,1,1);
  }
  puVar17 = local_550;
  if (local_550 < (uint *)0xfffffffffffffffe) {
    local_5d4 = FUN_1400011d8(local_550,puVar19,1,1);
  }
LAB_140236d3d:
  local_550 = (uint *)CONCAT44(local_550._4_4_,local_5d4);
  puVar16 = puVar17;
  puVar17 = (uint *)0xfffffffffffffffe;
LAB_140236d48:
  if (puVar17 == (uint *)0xfffffffffffffffe) {
    puVar12 = local_438;
    uVar7 = local_430;
    puVar16 = local_448;
    puVar19 = local_440;
LAB_140236d72:
    local_310 = (ulonglong *)0x8000000000000008;
    local_428 = (uint *)&local_578;
    local_578 = (uint *)0x0;
    uStack_570 = (uint *)0x1;
    local_568 = 0;
    uStack_564 = 0;
    local_418 = 0x60000020;
    uStack_420 = &PTR_DAT_140542088;
    local_308 = (uint *)uVar7;
    local_300 = (ulonglong *)puVar12;
    uStack_2f8 = puVar19;
    local_2f0 = puVar16;
    local_2e8 = unaff_R15;
    cVar4 = FUN_1403be485();
    if (cVar4 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_541,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uStack_4a4._3_1_ = SUB81(local_578,0);
    uStack_4a0 = (undefined4)((ulonglong)local_578 >> 8);
    uStack_49c._0_3_ = (undefined3)((ulonglong)local_578 >> 0x28);
    uStack_49c._3_1_ = SUB81(uStack_570,0);
    uStack_498 = (uint)((ulonglong)uStack_570 >> 8);
    uStack_494._0_3_ = (undefined3)((ulonglong)uStack_570 >> 0x28);
    uStack_494._3_1_ = (undefined1)local_568;
    uStack_490 = (undefined4)(CONCAT44(uStack_564,local_568) >> 8);
    uStack_48c._0_3_ = (undefined3)((uint)uStack_564 >> 8);
    FUN_1400827b6(&local_310);
    *(undefined1 *)(param_1 + 1) = 3;
    *(ulonglong *)((longlong)param_1 + 9) = CONCAT44(uStack_4a4,local_4a8);
    *(ulonglong *)((longlong)param_1 + 0x11) = CONCAT44(uStack_49c,uStack_4a0);
    param_1[3] = CONCAT35((undefined3)uStack_494,CONCAT41(uStack_498,uStack_49c._3_1_));
    param_1[4] = CONCAT35((undefined3)uStack_48c,CONCAT41(uStack_490,uStack_494._3_1_));
    *param_1 = 0xfffffffffffffffd;
    return;
  }
  local_540 = puVar16;
  FUN_140469a10(&local_310,local_168,0x110);
  local_428 = (uint *)CONCAT44(uStack_4d4,local_4d8);
  uStack_420 = (undefined **)CONCAT44(uStack_4cc,uStack_4d0);
  local_418 = local_4c8;
  uStack_410 = uStack_4c0;
  local_408 = local_4b8;
  uVar7 = (ulonglong)local_550 & 0xffffffff;
  puVar5 = local_510;
  puVar8 = local_580;
  puVar10 = local_5d0;
  puVar15 = local_500;
  param_4 = local_4e0;
  in_R10 = local_4e8;
  in_R11 = local_4f8;
  puVar16 = local_5c0;
LAB_140236ecc:
  *param_1 = puVar17;
  param_1[1] = unaff_R15;
  param_1[2] = in_R10;
  param_1[3] = puVar8;
  param_1[4] = puVar5;
  param_1[5] = param_4;
  param_1[6] = puVar10;
  param_1[7] = puVar15;
  param_1[8] = puVar19;
  param_1[9] = local_5a0;
  param_1[10] = in_R11;
  param_1[0xb] = local_540;
  param_1[0xc] = puVar16;
  FUN_140469a10(param_1 + 0xd,&local_310,0x110);
  *(int *)(param_1 + 0x2f) = (int)puVar12;
  *(uint **)((longlong)param_1 + 0x17c) = local_428;
  *(undefined ***)((longlong)param_1 + 0x184) = uStack_420;
  *(undefined8 *)((longlong)param_1 + 0x18c) = local_418;
  *(undefined8 *)((longlong)param_1 + 0x194) = uStack_410;
  *(undefined4 *)((longlong)param_1 + 0x19c) = local_408;
  *(char *)(param_1 + 0x34) = (char)uVar7;
  *(byte *)((longlong)param_1 + 0x1a1) = (byte)local_5d4;
  return;
}


