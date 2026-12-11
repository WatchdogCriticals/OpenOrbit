// FUN_140240df6 @ 140240df6 size=1257

void FUN_140240df6(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined **ppuVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  byte bVar7;
  char cVar8;
  longlong lVar9;
  ulonglong *puVar10;
  uint uVar11;
  char *pcVar12;
  ulonglong *puVar13;
  undefined8 in_stack_fffffffffffff7d8;
  undefined4 uVar14;
  undefined1 local_811;
  undefined **local_810;
  undefined4 local_808;
  undefined4 uStack_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined8 local_7f8;
  undefined8 uStack_7f0;
  undefined8 local_7e8;
  undefined4 local_7d8;
  undefined4 uStack_7d4;
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  undefined8 local_7c8;
  undefined4 local_7c0;
  undefined4 uStack_7bc;
  undefined4 uStack_7b8;
  undefined4 uStack_7b4;
  undefined4 local_7b0;
  undefined4 uStack_7ac;
  undefined4 uStack_7a8;
  undefined4 uStack_7a4;
  undefined4 local_7a0;
  undefined4 uStack_79c;
  undefined4 uStack_798;
  undefined4 uStack_794;
  undefined4 local_790;
  undefined4 uStack_78c;
  undefined4 uStack_788;
  undefined4 uStack_784;
  char *local_780;
  undefined8 uStack_778;
  undefined8 uStack_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined4 *local_758;
  undefined8 local_750;
  ulonglong *local_6d0;
  undefined4 local_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  int local_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined8 uStack_6a0;
  undefined4 local_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined8 local_688;
  undefined8 local_550;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined3 uStack_540;
  undefined4 uStack_53d;
  undefined1 uStack_539;
  undefined7 uStack_538;
  undefined8 local_3f8;
  undefined1 local_3e8 [360];
  undefined1 local_280 [24];
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  undefined1 local_258 [536];
  
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffff7d8 >> 0x20);
  FUN_140469a10(local_258,param_1,0x200);
  lVar9 = param_1 + 0x200;
  FUN_140469a10(local_3e8,lVar9,400);
  local_7c8 = *(undefined8 *)(param_1 + 0x3a0);
  local_7d8 = *(undefined4 *)(param_1 + 0x390);
  uStack_7d4 = *(undefined4 *)(param_1 + 0x394);
  uStack_7d0 = *(undefined4 *)(param_1 + 0x398);
  uStack_7cc = *(undefined4 *)(param_1 + 0x39c);
  FUN_140084eba(&local_6b8,param_1);
  if (local_6b8 == -1) {
    local_768 = uStack_6a0;
    uStack_760 = (undefined1 *)CONCAT44(uStack_694,local_698);
    uStack_778 = (ulonglong *)CONCAT44(uStack_6ac,uStack_6b0);
    uStack_770 = (undefined **)CONCAT44(uStack_6a4,uStack_6a8);
    local_780 = (char *)0x1;
    FUN_14009f6b9(lVar9,local_268,&local_780,local_280,CONCAT44(uVar14,local_260),local_25c);
  }
  else {
    FUN_140469a10(&local_550,&local_6b8,0x168);
    local_750 = 0;
    local_780 = "set_checked";
    uStack_778 = (ulonglong *)0xb;
    uStack_770 = (undefined **)0x1404ed71a;
    local_768 = 3;
    uStack_760 = local_258;
    local_758 = &local_7d8;
    FUN_1400cf3d2(&local_7c0);
    if ((char)local_7c0 == -1) {
      uVar11 = (uint)&local_780;
      local_750 = 0;
      local_780 = "set_checked";
      uStack_778 = (ulonglong *)&DAT_0000000b;
      uStack_770 = (undefined **)0x1404ef98b;
      local_768 = 7;
      uStack_760 = local_258;
      local_758 = &local_7d8;
      FUN_1400e7956(&local_7a0);
      if ((char)local_7a0 == -1) {
        lVar9 = FUN_140084c9d(local_3f8);
        FUN_14024534e(&local_780,*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x10),uStack_7bc
                     );
        puVar13 = uStack_778;
        if (local_780 == (char *)0xffffffffffffffff) {
          plVar2 = (longlong *)uStack_778[2];
          FUN_14010341b(&local_780);
          uVar6 = local_768;
          puVar5 = uStack_778;
          pcVar12 = local_780;
          local_810 = uStack_770;
          LOCK();
          lVar1 = *plVar2;
          *plVar2 = *plVar2 + 1;
          UNLOCK();
          if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) {
LAB_1402412dd:
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          puVar10 = (ulonglong *)FUN_140361f10(0,0x20);
          if (puVar10 == (ulonglong *)0x0) {
            FUN_14046a644(8,0x20);
            goto LAB_1402412dd;
          }
          *puVar10 = (ulonglong)pcVar12;
          puVar10[1] = (ulonglong)puVar5;
          puVar10[2] = (ulonglong)plVar2;
          *(undefined1 *)(puVar10 + 3) = local_7a0._1_1_;
          uStack_770 = &PTR_FUN_1404f1c38;
          local_780 = (char *)CONCAT71(local_780._1_7_,0x1d);
          uStack_778 = puVar10;
          FUN_1403b46cb(&local_6d0,plVar2 + 2);
          ppuVar4 = local_810;
          if (local_6d0 == (ulonglong *)0xffffffffffffffff) {
            bVar7 = FUN_1400ccc5e(local_810,uVar6);
            pcVar12 = (char *)((ulonglong)bVar7 - 1 | 0x8000000000000010);
          }
          else {
            local_808 = local_6c8;
            uStack_804 = uStack_6c4;
            uStack_800 = uStack_6c0;
            uStack_7fc = uStack_6bc;
            pcVar12 = (char *)0x8000000000000000;
          }
          FUN_14007c641(ppuVar4,uVar6);
          LOCK();
          *puVar13 = *puVar13 - 1;
          UNLOCK();
          if (*puVar13 == 0) {
            FUN_140245434(puVar13);
          }
          puVar13 = local_6d0;
        }
        else {
          local_7e8 = local_750;
          local_7f8 = uStack_760;
          uStack_7f0 = local_758;
          local_808 = (undefined4)uStack_770;
          uStack_804 = uStack_770._4_4_;
          uStack_800 = (undefined4)local_768;
          uStack_7fc = local_768._4_4_;
          pcVar12 = local_780;
        }
        FUN_1400246e3(lVar9,uVar11 & 0xffffff01);
        FUN_140084d02(&local_550);
        if (pcVar12 == (char *)0xffffffffffffffff) {
          local_6b8 = CONCAT31(local_6b8._1_3_,0xff);
        }
        else {
          local_6b8 = (int)pcVar12;
          uStack_6b4 = (undefined4)((ulonglong)pcVar12 >> 0x20);
          uStack_6b0 = SUB84(puVar13,0);
          uStack_6ac = (undefined4)((ulonglong)puVar13 >> 0x20);
          uStack_6a8 = local_808;
          uStack_6a4 = uStack_804;
          uStack_6a0 = CONCAT44(uStack_7fc,uStack_800);
          local_698 = (undefined4)local_7f8;
          uStack_694 = local_7f8._4_4_;
          uStack_690 = (undefined4)uStack_7f0;
          uStack_68c = uStack_7f0._4_4_;
          local_688 = local_7e8;
          local_780 = (char *)0x0;
          uStack_778 = (ulonglong *)0x1;
          uStack_770 = (undefined **)0x0;
          uStack_540 = 0x20;
          uStack_53d = 0x60;
          uStack_539 = 0;
          uStack_548 = 0x40542088;
          uStack_544 = 1;
          local_550 = &local_780;
          cVar8 = FUN_1403be485();
          if (cVar8 != '\0') {
            FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_811,
                          &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          local_550._7_1_ = SUB81(local_780,0);
          uStack_548 = (undefined4)((ulonglong)local_780 >> 8);
          uStack_544._0_3_ = (undefined3)((ulonglong)local_780 >> 0x28);
          uStack_544._3_1_ = SUB81(uStack_778,0);
          uStack_540 = (undefined3)((ulonglong)uStack_778 >> 8);
          uStack_53d = uStack_778._4_4_;
          uStack_539 = SUB81(uStack_770,0);
          uStack_538 = (undefined7)((ulonglong)uStack_770 >> 8);
          FUN_1400827b6(&local_6b8);
          uStack_6a8 = CONCAT31(uStack_540,uStack_544._3_1_);
          uStack_6a0 = CONCAT71(uStack_538,uStack_539);
          local_6b8._1_3_ = (undefined3)(undefined4)local_550;
          local_6b8 = CONCAT31(local_6b8._1_3_,3);
          uStack_6b4._1_3_ = (undefined3)local_550._4_4_;
          uStack_6b4 = CONCAT31(uStack_6b4._1_3_,(char)((uint)(undefined4)local_550 >> 0x18));
          uStack_6b0._1_3_ = (undefined3)uStack_548;
          uStack_6b0 = CONCAT31(uStack_6b0._1_3_,(char)((uint)local_550._4_4_ >> 0x18));
          uStack_6ac._1_3_ = (undefined3)uStack_544;
          uStack_6ac = CONCAT31(uStack_6ac._1_3_,(char)((uint)uStack_548 >> 0x18));
          uStack_6a4 = uStack_53d;
        }
        FUN_14022f3fe(local_3e8,&local_6b8);
        goto LAB_140241003;
      }
      local_7c0 = local_7a0;
      uStack_7bc = uStack_79c;
      uStack_7b8 = uStack_798;
      uStack_7b4 = uStack_794;
      local_7b0 = local_790;
      uStack_7ac = uStack_78c;
      uStack_7a8 = uStack_788;
      uStack_7a4 = uStack_784;
    }
    local_768 = CONCAT44(uStack_7ac,local_7b0);
    uStack_760 = (undefined1 *)CONCAT44(uStack_7a4,uStack_7a8);
    uStack_778 = (ulonglong *)CONCAT44(uStack_7bc,local_7c0);
    uStack_770 = (undefined **)CONCAT44(uStack_7b4,uStack_7b8);
    local_780 = (char *)0x1;
    FUN_14009f6b9(lVar9,local_268,&local_780,local_280,CONCAT44(uVar14,local_260),local_25c);
    FUN_140084d02(&local_6b8);
  }
LAB_140241003:
  FUN_1400855b0(&local_7d8);
  FUN_140085521(local_258);
  return;
}


