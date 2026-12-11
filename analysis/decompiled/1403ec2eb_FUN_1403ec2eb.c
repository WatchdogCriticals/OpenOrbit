// FUN_1403ec2eb @ 1403ec2eb size=3307

ulonglong FUN_1403ec2eb(longlong param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined7 uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined **ppuVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong local_698;
  longlong local_690;
  longlong local_688;
  longlong local_680;
  longlong local_678;
  longlong local_670;
  longlong local_668;
  longlong local_650;
  longlong local_638;
  undefined **local_620;
  longlong local_618;
  longlong local_610;
  longlong local_5d8;
  undefined8 local_5d0;
  longlong local_5c0;
  undefined8 local_5b8;
  longlong local_5a8;
  undefined8 local_5a0;
  longlong local_590;
  undefined8 local_588;
  longlong local_578;
  undefined8 local_570;
  longlong local_560;
  undefined8 local_558;
  longlong local_548;
  undefined8 local_540;
  longlong local_530;
  undefined8 local_528;
  ulonglong local_518 [5];
  uint local_4ec;
  ulonglong local_4c0;
  undefined4 local_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 local_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined8 local_498;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  uint local_484;
  undefined4 local_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined1 local_470;
  undefined7 uStack_46f;
  undefined1 local_460 [48];
  undefined8 local_430;
  undefined8 local_428;
  undefined1 local_418 [48];
  undefined8 local_3e8;
  undefined8 local_3e0;
  undefined1 local_3d0 [48];
  undefined8 local_3a0;
  undefined8 local_398;
  undefined1 local_388 [48];
  undefined8 local_358;
  undefined8 local_350;
  undefined1 local_340 [48];
  undefined8 local_310;
  undefined8 local_308;
  undefined1 local_2f8 [48];
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined1 local_2b0 [48];
  ulonglong local_280;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 local_258;
  undefined1 local_250 [24];
  undefined1 local_238 [72];
  undefined1 local_1f0 [72];
  undefined1 local_1a8 [72];
  undefined1 local_160 [72];
  undefined1 local_118 [72];
  undefined1 local_d0 [72];
  undefined1 local_88 [72];
  
  FUN_140004610(&local_4c0,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
  local_480 = *(undefined4 *)(param_2 + 0x40);
  uStack_47c = *(undefined4 *)(param_2 + 0x44);
  uStack_478 = *(undefined4 *)(param_2 + 0x48);
  uStack_474 = *(undefined4 *)(param_2 + 0x4c);
  local_470 = *(undefined1 *)(param_2 + 0x50);
  uVar10 = (ulonglong)*(uint *)(param_2 + 0x3c);
  uStack_490 = *(undefined4 *)(param_2 + 0x30);
  uStack_48c = *(undefined4 *)(param_2 + 0x34);
  uStack_488 = *(undefined4 *)(param_2 + 0x38);
  local_498 = *(undefined8 *)(param_2 + 0x28);
  local_484 = *(uint *)(param_2 + 0x3c);
  local_4a8 = *(undefined4 *)(param_2 + 0x18);
  uStack_4a4 = *(undefined4 *)(param_2 + 0x1c);
  uStack_4a0 = *(undefined4 *)(param_2 + 0x20);
  uStack_49c = *(undefined4 *)(param_2 + 0x24);
  puVar14 = &local_4c0;
  puVar15 = local_518;
  for (lVar8 = 0xb; lVar8 != 0; lVar8 = lVar8 + -1) {
    *puVar15 = *puVar14;
    puVar14 = puVar14 + 1;
    puVar15 = puVar15 + 1;
  }
  uVar16 = (ulonglong)local_4ec;
  if (uVar16 == 0) {
    uVar12 = 0;
    lVar8 = 1;
  }
  else {
    if (uVar16 < local_518[2]) {
      if (*(char *)(local_518[1] + uVar16) < -0x40) {
LAB_1403ec3a1:
        FUN_14046c1c0(local_518[1],local_518[2],0,uVar16,
                      &PTR_s____cargo_registry_src_index_crat_140572090);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
    else if (local_518[2] != uVar16) goto LAB_1403ec3a1;
    lVar8 = FUN_140361f10(0,uVar16);
    if (lVar8 == 0) {
      uVar6 = 1;
      goto LAB_1403ec643;
    }
    uVar10 = local_518[1];
    FUN_140469a10(lVar8,local_518[1],uVar16);
    uVar12 = uVar16;
  }
  lVar2 = FUN_140409977(local_518);
  if ((longlong)uVar10 < 0) {
    uVar6 = 0;
    goto LAB_1403ec643;
  }
  lVar19 = 1;
  if (uVar10 == 0) {
    uVar17 = 0;
    local_670 = 1;
    lVar2 = 0;
  }
  else {
    local_670 = FUN_140361f10(0,uVar10);
    if (local_670 == 0) {
      uVar6 = 1;
      goto LAB_1403ec643;
    }
    FUN_140469a10(local_670,lVar2,uVar10);
    uVar17 = uVar10;
  }
  lVar3 = FUN_140409893(local_518);
  if (lVar3 == 0) {
    lVar13 = 0;
  }
  else {
    lVar13 = lVar2;
    lVar19 = lVar3;
  }
  if (lVar13 < 0) {
    uVar6 = 0;
    goto LAB_1403ec643;
  }
  lVar3 = 1;
  if (lVar13 == 0) {
    local_610 = 0;
    local_678 = 1;
  }
  else {
    local_678 = FUN_140361f10(0,lVar13);
    if (local_678 == 0) {
      uVar6 = 1;
      goto LAB_1403ec643;
    }
    FUN_140469a10(local_678,lVar19,lVar13);
    lVar2 = lVar19;
    local_610 = lVar13;
  }
  lVar19 = FUN_140407c53(local_518);
  if (lVar19 == 0) {
    lVar2 = 0;
  }
  else {
    lVar3 = lVar19;
  }
  if (lVar2 < 0) {
    uVar6 = 0;
    goto LAB_1403ec643;
  }
  if (lVar2 == 0) {
    local_680 = 1;
    local_618 = 0;
  }
  else {
    local_680 = FUN_140361f10(0,lVar2);
    if (local_680 == 0) {
      uVar6 = 1;
      goto LAB_1403ec643;
    }
    FUN_140469a10(local_680,lVar3,lVar2);
    local_618 = lVar2;
  }
  ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140571fc8;
  lVar19 = FUN_140409a36(local_518);
  if (-1 < (longlong)ppuVar11) {
    if (ppuVar11 == (undefined **)0x0) {
      local_650 = 1;
      local_620 = (undefined **)0x0;
      lVar19 = 0;
    }
    else {
      local_650 = FUN_140361f10(0);
      if (local_650 == 0) {
        uVar6 = 1;
        goto LAB_1403ec643;
      }
      FUN_140469a10(local_650,lVar19,ppuVar11);
      local_620 = ppuVar11;
    }
    lVar3 = FUN_140407cbc(local_518);
    if (-1 < lVar19) {
      if (lVar19 == 0) {
        lVar18 = 0;
        local_688 = 1;
        lVar3 = 0;
LAB_1403ec61f:
        lVar4 = FUN_140409730(local_518);
        lVar9 = 1;
        if (lVar4 == 0) {
          lVar3 = 0;
        }
        else {
          lVar9 = lVar4;
        }
        if (lVar3 < 0) goto LAB_1403ec641;
        if (lVar3 == 0) {
          local_638 = 0;
          local_690 = 1;
          lVar9 = 0;
        }
        else {
          local_690 = FUN_140361f10(0);
          if (local_690 == 0) goto LAB_1403ecfcc;
          FUN_140469a10(local_690,lVar9,lVar3);
          local_638 = lVar3;
        }
        lVar4 = 1;
        lVar5 = FUN_1404097d9(local_518);
        if (lVar5 == 0) {
          lVar9 = 0;
        }
        else {
          lVar4 = lVar5;
        }
        if (lVar9 < 0) {
          uVar6 = 0;
          goto LAB_1403ec643;
        }
        if (lVar9 == 0) {
          local_698 = 1;
          local_668 = 0;
LAB_1403ec730:
          FUN_1400011d8(local_518[0],local_518[1],1,1);
          FUN_140409d60(&local_5d8,param_1 + 0x40,lVar8,uVar16);
          FUN_140409d60(&local_5c0,param_1 + 0x100,local_670,uVar10);
          FUN_140409d60(&local_5a8,param_1 + 0x1c0,local_678,lVar13);
          FUN_140409d60(&local_590,param_1 + 0x280,local_680,lVar2);
          FUN_140409d60(&local_578,param_1 + 0x340,local_650,ppuVar11);
          FUN_140409d60(&local_548,param_1 + 0x400,local_688,lVar19);
          FUN_140409d60(&local_530,param_1 + 0x4c0,local_690,lVar3);
          FUN_140409d60(&local_560,param_1 + 0x580,local_698,lVar9);
          if (local_560 == -1 ||
              ((local_530 == -1 || (local_548 == -1 || local_578 == -1)) ||
              ((local_590 == -1 || local_5a8 == -1) || (local_5c0 == -1 || local_5d8 == -1)))) {
            if (local_5d8 != -1) {
              FUN_1400011d8(local_5d8,local_5d0,8,0x10);
            }
            if (local_5c0 != -1) {
              FUN_1400011d8(local_5c0,local_5b8,8,0x10);
            }
            if (local_5a8 != -1) {
              FUN_1400011d8(local_5a8,local_5a0,8,0x10);
            }
            if (local_590 != -1) {
              FUN_1400011d8(local_590,local_588,8,0x10);
            }
            if (local_578 != -1) {
              FUN_1400011d8(local_578,local_570,8,0x10);
            }
            if (local_548 != -1) {
              FUN_1400011d8(local_548,local_540,8,0x10);
            }
            if (local_530 != -1) {
              FUN_1400011d8(local_530,local_528,8,0x10);
            }
            if (local_560 != -1) {
              FUN_1400011d8(local_560,local_558,8,0x10);
            }
            uVar10 = 0xffffffffffffffff;
          }
          else {
            FUN_140004610(&local_4c0,lVar8,uVar16);
            FUN_1403eb621(&local_280,*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38)
                          ,&local_4c0,&local_5d8);
            FUN_140004610(&local_4c0,local_670,uVar10);
            FUN_1403eb621(local_238,*(undefined8 *)(param_1 + 0xf0),*(undefined8 *)(param_1 + 0xf8),
                          &local_4c0,&local_5c0);
            FUN_140004610(&local_4c0,local_678,lVar13);
            FUN_1403eb621(local_1f0,*(undefined8 *)(param_1 + 0x1b0),
                          *(undefined8 *)(param_1 + 0x1b8),&local_4c0,&local_5a8);
            FUN_140004610(&local_4c0,local_680,lVar2);
            FUN_1403eb621(local_1a8,*(undefined8 *)(param_1 + 0x270),
                          *(undefined8 *)(param_1 + 0x278),&local_4c0,&local_590);
            FUN_140004610(&local_4c0,local_650,ppuVar11);
            FUN_1403eb621(local_160,*(undefined8 *)(param_1 + 0x330),
                          *(undefined8 *)(param_1 + 0x338),&local_4c0,&local_578);
            FUN_140004610(&local_4c0,local_688,lVar19);
            FUN_1403eb621(local_118,*(undefined8 *)(param_1 + 0x3f0),
                          *(undefined8 *)(param_1 + 0x3f8),&local_4c0,&local_548);
            FUN_140004610(&local_4c0,local_690,lVar3);
            FUN_1403eb621(local_d0,*(undefined8 *)(param_1 + 0x4b0),*(undefined8 *)(param_1 + 0x4b8)
                          ,&local_4c0,&local_530);
            FUN_140004610(&local_4c0,local_698,lVar9);
            FUN_1403eb621(local_88,*(undefined8 *)(param_1 + 0x570),*(undefined8 *)(param_1 + 0x578)
                          ,&local_4c0,&local_560);
            uVar10 = local_280;
          }
          FUN_1400011d8(uVar12,lVar8,1,1);
          FUN_1400011d8(uVar17,local_670,1,1);
          FUN_1400011d8(local_610,local_678,1,1);
          FUN_1400011d8(local_618,local_680,1,1);
          FUN_1400011d8(local_620,local_650,1,1);
          FUN_1400011d8(lVar18,local_688,1,1);
          FUN_1400011d8(local_638,local_690,1,1);
          uVar6 = FUN_1400011d8(local_668,local_698,1,1);
          if (uVar10 == 0xfffffffffffffffe) {
            if ((char)local_278 == -1) {
              uVar7 = (undefined7)((ulonglong)uVar6 >> 8);
            }
            else {
              FUN_1403e5f23(&local_278);
              local_278._1_1_ = 0;
              uVar7 = 0;
            }
          }
          else {
            local_4b8 = local_278;
            uStack_4b4 = uStack_274;
            uStack_4b0 = uStack_270;
            uStack_4ac = uStack_26c;
            local_4a8 = local_268;
            uStack_4a4 = uStack_264;
            uStack_4a0 = uStack_260;
            uStack_49c = uStack_25c;
            local_498 = local_258;
            local_4c0 = uVar10;
            uVar6 = FUN_140469a10(&uStack_490,local_250,0x210);
            if (uVar10 != 0xffffffffffffffff) {
              FUN_1400011d8(uVar10,CONCAT44(uStack_4b4,local_4b8),1,1);
              FUN_1403e5675(&local_4a8);
              FUN_1400011d8(CONCAT44(uStack_474,uStack_478),CONCAT71(uStack_46f,local_470),1,1);
              FUN_1403e5675(local_460);
              FUN_1400011d8(local_430,local_428,1,1);
              FUN_1403e5675(local_418);
              FUN_1400011d8(local_3e8,local_3e0,1,1);
              FUN_1403e5675(local_3d0);
              FUN_1400011d8(local_3a0,local_398,1,1);
              FUN_1403e5675(local_388);
              FUN_1400011d8(local_358,local_350,1,1);
              FUN_1403e5675(local_340);
              FUN_1400011d8(local_310,local_308,1,1);
              FUN_1403e5675(local_2f8);
              FUN_1400011d8(local_2c8,local_2c0,1,1);
              uVar6 = FUN_1403e5675(local_2b0);
            }
            local_278._1_1_ = uVar10 != 0xffffffffffffffff;
            uVar7 = (undefined7)((ulonglong)uVar6 >> 8);
          }
          return CONCAT71(uVar7,local_278._1_1_) & 0xffffffffffffff01;
        }
        local_698 = FUN_140361f10(0,lVar9);
        if (local_698 != 0) {
          FUN_140469a10(local_698,lVar4,lVar9);
          local_668 = lVar9;
          goto LAB_1403ec730;
        }
      }
      else {
        local_688 = FUN_140361f10(0);
        if (local_688 != 0) {
          FUN_140469a10(local_688,lVar3,lVar19);
          lVar18 = lVar19;
          goto LAB_1403ec61f;
        }
      }
LAB_1403ecfcc:
      uVar6 = 1;
      goto LAB_1403ec643;
    }
  }
LAB_1403ec641:
  uVar6 = 0;
LAB_1403ec643:
  FUN_14046a627(uVar6);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


