// FUN_14028bd80 @ 14028bd80 size=1639

void FUN_14028bd80(longlong param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined5 uVar3;
  char *****pppppcVar4;
  char *****pppppcVar5;
  char *****pppppcVar6;
  char *****pppppcVar7;
  char cVar8;
  longlong lVar9;
  longlong *plVar10;
  char ****ppppcVar11;
  char ****ppppcVar12;
  char ****ppppcVar13;
  char ****ppppcVar14;
  undefined8 unaff_RBP;
  ulonglong uVar15;
  longlong lVar16;
  undefined8 in_stack_fffffffffffff9c8;
  undefined4 uVar17;
  undefined1 local_621;
  undefined8 local_620;
  char *****local_618;
  undefined8 uStack_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined4 *local_5f8;
  undefined8 local_5f0;
  longlong local_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  char *****local_5c8;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  char ****local_5b8;
  char *****local_5a8;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined8 local_598;
  undefined1 *puStack_590;
  undefined4 local_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined8 local_578;
  undefined4 local_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined8 local_550;
  char *****local_548;
  char *****pppppcStack_540;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  char *****local_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  char *****local_4a0;
  char *****pppppcStack_498;
  char *****local_490;
  undefined8 uStack_488;
  char ****local_480;
  char ****local_478;
  char local_468;
  undefined4 local_467;
  undefined3 uStack_463;
  char *****local_460;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  longlong local_3e0;
  undefined1 local_3d0 [360];
  undefined1 local_268 [24];
  undefined8 local_250;
  undefined4 local_248;
  undefined4 local_244;
  undefined1 local_240 [512];
  
  uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffff9c8 >> 0x20);
  FUN_140469a10(local_240,param_1,0x200);
  lVar16 = param_1 + 0x200;
  FUN_140469a10(local_3d0,lVar16,400);
  local_578 = *(undefined8 *)(param_1 + 0x3a0);
  local_588 = *(undefined4 *)(param_1 + 0x390);
  uStack_584 = *(undefined4 *)(param_1 + 0x394);
  uStack_580 = *(undefined4 *)(param_1 + 0x398);
  uStack_57c = *(undefined4 *)(param_1 + 0x39c);
  FUN_1400b2983(&local_550,param_1);
  if ((int)local_550 == -1) {
    local_608 = CONCAT44(uStack_534,uStack_538);
    uStack_600 = (undefined1 *)CONCAT44(uStack_52c,uStack_530);
    local_618 = local_548;
    uStack_610 = (char *)pppppcStack_540;
    local_620 = (char *)0x1;
    FUN_14009f6b9(lVar16,local_250,&local_620,local_268,CONCAT44(uVar17,local_248),local_244);
  }
  else {
    FUN_140469a10(&local_468,&local_550,0x98);
    ppppcVar13 = (char ****)&local_620;
    local_5f0 = 0;
    local_620 = "timer_add";
    local_618 = (char *****)0x9;
    uStack_610 = "id";
    local_608 = 2;
    uStack_600 = local_240;
    local_5f8 = &local_588;
    FUN_1401913a7(&local_5a8);
    if ((char)local_5a8 == -1) {
      local_5f0 = 0;
      local_620 = "timer_add";
      local_618 = (char *****)&DAT_00000009;
      uStack_610 = "deltaMs";
      local_608 = 7;
      uStack_600 = local_240;
      local_5f8 = &local_588;
      lVar9 = FUN_1400b05d6();
      if (lVar9 == 1) {
        lVar9 = 1;
      }
      else {
        lVar9 = FUN_14011f3e1(ppppcVar13);
      }
      if (lVar9 != 1) {
        local_5e0 = local_3e0;
        plVar10 = (longlong *)FUN_14027cab3(*(longlong *)(local_3e0 + 0x14b8) + 0x10);
        if (plVar10 == (longlong *)0x0) {
          FUN_140478d01();
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        FUN_140193de0(&local_620,*plVar10 + 0x30);
        pppppcVar5 = local_618;
        uVar15 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(undefined1)uStack_610);
        ppppcVar11 = (char ****)FUN_1401f889a();
        FUN_14028cdf4(&local_620,pppppcVar5[2],pppppcVar5[3],CONCAT44(uStack_59c,uStack_5a0));
        pppppcVar7 = (char *****)uStack_610;
        pppppcVar6 = local_618;
        pppppcVar4 = (char *****)local_620;
        if ((char *****)local_620 == (char *****)0xffffffffffffffff) {
          if (*(char *)(local_618 + 10) == '\0') {
            if (*(char *)((longlong)local_618 + 0x51) == '\x03') {
              ppppcVar12 = (char ****)0x3e8;
              if (1000 < (longlong)ppppcVar13) {
                ppppcVar12 = ppppcVar13;
              }
              if (359999999 < (longlong)ppppcVar12) {
                ppppcVar12 = (char ****)0x15752a00;
              }
              local_618[8] = ppppcVar12;
              local_618[9] = (char ****)0x0;
              local_618[2] = (char ****)0x0;
              *(char *)((longlong)local_618 + 0x51) = '\x01';
              *local_618 = (char ****)0x1;
              local_618[1] = ppppcVar11;
            }
            else {
              ppppcVar12 = local_618[8];
              ppppcVar14 = (char ****)((longlong)ppppcVar13 + (longlong)ppppcVar12);
              if (SCARRY8((longlong)ppppcVar13,(longlong)ppppcVar12)) {
                ppppcVar14 = (char ****)
                             ((longlong)ppppcVar13 + (longlong)ppppcVar12 >> 0x3f ^
                             0x8000000000000000);
              }
              if ((longlong)ppppcVar14 < 0x3e9) {
                ppppcVar14 = (char ****)0x3e8;
              }
              if (359999999 < (longlong)ppppcVar14) {
                ppppcVar14 = (char ****)0x15752a00;
              }
              lVar16 = (longlong)ppppcVar11 - (longlong)local_618[1];
              if (ppppcVar11 < local_618[1]) {
                lVar16 = 0;
              }
              if (*(char *)local_618 == '\0') {
                lVar16 = 0;
              }
              ppppcVar13 = (char ****)((longlong)local_618[9] + lVar16 + 1000);
              if (ppppcVar13 < ppppcVar14) {
                ppppcVar13 = ppppcVar14;
              }
              local_618[8] = ppppcVar13;
            }
          }
          ppppcVar13 = (char ****)FUN_1401f889a();
          pppppcVar5[4] = ppppcVar13;
          FUN_1401f8910(&local_4a0,pppppcVar5[2],pppppcVar5[3]);
          local_480 = pppppcVar5[5];
          uStack_488 = (char *)ppppcVar13;
          FUN_1400246e3(pppppcVar5,uVar15 & 0xffffffff);
          local_5b8 = local_480;
          local_5c8 = local_490;
          uStack_5c0 = (undefined4)uStack_488;
          uStack_5bc = uStack_488._4_4_;
          local_5d8 = local_4a0;
          uStack_5d0 = (undefined **)pppppcStack_498;
          FUN_1401f8a6b(*(undefined8 *)(*plVar10 + 0x18),*(undefined8 *)(*plVar10 + 0x20),&local_4a0
                       );
          FUN_1401f8c44(&local_620,local_5e0,&local_5d8);
          if ((char *****)local_620 != (char *****)0xffffffffffffffff) {
            FUN_1400827b6(&local_620);
          }
          lVar16 = *plVar10;
          LOCK();
          piVar1 = (int *)(lVar16 + 0x60);
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          WakeByAddressAll(lVar16 + 0x60);
          pppppcVar4 = (char *****)uStack_5d0;
          FUN_1401f8ee9(uStack_5d0,local_5c8);
          FUN_1400011d8(local_5d8,pppppcVar4,8,0x58);
          FUN_14007ea27(&local_468);
          local_468 = -1;
        }
        else {
          FUN_1400246e3(pppppcVar5,uVar15 & 0xffffffff);
          FUN_14007ea27(&local_550);
          local_4a0 = pppppcVar4;
          pppppcStack_498 = pppppcVar6;
          local_490 = pppppcVar7;
          FUN_14009f58d(&local_550);
          if ((char)local_550 == -1) {
            local_5a8 = local_548;
            local_620 = (char *)0x0;
            local_618 = (char *****)0x1;
            uStack_610 = (char *)0x0;
            pppppcStack_540 = (char *****)0x60000020;
            local_548 = (char *****)&PTR_DAT_140542088;
            local_550 = &local_620;
            cVar8 = FUN_14034e2be();
            local_460 = (char *****)local_620;
            if (cVar8 != '\0') goto LAB_14028c3b5;
            local_5d8 = local_618;
            uStack_5d0 = (undefined **)uStack_610;
            FUN_140068999(&local_5a8);
            local_468 = '\x03';
          }
          else {
            uVar17 = local_550._1_4_;
            uVar3 = CONCAT14(local_620._7_1_,local_550._4_4_);
            local_620 = (char *)CONCAT44((int)((uint5)uVar3 >> 8),uVar17);
            uStack_5d0 = (undefined **)CONCAT44(uStack_534,uStack_538);
            local_5d8 = pppppcStack_540;
            local_460 = local_548;
            local_468 = (char)local_550;
          }
          uStack_463 = (undefined3)((ulonglong)local_620 >> 0x20);
          local_458 = (undefined4)local_5d8;
          uStack_454 = local_5d8._4_4_;
          uStack_450 = (undefined4)uStack_5d0;
          uStack_44c = uStack_5d0._4_4_;
          local_467 = (undefined4)local_620;
        }
        FUN_14022f3fe(local_3d0,&local_468);
        goto LAB_14028c03d;
      }
      pppppcStack_498 = (char *****)0x1404f4aa1;
      local_490 = (char *****)&DAT_00000009;
      uStack_488 = "deltaMs";
      local_480 = (char ****)0x7;
      local_4a0 = (char *****)0x8000000000000008;
      local_5d8 = (char *****)&local_4b8;
      local_4b8 = (char *****)0x0;
      local_4b0 = 1;
      uStack_4a8 = 0;
      local_5c8 = (char *****)0x60000020;
      uStack_5d0 = &PTR_DAT_140542088;
      local_478 = ppppcVar13;
      cVar8 = FUN_1403be485();
      pppppcVar4 = local_4b8;
      if (cVar8 != '\0') {
LAB_14028c3b5:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_621,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      local_568 = (undefined4)local_4b0;
      uStack_564 = local_4b0._4_4_;
      uStack_560 = (undefined4)uStack_4a8;
      uStack_55c = uStack_4a8._4_4_;
      FUN_1400827b6(&local_4a0);
      local_618 = (char *****)CONCAT71(local_618._1_7_,3);
      uStack_610 = (char *)pppppcVar4;
      local_608 = CONCAT44(uStack_564,local_568);
      uStack_600 = (undefined1 *)CONCAT44(uStack_55c,uStack_560);
    }
    else {
      local_608 = local_598;
      uStack_600 = puStack_590;
      local_618 = local_5a8;
      uStack_610 = (char *)CONCAT44(uStack_59c,uStack_5a0);
    }
    local_620 = (char *)0x1;
    FUN_14009f6b9(lVar16,local_250,&local_620,local_268,CONCAT44(uVar17,local_248),local_244);
    FUN_14007ea27(&local_550);
  }
LAB_14028c03d:
  FUN_1400855b0(&local_588);
  FUN_140085521(local_240);
  return;
}


