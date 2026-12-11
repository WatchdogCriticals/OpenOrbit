// FUN_140240979 @ 140240979 size=1149

void FUN_140240979(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  byte bVar7;
  char cVar8;
  longlong lVar9;
  undefined8 *puVar10;
  uint uVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined8 in_stack_fffffffffffff948;
  undefined4 uVar14;
  undefined1 local_699;
  undefined8 local_698;
  undefined8 local_690;
  undefined8 uStack_688;
  undefined8 local_680;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined8 local_670;
  undefined4 local_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined8 local_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined4 local_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined8 local_628;
  longlong *local_618;
  undefined4 local_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined8 local_600;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined8 uStack_5e0;
  undefined4 *local_5d8;
  undefined8 local_5d0;
  undefined1 local_550;
  undefined1 uStack_54f;
  undefined2 uStack_54e;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined1 uStack_544;
  undefined2 uStack_543;
  undefined1 uStack_541;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined8 uStack_538;
  undefined4 local_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined8 local_520;
  undefined8 local_3f8;
  undefined1 local_3e8 [360];
  undefined1 local_280 [24];
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  undefined1 local_258 [536];
  
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffff948 >> 0x20);
  FUN_140469a10(local_258,param_1,0x200);
  lVar1 = param_1 + 0x200;
  FUN_140469a10(local_3e8,lVar1,400);
  local_628 = *(undefined8 *)(param_1 + 0x3a0);
  local_638 = *(undefined4 *)(param_1 + 0x390);
  uStack_634 = *(undefined4 *)(param_1 + 0x394);
  uStack_630 = *(undefined4 *)(param_1 + 0x398);
  uStack_62c = *(undefined4 *)(param_1 + 0x39c);
  FUN_140084eba(&local_550,param_1);
  if (CONCAT22(uStack_54e,CONCAT11(uStack_54f,local_550)) == -1) {
    uStack_5f4 = CONCAT13(uStack_541,CONCAT21(uStack_543,uStack_544));
    uStack_5e8 = (undefined4)uStack_538;
    uStack_5e4 = uStack_538._4_4_;
    uStack_5e0 = (undefined1 *)CONCAT44(uStack_52c,local_530);
    uStack_5f8 = uStack_548;
    uStack_5f0 = uStack_540;
    uStack_5ec = uStack_53c;
    local_600._0_4_ = 1;
    local_600._4_4_ = 0;
    FUN_14009f6b9(lVar1,local_268,&local_600,local_280,CONCAT44(uVar14,local_260),local_25c);
  }
  else {
    uVar11 = (uint)&local_600;
    local_5d0 = 0;
    local_600._0_4_ = 0x404f3261;
    local_600._4_4_ = 1;
    uStack_5f8 = 10;
    uStack_5f4 = 0;
    uStack_5f0 = 0x404ed71a;
    uStack_5ec = 1;
    uStack_5e8 = 3;
    uStack_5e4 = 0;
    local_5d8 = &local_638;
    uStack_5e0 = local_258;
    FUN_1400cf3d2(&local_690);
    uVar6 = local_690._4_4_;
    if ((char)local_690 == -1) {
      lVar9 = FUN_140084c9d(local_3f8);
      FUN_14024534e(&local_600,*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x10),uVar6);
      lVar13 = CONCAT44(local_600._4_4_,(undefined4)local_600);
      plVar4 = (longlong *)CONCAT44(uStack_5f4,uStack_5f8);
      if (lVar13 == -1) {
        plVar12 = (longlong *)plVar4[2];
        FUN_14010341b(&local_600);
        uVar3 = CONCAT44(local_600._4_4_,(undefined4)local_600);
        local_670 = CONCAT44(uStack_5f4,uStack_5f8);
        local_698 = CONCAT44(uStack_5ec,uStack_5f0);
        uVar5 = CONCAT44(uStack_5e4,uStack_5e8);
        LOCK();
        lVar13 = *plVar12;
        *plVar12 = *plVar12 + 1;
        UNLOCK();
        if (*plVar12 == 0 || SCARRY8(lVar13,1) != *plVar12 < 0) {
LAB_140240df4:
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        puVar10 = (undefined8 *)FUN_140361f10(0,0x18);
        if (puVar10 == (undefined8 *)0x0) {
          FUN_14046a644(8,0x18);
          goto LAB_140240df4;
        }
        *puVar10 = uVar3;
        puVar10[1] = local_670;
        puVar10[2] = plVar12;
        uStack_5f8 = SUB84(puVar10,0);
        uStack_5f4 = (undefined4)((ulonglong)puVar10 >> 0x20);
        uStack_5f0 = 0x404f1bf8;
        uStack_5ec = 1;
        local_600._0_4_ = CONCAT31(local_600._1_3_,0x1d);
        FUN_1403b46cb(&local_618,plVar12 + 2);
        plVar12 = local_618;
        if (local_618 == (longlong *)0xffffffffffffffff) {
          bVar7 = FUN_1400899c9(local_698,uVar5);
          if (bVar7 == 2) {
            lVar13 = -0x7ffffffffffffff0;
          }
          else {
            plVar12 = (longlong *)(ulonglong)bVar7;
            lVar13 = -1;
          }
        }
        else {
          local_668 = local_610;
          uStack_664 = uStack_60c;
          uStack_660 = uStack_608;
          uStack_65c = uStack_604;
          lVar13 = -0x8000000000000000;
        }
        FUN_14007da25(local_698,uVar5);
        LOCK();
        *plVar4 = *plVar4 + -1;
        UNLOCK();
        if (*plVar4 == 0) {
          FUN_140245434(plVar4);
        }
      }
      else {
        local_648 = local_5d0;
        local_658 = uStack_5e0;
        uStack_650 = local_5d8;
        local_668 = uStack_5f0;
        uStack_664 = uStack_5ec;
        uStack_660 = uStack_5e8;
        uStack_65c = uStack_5e4;
        plVar12 = plVar4;
      }
      FUN_1400246e3(lVar9,uVar11 & 0xffffff01);
      FUN_140084d02(&local_550);
      uStack_54f = SUB81(plVar12,0);
      if (lVar13 == -1) {
        local_550 = 0xff;
      }
      else {
        local_550 = (undefined1)lVar13;
        uStack_54f = (undefined1)((ulonglong)lVar13 >> 8);
        uStack_54e = (undefined2)((ulonglong)lVar13 >> 0x10);
        uStack_54c = (undefined4)((ulonglong)lVar13 >> 0x20);
        uStack_541 = (undefined1)((ulonglong)plVar12 >> 0x38);
        uStack_543 = (undefined2)((ulonglong)plVar12 >> 0x28);
        uStack_548 = SUB84(plVar12,0);
        uStack_544 = (undefined1)((ulonglong)plVar12 >> 0x20);
        uStack_540 = local_668;
        uStack_53c = uStack_664;
        uStack_538 = CONCAT44(uStack_65c,uStack_660);
        local_530 = (undefined4)local_658;
        uStack_52c = local_658._4_4_;
        uStack_528 = (undefined4)uStack_650;
        uStack_524 = uStack_650._4_4_;
        local_520 = local_648;
        local_690 = 0;
        uStack_688 = 1;
        local_680 = 0;
        uStack_5f0 = 0x60000020;
        uStack_5ec = 0;
        uStack_5f8 = 0x40542088;
        uStack_5f4 = 1;
        local_600 = &local_690;
        cVar8 = FUN_1403be485();
        if (cVar8 != '\0') {
          FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_699,
                        &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        local_600._7_1_ = (undefined1)local_690;
        uStack_5f8 = (undefined4)((ulonglong)local_690 >> 8);
        uStack_5f4._0_3_ = (undefined3)((ulonglong)local_690 >> 0x28);
        uStack_5f4._3_1_ = (undefined1)uStack_688;
        uStack_5f0 = (undefined4)((ulonglong)uStack_688 >> 8);
        uStack_5ec._0_3_ = (undefined3)((ulonglong)uStack_688 >> 0x28);
        uStack_5ec._3_1_ = (undefined1)local_680;
        uStack_5e8 = (undefined4)((ulonglong)local_680 >> 8);
        uStack_5e4._0_3_ = (undefined3)((ulonglong)local_680 >> 0x28);
        FUN_1400827b6(&local_550);
        local_550 = 3;
        uStack_538 = CONCAT35((undefined3)uStack_5e4,CONCAT41(uStack_5e8,uStack_5ec._3_1_));
        uStack_54f = (undefined1)(undefined4)local_600;
        uStack_54e = (undefined2)((uint)(undefined4)local_600 >> 8);
        uStack_54c._1_3_ = (undefined3)local_600._4_4_;
        uStack_54c = CONCAT31(uStack_54c._1_3_,(char)((uint)(undefined4)local_600 >> 0x18));
        uStack_548._1_3_ = (undefined3)uStack_5f8;
        uStack_548 = CONCAT31(uStack_548._1_3_,(char)((uint)local_600._4_4_ >> 0x18));
        uStack_544 = (undefined1)((uint)uStack_5f8 >> 0x18);
        uStack_543 = (undefined2)uStack_5f4;
        uStack_541 = (undefined1)((uint)uStack_5f4 >> 0x10);
        uStack_540 = (undefined4)CONCAT41(uStack_5f0,uStack_5f4._3_1_);
        uStack_53c = (undefined4)
                     (CONCAT35((undefined3)uStack_5ec,CONCAT41(uStack_5f0,uStack_5f4._3_1_)) >> 0x20
                     );
      }
      FUN_14022f5b3(lVar1,&local_550);
    }
    else {
      uStack_5e8 = (undefined4)local_680;
      uStack_5e4 = local_680._4_4_;
      uStack_5e0 = (undefined1 *)CONCAT44(uStack_674,uStack_678);
      uStack_5f8 = (undefined4)local_690;
      uStack_5f4 = local_690._4_4_;
      uStack_5f0 = (undefined4)uStack_688;
      uStack_5ec = uStack_688._4_4_;
      local_600._0_4_ = 1;
      local_600._4_4_ = 0;
      FUN_14009f6b9(lVar1,local_268,&local_600,local_280,CONCAT44(uVar14,local_260),local_25c);
      FUN_140084d02(&local_550);
    }
  }
  FUN_1400855b0(&local_638);
  FUN_140085521(local_258);
  return;
}


