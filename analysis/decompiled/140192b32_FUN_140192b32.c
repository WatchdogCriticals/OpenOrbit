// FUN_140192b32 @ 140192b32 size=3218

undefined8 FUN_140192b32(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined6 uVar4;
  undefined1 auVar5 [8];
  byte bVar6;
  char cVar7;
  uint uVar8;
  undefined **ppuVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined **ppuVar12;
  undefined **ppuVar13;
  ulonglong uVar14;
  undefined *puVar15;
  int iVar16;
  uint uVar17;
  longlong *plVar18;
  int *piVar19;
  longlong lVar20;
  int iVar21;
  longlong *plVar22;
  undefined *puVar23;
  undefined1 uVar24;
  undefined8 *unaff_R13;
  undefined7 uVar25;
  uint uVar26;
  undefined8 uVar27;
  longlong lVar28;
  bool bVar29;
  undefined8 in_stack_fffffffffffff968;
  undefined4 uVar30;
  undefined1 local_681;
  undefined4 local_680;
  undefined2 local_67c;
  undefined8 local_678;
  undefined8 uStack_670;
  undefined8 local_668;
  undefined1 local_660 [8];
  undefined8 local_658;
  undefined2 local_650;
  undefined1 local_64e;
  undefined4 local_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  undefined8 local_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 local_618;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined **local_5f0;
  undefined **local_5e8;
  char local_5e0;
  undefined1 local_5df;
  undefined4 local_5de;
  undefined2 local_5da;
  undefined **local_5d8;
  undefined4 local_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  longlong local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 local_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  longlong local_588 [40];
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  longlong local_420 [41];
  undefined8 local_2d8;
  char local_2d0;
  undefined1 local_2cf;
  undefined4 local_2ce;
  undefined2 local_2ca;
  undefined **local_2c8;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  int local_2b0 [2];
  ulonglong local_2a8;
  int local_258 [134];
  
  if (*(char *)(param_1 + 0xeb0) == '\0') {
    FUN_140469a10(param_1 + 0x818,param_1 + 0x188,0x690);
  }
  else if (*(char *)(param_1 + 0xeb0) != '\x03') {
    ppuVar13 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140193054;
  }
  ppuVar13 = (undefined **)(param_1 + 0x818);
  local_630 = param_2;
  if (*(char *)(param_1 + 0xea0) == '\0') {
    FUN_1400b2983(&local_5b0,ppuVar13);
    uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffff968 >> 0x20);
    uVar25 = (undefined7)((ulonglong)unaff_R13 >> 8);
    unaff_R13 = (undefined8 *)CONCAT71(uVar25,local_5a8._1_1_);
    local_660._0_6_ = SUB86((ulonglong)local_5a8 >> 0x10,0);
    uVar4 = local_660._0_6_;
    auVar5 = local_660;
    local_678 = uStack_598;
    ppuVar12 = local_678;
    uStack_670 = uStack_590;
    ppuVar9 = uStack_670;
    local_660._4_2_ = SUB82((ulonglong)local_5a8 >> 0x30,0);
    local_660._0_4_ = SUB84((ulonglong)local_5a8 >> 0x10,0);
    local_678._0_4_ = SUB84(uStack_598,0);
    local_678._4_4_ = (undefined4)((ulonglong)uStack_598 >> 0x20);
    uStack_670._0_4_ = SUB84(uStack_590,0);
    uStack_670._4_4_ = (undefined4)((ulonglong)uStack_590 >> 0x20);
    local_678 = ppuVar12;
    uStack_670 = ppuVar9;
    local_660 = auVar5;
    if ((undefined **)local_5b0 == (undefined **)0xffffffffffffffff) {
      local_680 = local_660._0_4_;
      local_67c = local_660._4_2_;
      local_648 = (undefined4)local_678;
      uStack_644 = local_678._4_4_;
      uStack_640 = (undefined4)uStack_670;
      uStack_63c = uStack_670._4_4_;
      ppuVar12 = (undefined **)uStack_5a0;
      cVar7 = (char)local_5a8;
LAB_140192d15:
      uVar24 = SUB81(unaff_R13,0);
      FUN_140085521(ppuVar13);
      uVar27 = 1;
LAB_140193675:
      FUN_1400855b0(param_1 + 0xa18);
      *(undefined1 *)(param_1 + 0xea0) = 1;
      FUN_140193d81(param_1 + 0x818);
      local_2ca = local_67c;
      local_2ce = local_680;
      local_2c0 = local_648;
      uStack_2bc = uStack_644;
      uStack_2b8 = uStack_640;
      uStack_2b4 = uStack_63c;
      local_2d8 = uVar27;
      local_2d0 = cVar7;
      local_2cf = uVar24;
      local_2c8 = ppuVar12;
      FUN_140469a10(&local_5b0,param_1,0x168);
      local_438 = *(undefined ***)(param_1 + 0x178);
      local_448 = *(undefined ***)(param_1 + 0x168);
      uStack_440 = *(undefined ***)(param_1 + 0x170);
      FUN_14009f6b9(&local_5b0,*(undefined8 *)(param_1 + 0x180),&local_2d8,&local_448,
                    CONCAT44(uVar30,*(undefined4 *)(param_1 + 0xea8)),
                    *(undefined4 *)(param_1 + 0xeac));
      uVar24 = 1;
      uVar27 = 0;
LAB_14019371d:
      *(undefined1 *)(param_1 + 0xeb0) = uVar24;
      return uVar27;
    }
    plVar18 = local_588;
    plVar22 = local_420;
    for (lVar28 = 0xe; lVar28 != 0; lVar28 = lVar28 + -1) {
      *plVar22 = *plVar18;
      plVar18 = plVar18 + 1;
      plVar22 = plVar22 + 1;
    }
    uStack_440 = (undefined **)(((ulonglong)(uint6)uVar4 & 0xffffffff) << 0x10);
    uStack_440 = (undefined **)CONCAT26(local_660._4_2_,(undefined6)uStack_440);
    uStack_430 = (undefined4)local_678;
    uStack_42c = local_678._4_4_;
    uStack_428 = (undefined4)uStack_670;
    uStack_424 = uStack_670._4_4_;
    local_448 = (undefined **)local_5b0;
    uStack_440._0_2_ = SUB82(local_5a8,0);
    local_438 = (undefined **)uStack_5a0;
    local_588[1] = 0;
    local_5b0 = "ai_disconnect";
    local_5a8 = (undefined **)&DAT_0000000d;
    uStack_5a0 = "provider";
    uStack_598 = (undefined **)&DAT_00000008;
    uStack_590 = ppuVar13;
    local_588[0] = param_1 + 0xa18;
    FUN_1401937c4(&local_628,&local_5b0);
    ppuVar12 = uStack_620;
    uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffff968 >> 0x20);
    cVar7 = (char)local_628;
    uVar24 = local_628._1_1_;
    unaff_R13 = (undefined8 *)CONCAT71(uVar25,local_628._1_1_);
    if ((char)local_628 != -1) {
      local_67c = local_628._6_2_;
      local_680 = local_628._2_4_;
      local_648 = (undefined4)local_618;
      uStack_644 = local_618._4_4_;
      uStack_640 = uStack_610;
      uStack_63c = uStack_60c;
      FUN_14007ea27(&local_448);
      goto LAB_140192d15;
    }
    FUN_140469a10(param_1 + 0xa30,&local_448,0x98);
    *(undefined1 *)(param_1 + 0xba0) = uVar24;
    *(undefined1 *)(param_1 + 0xba1) = 0;
    FUN_140469a10(param_1 + 0xba8,param_1 + 0xa30,0x178);
    *(undefined1 *)(param_1 + 0xe98) = 0;
LAB_140192d78:
    param_2 = local_630;
    FUN_140469a10(param_1 + 0xd20,param_1 + 0xba8,0x178);
  }
  else {
    if (*(char *)(param_1 + 0xea0) != '\x03') {
      ppuVar13 = &PTR_s_src_lib_rs_1404f6f38;
      goto LAB_140193054;
    }
    if (*(char *)(param_1 + 0xe98) == '\0') goto LAB_140192d78;
    if (*(char *)(param_1 + 0xe98) != '\x03') {
      ppuVar13 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_140193054;
    }
  }
  if (*(char *)(param_1 + 0xe91) == '\0') {
    FUN_140469a10(param_1 + 0xdb8,param_1 + 0xd20,0x98);
    local_660 = (undefined1  [8])0x0;
    local_658 = 3;
    local_64e = 2;
    local_650 = 0x100;
    ppuVar13 = (undefined **)0x0;
    unaff_R13 = &local_5b0;
    lVar28 = 0;
    do {
      FUN_1401939ed(&local_678,*(undefined1 *)((longlong)&local_650 + lVar28));
      ppuVar12 = uStack_670;
      FUN_140087626(&local_448,*(longlong *)(param_1 + 0xe40) + 0x10,uStack_670,local_668);
      if ((int)local_448 != -1) {
        FUN_140469a10(unaff_R13,&local_448,0x168);
        bVar29 = ppuVar13 == (undefined **)0x0;
        ppuVar13 = (undefined **)0x1;
        if (bVar29) {
          FUN_14015e013(&local_628,unaff_R13);
          ppuVar13 = (undefined **)(ulonglong)(local_628 == (undefined **)0xffffffffffffffff);
          if (local_628 != (undefined **)0xffffffffffffffff) {
            FUN_1400827b6(&local_628);
          }
        }
        FUN_14016988d(&local_628,unaff_R13);
        if (local_628 != (undefined **)0xffffffffffffffff) {
          FUN_1400827b6(&local_628);
        }
        FUN_140084d02(&local_448);
      }
      lVar28 = lVar28 + 1;
      FUN_1400011d8(local_678,ppuVar12,1,1);
    } while (lVar28 != 3);
    piVar19 = local_258;
    FUN_1400e95be(piVar19,*(longlong *)(param_1 + 0xe40) + 0x10,"ai",2);
    if (local_258[0] != -1) {
      piVar19 = (int *)&local_448;
      FUN_14013ae19(piVar19,local_258);
      if ((int)local_448 != -1) {
        uStack_598 = local_438;
        local_5a8 = local_448;
        uStack_5a0 = (char *)uStack_440;
        local_5b0 = &DAT_8000000000000000;
        FUN_1400827b6();
      }
      FUN_1400849c3(local_258);
    }
    lVar28 = FUN_1400c4d56(*(undefined8 *)(*(longlong *)(param_1 + 0xe40) + 0x14b8));
    FUN_140193de0(&local_5b0,lVar28 + 0x30);
    ppuVar12 = local_5a8;
    uVar11 = CONCAT71((int7)((ulonglong)piVar19 >> 8),(undefined1)uStack_5a0);
    if (local_5a8[4] != (undefined *)0x0) {
      ppuVar13 = (undefined **)local_5a8[2];
      if (ppuVar13 == (undefined **)0x0) {
        ppuVar9 = (undefined **)0x0;
      }
      else {
        FUN_14046a0b0(local_5a8[1],0xff,(undefined1 *)((longlong)ppuVar13 + 0x11));
        ppuVar9 = (undefined **)
                  (((ulonglong)((longlong)ppuVar13 + 1) & 0xfffffffffffffff8) -
                  ((ulonglong)((longlong)ppuVar13 + 1) >> 3));
        if (ppuVar13 < &DAT_00000008) {
          ppuVar9 = ppuVar13;
        }
      }
      ppuVar12[4] = (undefined *)0x0;
      ppuVar12[3] = (undefined *)ppuVar9;
    }
    FUN_1400246e3(ppuVar12,uVar11 & 0xffffffff);
    FUN_140193a3e(*(undefined8 *)(param_1 + 0xe40),0xff);
    FUN_140177dce(param_1 + 0xe50,*(undefined8 *)(*(longlong *)(param_1 + 0xe40) + 0x14b8));
    *(undefined8 *)(param_1 + 0xe70) = 0xa00000000;
    iVar21 = 0;
    iVar16 = 10;
    goto LAB_14019330d;
  }
  if (*(char *)(param_1 + 0xe91) == '\x03') {
    if (*(char *)(param_1 + 0xe88) == '\0') {
      uVar27 = *(undefined8 *)(param_1 + 0xe78);
      goto LAB_14019305b;
    }
    if (*(char *)(param_1 + 0xe88) == '\x03') {
      puVar23 = *(undefined **)(param_1 + 0xe80);
      do {
        local_448 = (undefined **)0x1;
        uVar8 = FUN_1403f6d7e(param_2);
        uVar26 = 0;
        uVar17 = uVar8;
        if ((char)uVar8 != '\x02') {
          uVar26 = uVar8 >> 8;
          uVar17 = uVar8 >> 0x10;
          if ((uVar8 & 1) == 0) goto LAB_14019320a;
LAB_1401933a1:
          uVar24 = 3;
          *(undefined1 *)(param_1 + 0xe88) = 3;
          *(undefined1 *)(param_1 + 0xe91) = 3;
          *(undefined1 *)(param_1 + 0xe98) = 3;
          *(undefined1 *)(param_1 + 0xea0) = 3;
          uVar27 = 1;
          goto LAB_14019371d;
        }
LAB_14019320a:
        (**(code **)(*(longlong *)(puVar23 + 0x10) + 0x18))(puVar23,&local_448,param_2);
        ppuVar9 = uStack_440;
        ppuVar12 = local_448;
        uVar26 = uVar26 & 0xff;
        if (local_448 == (undefined **)0x0) {
          uVar26 = 0;
        }
        local_628 = local_438;
        uStack_620 = (undefined **)CONCAT44(uStack_42c,uStack_430);
        FUN_1403f9c69(uVar26,uVar17);
        ppuVar13 = local_5f0;
        if (ppuVar12 != (undefined **)0x0) goto LAB_1401933a1;
        if (ppuVar9 == (undefined **)0x0) {
          local_5b0 = (char *)0xffffffffffffffff;
          local_5a8 = local_5f0;
          uStack_5a0 = (char *)local_678;
          uStack_598 = uStack_670;
          plVar18 = *(longlong **)(param_1 + 0xe80);
          LOCK();
          lVar28 = *plVar18;
          if (lVar28 == 0xcc) {
            *plVar18 = 0x84;
          }
          UNLOCK();
          if (lVar28 != 0xcc) {
            (**(code **)(plVar18[2] + 0x20))();
          }
        }
        else {
          local_678 = local_628;
          uStack_670 = uStack_620;
          local_5b0 = (char *)0x800000000000000c;
          local_5a8 = ppuVar9;
          uStack_5a0 = (char *)local_628;
          uStack_598 = uStack_620;
          plVar18 = *(longlong **)(param_1 + 0xe80);
          LOCK();
          lVar28 = *plVar18;
          if (lVar28 == 0xcc) {
            *plVar18 = 0x84;
          }
          UNLOCK();
          if (lVar28 != 0xcc) {
            (**(code **)(plVar18[2] + 0x20))();
          }
          FUN_1400827b6(&local_5b0);
          ppuVar13 = ppuVar9;
        }
        *(undefined1 *)(param_1 + 0xe88) = 1;
        iVar21 = *(int *)(param_1 + 0xe70);
        iVar16 = *(int *)(param_1 + 0xe74);
LAB_14019330d:
        uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffff968 >> 0x20);
        if (iVar16 <= iVar21) {
          ppuVar13 = (undefined **)&DAT_00000030;
          ppuVar12 = (undefined **)FUN_140361f10(0,0x30);
          if (ppuVar12 == (undefined **)0x0) {
            FUN_14046a627(1,0x30);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          ppuVar12[4] = (undefined *)0x2065204941206172;
          ppuVar12[5] = (undefined *)0x2e61766f72706972;
          ppuVar12[2] = (undefined *)0x6c20696475696863;
          ppuVar12[3] = (undefined *)0x7473656e69662061;
          *(int *)ppuVar12 = 0x666f7250;
          *(int *)((longlong)ppuVar12 + 4) = 0x206f6c69;
          *(int *)(ppuVar12 + 1) = 0x75206e69;
          *(int *)((longlong)ppuVar12 + 0xc) = 0x203a6f73;
LAB_140193433:
          FUN_1400011d8(*(undefined8 *)(param_1 + 0xe50),*(undefined8 *)(param_1 + 0xe58),1,1);
          FUN_14007ea27(param_1 + 0xdb8);
          *(undefined1 *)(param_1 + 0xe91) = 1;
          FUN_140193d08(param_1 + 0xd20);
          if (iVar21 < iVar16) {
            FUN_14009f61f(&local_5e8);
            uVar24 = local_5df;
            if (local_5e8 == (undefined **)0xffffffffffffffff) {
              local_67c = local_5da;
              local_680 = local_5de;
              local_648 = local_5d0;
              uStack_644 = uStack_5cc;
              uStack_640 = uStack_5c8;
              uStack_63c = uStack_5c4;
              uVar27 = 0;
              ppuVar12 = local_5d8;
              cVar7 = local_5e0;
            }
            else {
              local_588[0] = local_5c0;
              local_588[1] = uStack_5b8;
              uStack_598 = (undefined **)CONCAT44(uStack_5cc,local_5d0);
              uStack_590 = (undefined **)CONCAT44(uStack_5c4,uStack_5c8);
              local_5b0 = (char *)local_5e8;
              local_5a8 = (undefined **)
                          CONCAT71(CONCAT25(local_5da,CONCAT41(local_5de,local_5df)),local_5e0);
              uStack_5a0 = (char *)local_5d8;
              local_448 = (undefined **)&local_628;
              local_628 = (undefined **)0x0;
              uStack_620 = (undefined **)0x1;
              local_618 = 0;
              local_438 = (undefined **)0x60000020;
              uStack_440 = &PTR_DAT_140542088;
              cVar7 = FUN_1403be485();
              ppuVar12 = local_628;
              if (cVar7 != '\0') {
LAB_140193777:
                FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,
                              &local_681,&DAT_14053ecc8,
                              &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
                pcVar2 = (code *)invalidInstructionException();
                (*pcVar2)();
              }
              local_648 = (undefined4)uStack_620;
              uStack_644 = uStack_620._4_4_;
              uStack_640 = (undefined4)local_618;
              uStack_63c = local_618._4_4_;
              FUN_1400827b6(&local_5b0);
              uVar27 = 1;
              cVar7 = '\x03';
            }
          }
          else {
            local_618 = 0x30;
            local_628 = ppuVar13;
            uStack_620 = ppuVar12;
            FUN_14009f58d(&local_5b0);
            if ((char)local_5b0 == -1) {
              local_678 = local_5a8;
              local_5b0 = (char *)&local_448;
              local_448 = (undefined **)0x0;
              uStack_440 = (undefined **)0x1;
              local_438 = (undefined **)0x0;
              uStack_5a0 = (char *)0x60000020;
              local_5a8 = &PTR_DAT_140542088;
              cVar7 = FUN_14034e2be();
              ppuVar12 = local_448;
              if (cVar7 != '\0') goto LAB_140193777;
              local_648 = (undefined4)uStack_440;
              uStack_644 = uStack_440._4_4_;
              uStack_640 = (undefined4)local_438;
              uStack_63c = local_438._4_4_;
              FUN_140068999(&local_678);
              cVar7 = '\x03';
            }
            else {
              unaff_R13 = (undefined8 *)((ulonglong)local_5b0 >> 8 & 0xff);
              local_680 = local_5b0._2_4_;
              local_67c = local_5b0._6_2_;
              local_648 = (undefined4)uStack_5a0;
              uStack_644 = uStack_5a0._4_4_;
              uStack_640 = (undefined4)uStack_598;
              uStack_63c = uStack_598._4_4_;
              ppuVar12 = local_5a8;
              cVar7 = (char)local_5b0;
            }
            uVar24 = SUB81(unaff_R13,0);
            uVar27 = 1;
          }
          *(undefined1 *)(param_1 + 0xe98) = 1;
          FUN_140085521(param_1 + 0x818);
          goto LAB_140193675;
        }
        *(int *)(param_1 + 0xe70) = iVar21 + 1;
        ppuVar12 = (undefined **)local_2b0;
        FUN_1403689b0(ppuVar12,*(undefined8 *)(param_1 + 0xe58),*(undefined8 *)(param_1 + 0xe60));
        uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffff968 >> 0x20);
        if (local_2b0[0] == 2) {
          ppuVar13 = (undefined **)0xffffffffffffffff;
          if ((1 < ((uint)local_2a8 & 3) - 2) && ((local_2a8 & 3) != 0)) {
            (**(code **)(local_2a8 + 0x17))(local_2a8 - 1);
          }
          goto LAB_140193433;
        }
        uVar11 = FUN_1403791c0(*(undefined8 *)(param_1 + 0xe58),*(undefined8 *)(param_1 + 0xe60));
        uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffff968 >> 0x20);
        if (uVar11 == 0) {
          ppuVar13 = (undefined **)0xffffffffffffffff;
          goto LAB_140193433;
        }
        if ((1 < ((uint)uVar11 & 3) - 2) && ((uVar11 & 3) != 0)) {
          (**(code **)(uVar11 + 0x17))(uVar11 - 1);
        }
        *(undefined8 *)(param_1 + 0xe78) = 300;
        *(undefined1 *)(param_1 + 0xe88) = 0;
        uVar27 = 300;
        local_5f0 = ppuVar13;
LAB_14019305b:
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        uVar11 = (ulonglong)(DAT_1405c9530 != 2);
        lVar28 = (&DAT_1405c9528)[uVar11 * 8];
        do {
          lVar3 = DAT_1405c9628;
          LOCK();
          lVar20 = DAT_1405c9628 + 1;
          UNLOCK();
          bVar29 = DAT_1405c9628 == 0;
          DAT_1405c9628 = lVar20;
        } while (bVar29);
        lVar20 = lVar28 + 0x2c8;
        if ((&DAT_1405c9520)[uVar11 * 8] != 0) {
          lVar20 = lVar28 + 0x3c0;
        }
        uVar10 = (ulonglong)(uint)((int)(&DAT_1405c9520)[uVar11 * 8] << 8);
        plVar18 = *(longlong **)(lVar28 + 0x210 + uVar10);
        if (plVar18 != (longlong *)0x0) {
          LOCK();
          lVar1 = *plVar18;
          *plVar18 = *plVar18 + 1;
          UNLOCK();
          if (*plVar18 == 0 || SCARRY8(lVar1,1) != *plVar18 < 0) {
LAB_1401930de:
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          unaff_R13 = *(undefined8 **)(lVar28 + 8 + (uVar10 | 0x210));
          LOCK();
          lVar28 = *plVar18;
          *plVar18 = *plVar18 + 1;
          UNLOCK();
          if (*plVar18 == 0 || SCARRY8(lVar28,1) != *plVar18 < 0) goto LAB_1401930de;
        }
        local_448 = (undefined **)0x0;
        uStack_440 = (undefined **)0x0;
        local_438 = (undefined **)0x0;
        uVar10 = FUN_140361f10(0,0x180);
        if (uVar10 == 0) {
          FUN_14046a644(0x80,0x100);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        uVar14 = uVar10 & 0xffffffffffffff80;
        puVar23 = (undefined *)(uVar14 + 0x80);
        *(ulonglong *)(uVar14 + 0x78) = uVar10;
        *(undefined8 *)(uVar14 + 0x80) = 0xcc;
        *(undefined8 *)(uVar14 + 0x88) = 0;
        *(undefined ***)(uVar14 + 0x90) = &PTR_FUN_1404e8310;
        *(undefined8 *)(uVar14 + 0x98) = 0;
        *(longlong **)(uVar14 + 0xa0) = plVar18;
        *(undefined8 **)(uVar14 + 0xa8) = unaff_R13;
        *(longlong *)(uVar14 + 0xb0) = lVar3;
        *(undefined4 *)(uVar14 + 0xb8) = 0;
        *(undefined8 *)(uVar14 + 0xc0) = 1;
        *(undefined8 *)(uVar14 + 200) = uVar27;
        *(int *)(uVar14 + 0xd8) = (int)local_448;
        *(undefined4 *)(uVar14 + 0xdc) = local_448._4_4_;
        *(undefined4 *)(uVar14 + 0xe0) = (undefined4)uStack_440;
        *(undefined4 *)(uVar14 + 0xe4) = uStack_440._4_4_;
        *(undefined4 *)(uVar14 + 0xe8) = (undefined4)local_438;
        *(undefined4 *)(uVar14 + 0xec) = local_438._4_4_;
        *(undefined4 *)(uVar14 + 0xf0) = uStack_430;
        *(undefined4 *)(uVar14 + 0xf4) = uStack_42c;
        *(longlong **)(uVar14 + 0xf8) = plVar18;
        *(undefined8 **)(uVar14 + 0x100) = unaff_R13;
        puVar15 = puVar23;
        bVar6 = FUN_1403f0365(lVar20,puVar23,&DAT_1405c9520 + uVar11 * 8);
        if ((puVar15 != (undefined *)0x0 & bVar6) == 1) {
          local_448 = (undefined **)&local_628;
          uStack_440 = (undefined **)FUN_14001fa50;
          local_628 = (undefined **)puVar15;
          FUN_14046bfb0(&DAT_14056852d,&local_448,&PTR_s_src_ai_rs_1404f7a78);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        *(undefined **)(param_1 + 0xe80) = puVar23;
        param_2 = local_630;
      } while( true );
    }
    ppuVar13 = &PTR_s_src_ai_rs_1404f7a90;
  }
  else {
    ppuVar13 = &PTR_s_src_ai_rs_1404f7aa8;
  }
LAB_140193054:
  FUN_14046c400(ppuVar13);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


