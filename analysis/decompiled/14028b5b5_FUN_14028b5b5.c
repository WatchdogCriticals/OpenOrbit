// FUN_14028b5b5 @ 14028b5b5 size=1238

void FUN_14028b5b5(longlong param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined5 uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  char cVar7;
  longlong *plVar8;
  undefined *puVar9;
  undefined *puVar10;
  ulonglong uVar11;
  undefined **ppuVar12;
  longlong lVar13;
  undefined8 in_stack_fffffffffffffa98;
  undefined4 uVar14;
  undefined1 local_551;
  undefined **local_550;
  undefined8 local_548;
  undefined **local_540;
  undefined **ppuStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined4 *local_520;
  undefined8 local_518;
  undefined **local_508;
  undefined **ppuStack_500;
  undefined4 local_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined8 local_4e0;
  undefined **ppuStack_4d8;
  undefined **ppuStack_4d0;
  undefined8 uStack_4c8;
  undefined *local_4c0;
  undefined4 local_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined8 local_4a8;
  undefined **local_498;
  undefined **ppuStack_490;
  undefined **local_488;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined *local_478;
  undefined8 local_468;
  undefined **local_460;
  undefined **ppuStack_458;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  longlong local_3e0;
  undefined1 local_3d0 [360];
  undefined1 local_268 [24];
  undefined8 local_250;
  undefined4 local_248;
  undefined4 local_244;
  undefined1 local_240 [512];
  
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffa98 >> 0x20);
  FUN_140469a10(local_240,param_1,0x200);
  lVar13 = param_1 + 0x200;
  FUN_140469a10(local_3d0,lVar13,400);
  local_4a8 = *(undefined8 *)(param_1 + 0x3a0);
  local_4b8 = *(undefined4 *)(param_1 + 0x390);
  uStack_4b4 = *(undefined4 *)(param_1 + 0x394);
  uStack_4b0 = *(undefined4 *)(param_1 + 0x398);
  uStack_4ac = *(undefined4 *)(param_1 + 0x39c);
  FUN_1400b2983(&local_468,param_1);
  if ((int)local_468 == -1) {
    local_530 = (undefined **)CONCAT44(uStack_44c,uStack_450);
    uStack_528 = (undefined1 *)CONCAT44(uStack_444,uStack_448);
    local_540 = local_460;
    ppuStack_538 = ppuStack_458;
    local_548 = (char *)0x1;
    FUN_14009f6b9(lVar13,local_250,&local_548,local_268,CONCAT44(uVar14,local_248),local_244);
  }
  else {
    local_518 = 0;
    local_548 = "timer_pause";
    local_540 = (undefined **)&DAT_0000000b;
    ppuStack_538 = (undefined **)0x140546ad7;
    local_530 = (undefined **)0x2;
    local_520 = &local_4b8;
    uStack_528 = local_240;
    FUN_1401913a7(&local_508);
    ppuVar12 = ppuStack_500;
    if ((char)local_508 == -1) {
      plVar8 = (longlong *)FUN_14027cab3(*(longlong *)(local_3e0 + 0x14b8) + 0x10);
      if (plVar8 == (longlong *)0x0) {
        FUN_140478d01();
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_140193de0(&local_548,*plVar8 + 0x30);
      ppuVar4 = local_540;
      uVar11 = CONCAT71((int7)((ulonglong)&local_508 >> 8),ppuStack_538._0_1_);
      puVar9 = (undefined *)FUN_1401f889a();
      FUN_14028cdf4(&local_548,ppuVar4[2],ppuVar4[3],ppuVar12);
      ppuVar6 = ppuStack_538;
      ppuVar5 = local_540;
      ppuVar12 = (undefined **)local_548;
      if ((undefined **)local_548 == (undefined **)0xffffffffffffffff) {
        if (*(char *)((longlong)local_540 + 0x51) == '\x01') {
          lVar13 = (longlong)puVar9 - (longlong)local_540[1];
          if (puVar9 < local_540[1]) {
            lVar13 = 0;
          }
          if (*(char *)local_540 == '\0') {
            lVar13 = 0;
          }
          puVar9 = local_540[9] + lVar13;
          local_540[9] = puVar9;
          if (*(char *)(local_540 + 10) == '\0') {
            puVar10 = local_540[8];
            if (puVar9 < local_540[8]) {
              puVar10 = puVar9;
            }
            local_540[9] = puVar10;
          }
          *local_540 = (undefined *)0x0;
          *(char *)((longlong)local_540 + 0x51) = '\x02';
        }
        puVar9 = (undefined *)FUN_1401f889a();
        ppuVar4[4] = puVar9;
        FUN_1401f8910(&local_4e0,ppuVar4[2],ppuVar4[3]);
        local_4c0 = ppuVar4[5];
        uStack_4c8 = puVar9;
        FUN_1400246e3(ppuVar4,uVar11 & 0xffffffff);
        local_478 = local_4c0;
        local_488 = ppuStack_4d0;
        uStack_480 = (undefined4)uStack_4c8;
        uStack_47c = uStack_4c8._4_4_;
        local_498 = local_4e0;
        ppuStack_490 = ppuStack_4d8;
        FUN_1401f8a6b(*(undefined8 *)(*plVar8 + 0x18),*(undefined8 *)(*plVar8 + 0x20),&local_4e0);
        FUN_1401f8c44(&local_548,local_3e0,&local_498);
        if ((undefined **)local_548 != (undefined **)0xffffffffffffffff) {
          FUN_1400827b6(&local_548);
        }
        lVar13 = *plVar8;
        LOCK();
        piVar1 = (int *)(lVar13 + 0x60);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        WakeByAddressAll(lVar13 + 0x60);
        ppuVar12 = ppuStack_490;
        FUN_1401f8ee9(ppuStack_490,local_488);
        FUN_1400011d8(local_498,ppuVar12,8,0x58);
        FUN_14007ea27(&local_468);
        local_548 = (char *)CONCAT71(local_548._1_7_,0xff);
      }
      else {
        FUN_1400246e3(ppuVar4,uVar11 & 0xffffffff);
        FUN_14007ea27(&local_468);
        local_498 = ppuVar12;
        ppuStack_490 = ppuVar5;
        local_488 = ppuVar6;
        FUN_14009f58d(&local_468);
        if ((char)local_468 == -1) {
          local_550 = local_460;
          local_468 = &local_4e0;
          local_4e0 = (undefined **)0x0;
          ppuStack_4d8 = (undefined **)0x1;
          ppuStack_4d0 = (undefined **)0x0;
          ppuStack_458 = (undefined **)0x60000020;
          local_460 = &PTR_DAT_140542088;
          cVar7 = FUN_14034e2be();
          ppuVar12 = local_4e0;
          if (cVar7 != '\0') {
            FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_551,
                          &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          local_508 = ppuStack_4d8;
          ppuStack_500 = ppuStack_4d0;
          FUN_140068999(&local_550);
          cVar7 = '\x03';
        }
        else {
          uVar14 = local_468._1_4_;
          uVar3 = CONCAT14(local_4e0._7_1_,local_468._4_4_);
          local_4e0 = (undefined **)CONCAT44((int)((uint5)uVar3 >> 8),uVar14);
          ppuStack_500 = (undefined **)CONCAT44(uStack_44c,uStack_450);
          local_508 = ppuStack_458;
          ppuVar12 = local_460;
          cVar7 = (char)local_468;
        }
        uVar14 = (undefined4)local_4e0;
        local_548._0_5_ = CONCAT41(uVar14,cVar7);
        local_548 = (char *)CONCAT44(local_4e0._3_4_,(undefined4)local_548);
        ppuStack_538 = local_508;
        local_530 = ppuStack_500;
        local_540 = ppuVar12;
      }
      FUN_14022f3fe(local_3d0,&local_548);
    }
    else {
      local_530 = (undefined **)CONCAT44(uStack_4f4,local_4f8);
      uStack_528 = (undefined1 *)CONCAT44(uStack_4ec,uStack_4f0);
      local_540 = local_508;
      ppuStack_538 = ppuStack_500;
      local_548 = (char *)0x1;
      FUN_14009f6b9(lVar13,local_250,&local_548,local_268,CONCAT44(uVar14,local_248),local_244);
      FUN_14007ea27(&local_468);
    }
  }
  FUN_1400855b0(&local_4b8);
  FUN_140085521(local_240);
  return;
}


