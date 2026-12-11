// FUN_14023fd02 @ 14023fd02 size=2327

void FUN_14023fd02(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  ulonglong *puVar4;
  undefined **ppuVar5;
  undefined8 uVar6;
  byte bVar7;
  char cVar8;
  longlong lVar9;
  ulonglong *puVar10;
  uint uVar11;
  char **ppcVar12;
  char *pcVar13;
  ulonglong *puVar14;
  undefined8 in_stack_fffffffffffff7a8;
  undefined4 uVar15;
  undefined1 local_829;
  undefined4 local_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined8 local_818;
  undefined8 uStack_810;
  undefined8 local_808;
  ulonglong *local_800;
  undefined4 local_7f8;
  undefined4 uStack_7f4;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  char *local_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  undefined4 *local_7c0;
  undefined8 local_7b8;
  undefined4 local_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined8 local_728;
  uint local_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 local_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  uint local_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 local_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 local_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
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
  
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffff7a8 >> 0x20);
  FUN_140469a10(local_258,param_1,0x200);
  lVar9 = param_1 + 0x200;
  FUN_140469a10(local_3e8,lVar9,400);
  local_728 = *(undefined8 *)(param_1 + 0x3a0);
  local_738 = *(undefined4 *)(param_1 + 0x390);
  uStack_734 = *(undefined4 *)(param_1 + 0x394);
  uStack_730 = *(undefined4 *)(param_1 + 0x398);
  uStack_72c = *(undefined4 *)(param_1 + 0x39c);
  FUN_140084eba(&local_6b8,param_1);
  if (local_6b8 == -1) {
    uStack_7d0 = uStack_6a0;
    uStack_7c8 = (undefined1 *)CONCAT44(uStack_694,local_698);
    uStack_7e0 = (ulonglong *)CONCAT44(uStack_6ac,uStack_6b0);
    uStack_7d8 = (undefined **)CONCAT44(uStack_6a4,uStack_6a8);
    local_7e8 = (char *)0x1;
    FUN_14009f6b9(lVar9,local_268,&local_7e8,local_280,CONCAT44(uVar15,local_260),local_25c);
    goto LAB_14023ff7e;
  }
  FUN_140469a10(&local_550,&local_6b8,0x168);
  local_7b8 = 0;
  local_7e8 = "set_enabled";
  uStack_7e0 = (ulonglong *)0xb;
  uStack_7d8 = (undefined **)0x1404ed71a;
  uStack_7d0 = 3;
  uStack_7c8 = local_258;
  local_7c0 = &local_738;
  FUN_1400cf3d2(&local_718);
  if ((char)local_718 == -1) {
    local_7b8 = 0;
    local_7e8 = "set_enabled";
    uStack_7e0 = (ulonglong *)0xb;
    uStack_7d8 = (undefined **)0x14054fbc7;
    uStack_7d0 = 4;
    uStack_7c8 = local_258;
    local_7c0 = &local_738;
    FUN_1400e92da(&local_6f8);
    if ((char)local_6f8 == -1) {
      local_7b8 = 0;
      local_7e8 = "set_enabled";
      uStack_7e0 = (ulonglong *)&DAT_0000000b;
      uStack_7d8 = (undefined **)0x1404ef978;
      uStack_7d0 = 7;
      ppcVar12 = &local_7e8;
      uStack_7c8 = local_258;
      local_7c0 = &local_738;
      FUN_1400e7956(&local_6d8,&local_7e8);
      uVar11 = (uint)ppcVar12;
      if ((char)local_6d8 == -1) {
        lVar9 = FUN_140084c9d(local_3f8);
        pcVar13 = (char *)0x8000000000000027;
        puVar14 = (ulonglong *)"set_enabled";
        switch(local_6f8 >> 8 & 0xff) {
        case 1:
          FUN_140245631(&local_7e8,*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x10),
                        uStack_714);
          puVar4 = uStack_7e0;
          if (local_7e8 == (char *)0xffffffffffffffff) {
            plVar2 = (longlong *)uStack_7e0[2];
            FUN_14010341b(&local_7e8);
            uVar6 = uStack_7d0;
            ppuVar5 = uStack_7d8;
            puVar14 = uStack_7e0;
            pcVar13 = local_7e8;
            LOCK();
            lVar1 = *plVar2;
            *plVar2 = *plVar2 + 1;
            UNLOCK();
            if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) goto LAB_140240617;
            puVar10 = (ulonglong *)FUN_140361f10(0,0x20);
            if (puVar10 == (ulonglong *)0x0) {
LAB_140240608:
              FUN_14046a644(8,0x20);
LAB_140240617:
                    /* WARNING: Does not return */
              pcVar3 = (code *)invalidInstructionException();
              (*pcVar3)();
            }
            *puVar10 = (ulonglong)pcVar13;
            puVar10[1] = (ulonglong)puVar14;
            puVar10[2] = (ulonglong)plVar2;
            *(undefined1 *)(puVar10 + 3) = local_6d8._1_1_;
            uStack_7d8 = &PTR_FUN_1404f1cb8;
            local_7e8 = (char *)CONCAT71(local_7e8._1_7_,0x1d);
            uStack_7e0 = puVar10;
            FUN_1403b46cb(&local_800,plVar2 + 2);
            if (local_800 == (ulonglong *)0xffffffffffffffff) {
              bVar7 = FUN_1400ccc5e(ppuVar5,uVar6);
              pcVar13 = (char *)((ulonglong)bVar7 - 1 | 0x8000000000000010);
            }
            else {
              local_828 = local_7f8;
              uStack_824 = uStack_7f4;
              uStack_820 = uStack_7f0;
              uStack_81c = uStack_7ec;
              pcVar13 = (char *)0x8000000000000000;
            }
            FUN_14007c641(ppuVar5,uVar6);
            LOCK();
            *puVar4 = *puVar4 - 1;
            UNLOCK();
            puVar14 = local_800;
            if (*puVar4 == 0) {
              FUN_140245717(puVar4);
            }
          }
          else {
LAB_1402402e3:
            local_808 = local_7b8;
            local_818 = uStack_7c8;
            uStack_810 = local_7c0;
            local_828 = (undefined4)uStack_7d8;
            uStack_824 = uStack_7d8._4_4_;
            uStack_820 = (undefined4)uStack_7d0;
            uStack_81c = uStack_7d0._4_4_;
            pcVar13 = local_7e8;
            puVar14 = uStack_7e0;
          }
          break;
        case 3:
          FUN_1400e980b(&local_7e8,*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x10),
                        uStack_714);
          puVar4 = uStack_7e0;
          if (local_7e8 != (char *)0xffffffffffffffff) goto LAB_1402402e3;
          plVar2 = (longlong *)uStack_7e0[2];
          FUN_14010341b(&local_7e8);
          uVar6 = uStack_7d0;
          ppuVar5 = uStack_7d8;
          puVar14 = uStack_7e0;
          pcVar13 = local_7e8;
          LOCK();
          lVar1 = *plVar2;
          *plVar2 = *plVar2 + 1;
          UNLOCK();
          if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) goto LAB_140240617;
          puVar10 = (ulonglong *)FUN_140361f10(0,0x20);
          if (puVar10 == (ulonglong *)0x0) goto LAB_140240608;
          *puVar10 = (ulonglong)pcVar13;
          puVar10[1] = (ulonglong)puVar14;
          puVar10[2] = (ulonglong)plVar2;
          *(undefined1 *)(puVar10 + 3) = local_6d8._1_1_;
          uStack_7d8 = &PTR_FUN_1404f1db8;
          local_7e8 = (char *)CONCAT71(local_7e8._1_7_,0x1d);
          uStack_7e0 = puVar10;
          FUN_1403b46cb(&local_800,plVar2 + 2);
          if (local_800 == (ulonglong *)0xffffffffffffffff) {
            bVar7 = FUN_1400ccc5e(ppuVar5,uVar6);
            pcVar13 = (char *)((ulonglong)bVar7 - 1 | 0x8000000000000010);
          }
          else {
            local_828 = local_7f8;
            uStack_824 = uStack_7f4;
            uStack_820 = uStack_7f0;
            uStack_81c = uStack_7ec;
            pcVar13 = (char *)0x8000000000000000;
          }
          FUN_14007c641(ppuVar5,uVar6);
          LOCK();
          *puVar4 = *puVar4 - 1;
          UNLOCK();
          puVar14 = local_800;
          if (*puVar4 == 0) {
            FUN_1400e9939(puVar4);
          }
          break;
        case 4:
          FUN_14024534e(&local_7e8,*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x10),
                        uStack_714);
          puVar4 = uStack_7e0;
          if (local_7e8 != (char *)0xffffffffffffffff) goto LAB_1402402e3;
          plVar2 = (longlong *)uStack_7e0[2];
          FUN_14010341b(&local_7e8);
          uVar6 = uStack_7d0;
          ppuVar5 = uStack_7d8;
          puVar14 = uStack_7e0;
          pcVar13 = local_7e8;
          LOCK();
          lVar1 = *plVar2;
          *plVar2 = *plVar2 + 1;
          UNLOCK();
          if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) goto LAB_140240617;
          puVar10 = (ulonglong *)FUN_140361f10(0,0x20);
          if (puVar10 == (ulonglong *)0x0) goto LAB_140240608;
          *puVar10 = (ulonglong)pcVar13;
          puVar10[1] = (ulonglong)puVar14;
          puVar10[2] = (ulonglong)plVar2;
          *(undefined1 *)(puVar10 + 3) = local_6d8._1_1_;
          uStack_7d8 = &PTR_FUN_1404f1c58;
          local_7e8 = (char *)CONCAT71(local_7e8._1_7_,0x1d);
          uStack_7e0 = puVar10;
          FUN_1403b46cb(&local_800,plVar2 + 2);
          if (local_800 == (ulonglong *)0xffffffffffffffff) {
            bVar7 = FUN_1400ccc5e(ppuVar5,uVar6);
            pcVar13 = (char *)((ulonglong)bVar7 - 1 | 0x8000000000000010);
          }
          else {
            local_828 = local_7f8;
            uStack_824 = uStack_7f4;
            uStack_820 = uStack_7f0;
            uStack_81c = uStack_7ec;
            pcVar13 = (char *)0x8000000000000000;
          }
          FUN_14007c641(ppuVar5,uVar6);
          LOCK();
          *puVar4 = *puVar4 - 1;
          UNLOCK();
          puVar14 = local_800;
          if (*puVar4 == 0) {
            FUN_140245434(puVar4);
          }
          break;
        case 5:
          FUN_140241c29(&local_7e8,*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x10),
                        uStack_714);
          puVar4 = uStack_7e0;
          if (local_7e8 != (char *)0xffffffffffffffff) goto LAB_1402402e3;
          plVar2 = (longlong *)uStack_7e0[2];
          FUN_14010341b(&local_7e8);
          uVar6 = uStack_7d0;
          ppuVar5 = uStack_7d8;
          puVar14 = uStack_7e0;
          pcVar13 = local_7e8;
          LOCK();
          lVar1 = *plVar2;
          *plVar2 = *plVar2 + 1;
          UNLOCK();
          if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) goto LAB_140240617;
          puVar10 = (ulonglong *)FUN_140361f10(0,0x20);
          if (puVar10 == (ulonglong *)0x0) goto LAB_140240608;
          *puVar10 = (ulonglong)pcVar13;
          puVar10[1] = (ulonglong)puVar14;
          puVar10[2] = (ulonglong)plVar2;
          *(undefined1 *)(puVar10 + 3) = local_6d8._1_1_;
          uStack_7d8 = &PTR_FUN_1404f1b98;
          local_7e8 = (char *)CONCAT71(local_7e8._1_7_,0x1d);
          uStack_7e0 = puVar10;
          FUN_1403b46cb(&local_800,plVar2 + 2);
          if (local_800 == (ulonglong *)0xffffffffffffffff) {
            bVar7 = FUN_1400ccc5e(ppuVar5,uVar6);
            pcVar13 = (char *)((ulonglong)bVar7 - 1 | 0x8000000000000010);
          }
          else {
            local_828 = local_7f8;
            uStack_824 = uStack_7f4;
            uStack_820 = uStack_7f0;
            uStack_81c = uStack_7ec;
            pcVar13 = (char *)0x8000000000000000;
          }
          FUN_14007c641(ppuVar5,uVar6);
          LOCK();
          *puVar4 = *puVar4 - 1;
          UNLOCK();
          puVar14 = local_800;
          if (*puVar4 == 0) {
            FUN_140241fd7(puVar4);
          }
        }
        FUN_1400246e3(lVar9,uVar11 & 0xffffff01);
        FUN_140084d02(&local_550);
        if (pcVar13 == (char *)0xffffffffffffffff) {
          local_6b8 = CONCAT31(local_6b8._1_3_,0xff);
        }
        else {
          local_6b8 = (int)pcVar13;
          uStack_6b4 = (undefined4)((ulonglong)pcVar13 >> 0x20);
          uStack_6b0 = SUB84(puVar14,0);
          uStack_6ac = (undefined4)((ulonglong)puVar14 >> 0x20);
          uStack_6a8 = local_828;
          uStack_6a4 = uStack_824;
          uStack_6a0 = CONCAT44(uStack_81c,uStack_820);
          local_698 = (undefined4)local_818;
          uStack_694 = local_818._4_4_;
          uStack_690 = (undefined4)uStack_810;
          uStack_68c = uStack_810._4_4_;
          local_688 = local_808;
          local_7e8 = (char *)0x0;
          uStack_7e0 = (ulonglong *)0x1;
          uStack_7d8 = (undefined **)0x0;
          uStack_540 = 0x20;
          uStack_53d = 0x60;
          uStack_539 = 0;
          uStack_548 = 0x40542088;
          uStack_544 = 1;
          local_550 = &local_7e8;
          cVar8 = FUN_1403be485();
          if (cVar8 != '\0') {
            FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_829,
                          &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          local_550._7_1_ = SUB81(local_7e8,0);
          uStack_548 = (undefined4)((ulonglong)local_7e8 >> 8);
          uStack_544._0_3_ = (undefined3)((ulonglong)local_7e8 >> 0x28);
          uStack_544._3_1_ = SUB81(uStack_7e0,0);
          uStack_540 = (undefined3)((ulonglong)uStack_7e0 >> 8);
          uStack_53d = uStack_7e0._4_4_;
          uStack_539 = SUB81(uStack_7d8,0);
          uStack_538 = (undefined7)((ulonglong)uStack_7d8 >> 8);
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
        goto LAB_14023ff7e;
      }
      local_718 = local_6d8;
      uStack_714 = uStack_6d4;
      uStack_710 = uStack_6d0;
      uStack_70c = uStack_6cc;
      local_708 = local_6c8;
      uStack_704 = uStack_6c4;
      uStack_700 = uStack_6c0;
      uStack_6fc = uStack_6bc;
    }
    else {
      local_718 = local_6f8;
      uStack_714 = uStack_6f4;
      uStack_710 = uStack_6f0;
      uStack_70c = uStack_6ec;
      local_708 = local_6e8;
      uStack_704 = uStack_6e4;
      uStack_700 = uStack_6e0;
      uStack_6fc = uStack_6dc;
    }
  }
  uStack_7d0 = CONCAT44(uStack_704,local_708);
  uStack_7c8 = (undefined1 *)CONCAT44(uStack_6fc,uStack_700);
  uStack_7e0 = (ulonglong *)CONCAT44(uStack_714,local_718);
  uStack_7d8 = (undefined **)CONCAT44(uStack_70c,uStack_710);
  local_7e8 = (char *)0x1;
  FUN_14009f6b9(lVar9,local_268,&local_7e8,local_280,CONCAT44(uVar15,local_260),local_25c);
  FUN_140084d02(&local_6b8);
LAB_14023ff7e:
  FUN_1400855b0(&local_738);
  FUN_140085521(local_258);
  return;
}


