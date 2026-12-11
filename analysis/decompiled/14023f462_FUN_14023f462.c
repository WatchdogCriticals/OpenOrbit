// FUN_14023f462 @ 14023f462 size=2208

void FUN_14023f462(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined **ppuVar5;
  undefined8 uVar6;
  byte bVar7;
  char cVar8;
  longlong lVar9;
  longlong *plVar10;
  uint uVar11;
  char **ppcVar12;
  longlong *plVar13;
  char *pcVar14;
  undefined8 in_stack_fffffffffffff7d8;
  undefined4 uVar15;
  undefined1 local_809;
  undefined4 local_808;
  undefined4 uStack_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined8 local_7f8;
  undefined8 uStack_7f0;
  undefined8 local_7e8;
  longlong *local_7e0;
  undefined4 local_7d8;
  undefined4 uStack_7d4;
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  char *local_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  undefined8 uStack_7a8;
  undefined4 *local_7a0;
  undefined8 local_798;
  undefined4 local_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined8 local_708;
  uint local_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 local_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  uint local_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 local_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined1 local_6b8;
  undefined1 uStack_6b7;
  undefined2 uStack_6b6;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined1 uStack_6ac;
  undefined2 uStack_6ab;
  undefined1 uStack_6a9;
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
  
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffff7d8 >> 0x20);
  FUN_140469a10(local_258,param_1,0x200);
  lVar9 = param_1 + 0x200;
  FUN_140469a10(local_3e8,lVar9,400);
  local_708 = *(undefined8 *)(param_1 + 0x3a0);
  local_718 = *(undefined4 *)(param_1 + 0x390);
  uStack_714 = *(undefined4 *)(param_1 + 0x394);
  uStack_710 = *(undefined4 *)(param_1 + 0x398);
  uStack_70c = *(undefined4 *)(param_1 + 0x39c);
  FUN_140084eba(&local_6b8,param_1);
  if (CONCAT22(uStack_6b6,CONCAT11(uStack_6b7,local_6b8)) == -1) {
    uStack_7b0 = uStack_6a0;
    uStack_7a8 = (undefined1 *)CONCAT44(uStack_694,local_698);
    uStack_7c0 = (longlong *)
                 CONCAT44(CONCAT13(uStack_6a9,CONCAT21(uStack_6ab,uStack_6ac)),uStack_6b0);
    uStack_7b8 = (undefined **)CONCAT44(uStack_6a4,uStack_6a8);
    local_7c8 = (char *)0x1;
    FUN_14009f6b9(lVar9,local_268,&local_7c8,local_280,CONCAT44(uVar15,local_260),local_25c);
    goto LAB_14023f678;
  }
  FUN_140469a10(&local_550,&local_6b8,0x168);
  local_798 = 0;
  local_7c8 = "is_enabled";
  uStack_7c0 = (longlong *)0xa;
  uStack_7b8 = (undefined **)0x1404ed71a;
  uStack_7b0 = 3;
  uStack_7a8 = local_258;
  local_7a0 = &local_718;
  FUN_1400cf3d2(&local_6f8);
  if ((char)local_6f8 == -1) {
    local_798 = 0;
    local_7c8 = "is_enabled";
    uStack_7c0 = (longlong *)&DAT_0000000a;
    uStack_7b8 = (undefined **)0x14054fbc7;
    uStack_7b0 = 4;
    ppcVar12 = &local_7c8;
    uStack_7a8 = local_258;
    local_7a0 = &local_718;
    FUN_1400e92da(&local_6d8,&local_7c8);
    uVar11 = (uint)ppcVar12;
    if ((char)local_6d8 == -1) {
      lVar9 = FUN_140084c9d(local_3f8);
      plVar13 = (longlong *)(ulonglong)((local_6d8 >> 8 & 0xff) - 1);
      pcVar14 = (char *)0x8000000000000027;
      switch(plVar13) {
      case (longlong *)0x0:
        FUN_140245631(&local_7c8,*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x10),uStack_6f4
                     );
        plVar3 = uStack_7c0;
        if (local_7c8 == (char *)0xffffffffffffffff) {
          plVar13 = (longlong *)uStack_7c0[2];
          FUN_14010341b(&local_7c8);
          uVar6 = uStack_7b0;
          ppuVar5 = uStack_7b8;
          plVar4 = uStack_7c0;
          pcVar14 = local_7c8;
          LOCK();
          lVar1 = *plVar13;
          *plVar13 = *plVar13 + 1;
          UNLOCK();
          if (*plVar13 == 0 || SCARRY8(lVar1,1) != *plVar13 < 0) goto LAB_14023fd00;
          plVar10 = (longlong *)FUN_140361f10(0,0x18);
          if (plVar10 == (longlong *)0x0) {
LAB_14023fcf1:
            FUN_14046a644(8,0x18);
LAB_14023fd00:
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          *plVar10 = (longlong)pcVar14;
          plVar10[1] = (longlong)plVar4;
          plVar10[2] = (longlong)plVar13;
          uStack_7b8 = &PTR_FUN_1404f1c98;
          local_7c8 = (char *)CONCAT71(local_7c8._1_7_,0x1d);
          uStack_7c0 = plVar10;
          FUN_1403b46cb(&local_7e0,plVar13 + 2);
          plVar13 = local_7e0;
          if (local_7e0 == (longlong *)0xffffffffffffffff) {
            bVar7 = FUN_1400899c9(ppuVar5,uVar6);
            if (bVar7 == 2) {
              pcVar14 = (char *)0x8000000000000010;
            }
            else {
              plVar13 = (longlong *)(ulonglong)bVar7;
              pcVar14 = (char *)0xffffffffffffffff;
            }
          }
          else {
            local_808 = local_7d8;
            uStack_804 = uStack_7d4;
            uStack_800 = uStack_7d0;
            uStack_7fc = uStack_7cc;
            pcVar14 = (char *)0x8000000000000000;
          }
          FUN_14007da25(ppuVar5,uVar6);
          LOCK();
          *plVar3 = *plVar3 + -1;
          UNLOCK();
          if (*plVar3 == 0) {
            FUN_140245717(plVar3);
          }
        }
        else {
LAB_14023f9ab:
          local_7e8 = local_798;
          local_7f8 = uStack_7a8;
          uStack_7f0 = local_7a0;
          local_808 = (undefined4)uStack_7b8;
          uStack_804 = uStack_7b8._4_4_;
          uStack_800 = (undefined4)uStack_7b0;
          uStack_7fc = uStack_7b0._4_4_;
          pcVar14 = local_7c8;
          plVar13 = uStack_7c0;
        }
        break;
      case (longlong *)0x2:
        FUN_1400e980b(&local_7c8,*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x10),uStack_6f4
                     );
        plVar3 = uStack_7c0;
        if (local_7c8 != (char *)0xffffffffffffffff) goto LAB_14023f9ab;
        plVar13 = (longlong *)uStack_7c0[2];
        FUN_14010341b(&local_7c8);
        uVar6 = uStack_7b0;
        ppuVar5 = uStack_7b8;
        plVar4 = uStack_7c0;
        pcVar14 = local_7c8;
        LOCK();
        lVar1 = *plVar13;
        *plVar13 = *plVar13 + 1;
        UNLOCK();
        if (*plVar13 == 0 || SCARRY8(lVar1,1) != *plVar13 < 0) goto LAB_14023fd00;
        plVar10 = (longlong *)FUN_140361f10(0,0x18);
        if (plVar10 == (longlong *)0x0) goto LAB_14023fcf1;
        *plVar10 = (longlong)pcVar14;
        plVar10[1] = (longlong)plVar4;
        plVar10[2] = (longlong)plVar13;
        uStack_7b8 = &PTR_FUN_1404f1d98;
        local_7c8 = (char *)CONCAT71(local_7c8._1_7_,0x1d);
        uStack_7c0 = plVar10;
        FUN_1403b46cb(&local_7e0,plVar13 + 2);
        plVar13 = local_7e0;
        if (local_7e0 == (longlong *)0xffffffffffffffff) {
          bVar7 = FUN_1400899c9(ppuVar5,uVar6);
          if (bVar7 == 2) {
            pcVar14 = (char *)0x8000000000000010;
          }
          else {
            plVar13 = (longlong *)(ulonglong)bVar7;
            pcVar14 = (char *)0xffffffffffffffff;
          }
        }
        else {
          local_808 = local_7d8;
          uStack_804 = uStack_7d4;
          uStack_800 = uStack_7d0;
          uStack_7fc = uStack_7cc;
          pcVar14 = (char *)0x8000000000000000;
        }
        FUN_14007da25(ppuVar5,uVar6);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
          FUN_1400e9939(plVar3);
        }
        break;
      case (longlong *)0x3:
        FUN_14024534e(&local_7c8,*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x10),uStack_6f4
                     );
        plVar3 = uStack_7c0;
        if (local_7c8 != (char *)0xffffffffffffffff) goto LAB_14023f9ab;
        plVar13 = (longlong *)uStack_7c0[2];
        FUN_14010341b(&local_7c8);
        uVar6 = uStack_7b0;
        ppuVar5 = uStack_7b8;
        plVar4 = uStack_7c0;
        pcVar14 = local_7c8;
        LOCK();
        lVar1 = *plVar13;
        *plVar13 = *plVar13 + 1;
        UNLOCK();
        if (*plVar13 == 0 || SCARRY8(lVar1,1) != *plVar13 < 0) goto LAB_14023fd00;
        plVar10 = (longlong *)FUN_140361f10(0,0x18);
        if (plVar10 == (longlong *)0x0) goto LAB_14023fcf1;
        *plVar10 = (longlong)pcVar14;
        plVar10[1] = (longlong)plVar4;
        plVar10[2] = (longlong)plVar13;
        uStack_7b8 = &PTR_FUN_1404f1c18;
        local_7c8 = (char *)CONCAT71(local_7c8._1_7_,0x1d);
        uStack_7c0 = plVar10;
        FUN_1403b46cb(&local_7e0,plVar13 + 2);
        plVar13 = local_7e0;
        if (local_7e0 == (longlong *)0xffffffffffffffff) {
          bVar7 = FUN_1400899c9(ppuVar5,uVar6);
          if (bVar7 == 2) {
            pcVar14 = (char *)0x8000000000000010;
          }
          else {
            plVar13 = (longlong *)(ulonglong)bVar7;
            pcVar14 = (char *)0xffffffffffffffff;
          }
        }
        else {
          local_808 = local_7d8;
          uStack_804 = uStack_7d4;
          uStack_800 = uStack_7d0;
          uStack_7fc = uStack_7cc;
          pcVar14 = (char *)0x8000000000000000;
        }
        FUN_14007da25(ppuVar5,uVar6);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
          FUN_140245434(plVar3);
        }
        break;
      case (longlong *)0x4:
        FUN_140241c29(&local_7c8,*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x10),uStack_6f4
                     );
        plVar3 = uStack_7c0;
        if (local_7c8 != (char *)0xffffffffffffffff) goto LAB_14023f9ab;
        plVar13 = (longlong *)uStack_7c0[2];
        FUN_14010341b(&local_7c8);
        uVar6 = uStack_7b0;
        ppuVar5 = uStack_7b8;
        plVar4 = uStack_7c0;
        pcVar14 = local_7c8;
        LOCK();
        lVar1 = *plVar13;
        *plVar13 = *plVar13 + 1;
        UNLOCK();
        if (*plVar13 == 0 || SCARRY8(lVar1,1) != *plVar13 < 0) goto LAB_14023fd00;
        plVar10 = (longlong *)FUN_140361f10(0,0x18);
        if (plVar10 == (longlong *)0x0) goto LAB_14023fcf1;
        *plVar10 = (longlong)pcVar14;
        plVar10[1] = (longlong)plVar4;
        plVar10[2] = (longlong)plVar13;
        uStack_7b8 = &PTR_FUN_1404f1b78;
        local_7c8 = (char *)CONCAT71(local_7c8._1_7_,0x1d);
        uStack_7c0 = plVar10;
        FUN_1403b46cb(&local_7e0,plVar13 + 2);
        plVar13 = local_7e0;
        if (local_7e0 == (longlong *)0xffffffffffffffff) {
          bVar7 = FUN_1400899c9(ppuVar5,uVar6);
          if (bVar7 == 2) {
            pcVar14 = (char *)0x8000000000000010;
          }
          else {
            plVar13 = (longlong *)(ulonglong)bVar7;
            pcVar14 = (char *)0xffffffffffffffff;
          }
        }
        else {
          local_808 = local_7d8;
          uStack_804 = uStack_7d4;
          uStack_800 = uStack_7d0;
          uStack_7fc = uStack_7cc;
          pcVar14 = (char *)0x8000000000000000;
        }
        FUN_14007da25(ppuVar5,uVar6);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
          FUN_140241fd7(plVar3);
        }
      }
      FUN_1400246e3(lVar9,uVar11 & 0xffffff01);
      FUN_140084d02(&local_550);
      uStack_6b7 = SUB81(plVar13,0);
      if (pcVar14 == (char *)0xffffffffffffffff) {
        local_6b8 = 0xff;
      }
      else {
        local_6b8 = SUB81(pcVar14,0);
        uStack_6b7 = (undefined1)((ulonglong)pcVar14 >> 8);
        uStack_6b6 = (undefined2)((ulonglong)pcVar14 >> 0x10);
        uStack_6b4 = (undefined4)((ulonglong)pcVar14 >> 0x20);
        uStack_6a9 = (undefined1)((ulonglong)plVar13 >> 0x38);
        uStack_6ab = (undefined2)((ulonglong)plVar13 >> 0x28);
        uStack_6b0 = SUB84(plVar13,0);
        uStack_6ac = (undefined1)((ulonglong)plVar13 >> 0x20);
        uStack_6a8 = local_808;
        uStack_6a4 = uStack_804;
        uStack_6a0 = CONCAT44(uStack_7fc,uStack_800);
        local_698 = (undefined4)local_7f8;
        uStack_694 = local_7f8._4_4_;
        uStack_690 = (undefined4)uStack_7f0;
        uStack_68c = uStack_7f0._4_4_;
        local_688 = local_7e8;
        local_7c8 = (char *)0x0;
        uStack_7c0 = (longlong *)0x1;
        uStack_7b8 = (undefined **)0x0;
        uStack_540 = 0x20;
        uStack_53d = 0x60;
        uStack_539 = 0;
        uStack_548 = 0x40542088;
        uStack_544 = 1;
        local_550 = &local_7c8;
        cVar8 = FUN_1403be485();
        if (cVar8 != '\0') {
          FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_809,
                        &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        local_550._7_1_ = SUB81(local_7c8,0);
        uStack_548 = (undefined4)((ulonglong)local_7c8 >> 8);
        uStack_544._0_3_ = (undefined3)((ulonglong)local_7c8 >> 0x28);
        uStack_544._3_1_ = SUB81(uStack_7c0,0);
        uStack_540 = (undefined3)((ulonglong)uStack_7c0 >> 8);
        uStack_53d = uStack_7c0._4_4_;
        uStack_539 = SUB81(uStack_7b8,0);
        uStack_538 = (undefined7)((ulonglong)uStack_7b8 >> 8);
        FUN_1400827b6(&local_6b8);
        local_6b8 = 3;
        uStack_6a8 = CONCAT31(uStack_540,uStack_544._3_1_);
        uStack_6a0 = CONCAT71(uStack_538,uStack_539);
        uStack_6b7 = (undefined1)(undefined4)local_550;
        uStack_6b6 = (undefined2)((uint)(undefined4)local_550 >> 8);
        uStack_6b4._1_3_ = (undefined3)local_550._4_4_;
        uStack_6b4 = CONCAT31(uStack_6b4._1_3_,(char)((uint)(undefined4)local_550 >> 0x18));
        uStack_6b0._1_3_ = (undefined3)uStack_548;
        uStack_6b0 = CONCAT31(uStack_6b0._1_3_,(char)((uint)local_550._4_4_ >> 0x18));
        uStack_6ac = (undefined1)((uint)uStack_548 >> 0x18);
        uStack_6ab = (undefined2)uStack_544;
        uStack_6a9 = (undefined1)((uint)uStack_544 >> 0x10);
        uStack_6a4 = uStack_53d;
      }
      FUN_14022f5b3(local_3e8,&local_6b8);
      goto LAB_14023f678;
    }
    local_6f8 = local_6d8;
    uStack_6f4 = uStack_6d4;
    uStack_6f0 = uStack_6d0;
    uStack_6ec = uStack_6cc;
    local_6e8 = local_6c8;
    uStack_6e4 = uStack_6c4;
    uStack_6e0 = uStack_6c0;
    uStack_6dc = uStack_6bc;
  }
  uStack_7b0 = CONCAT44(uStack_6e4,local_6e8);
  uStack_7a8 = (undefined1 *)CONCAT44(uStack_6dc,uStack_6e0);
  uStack_7c0 = (longlong *)CONCAT44(uStack_6f4,local_6f8);
  uStack_7b8 = (undefined **)CONCAT44(uStack_6ec,uStack_6f0);
  local_7c8 = (char *)0x1;
  FUN_14009f6b9(lVar9,local_268,&local_7c8,local_280,CONCAT44(uVar15,local_260),local_25c);
  FUN_140084d02(&local_6b8);
LAB_14023f678:
  FUN_1400855b0(&local_718);
  FUN_140085521(local_258);
  return;
}


