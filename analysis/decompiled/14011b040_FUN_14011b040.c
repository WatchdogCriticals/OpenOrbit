// FUN_14011b040 @ 14011b040 size=2745

undefined8 FUN_14011b040(longlong param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  char cVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined1 uVar9;
  undefined **ppuVar10;
  uint uVar11;
  undefined1 *puVar12;
  longlong *plVar13;
  char *pcVar14;
  longlong *plVar15;
  undefined8 uVar16;
  undefined8 in_stack_fffffffffffff5d8;
  undefined4 uVar17;
  undefined1 local_a09;
  undefined4 local_a08;
  undefined3 uStack_a04;
  undefined4 local_a00;
  undefined3 uStack_9fc;
  undefined8 local_9f8;
  undefined8 uStack_9f0;
  undefined8 uStack_9e8;
  undefined8 uStack_9e0;
  undefined4 uStack_9d8;
  undefined4 uStack_9d4;
  undefined4 uStack_9d0;
  undefined4 uStack_9cc;
  undefined8 local_9c8;
  longlong *local_9c0;
  longlong *local_9b8;
  longlong *local_9b0;
  undefined8 local_9a8;
  undefined8 uStack_9a0;
  longlong local_998;
  undefined4 local_988;
  undefined4 uStack_984;
  undefined4 uStack_980;
  undefined4 uStack_97c;
  longlong local_978;
  undefined4 local_970;
  undefined4 local_96c;
  int local_968;
  undefined4 uStack_964;
  undefined4 uStack_960;
  undefined4 uStack_95c;
  undefined4 local_958;
  undefined4 uStack_954;
  undefined4 uStack_950;
  undefined4 uStack_94c;
  undefined8 local_948;
  char *local_938;
  char local_930;
  undefined4 local_92f;
  undefined3 uStack_92b;
  undefined1 uStack_928;
  undefined4 uStack_927;
  undefined3 uStack_923;
  undefined1 uStack_920;
  undefined3 uStack_91f;
  undefined4 uStack_91c;
  undefined4 local_918;
  undefined4 uStack_914;
  longlong local_910;
  undefined8 uStack_908;
  undefined8 local_900;
  undefined8 local_8f8;
  longlong *local_8f0;
  longlong *plStack_8e8;
  longlong *local_8e0;
  undefined8 local_7a8;
  undefined1 local_798;
  undefined2 uStack_797;
  undefined4 uStack_795;
  undefined1 uStack_791;
  undefined4 local_790;
  undefined4 uStack_78c;
  longlong *local_788;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  undefined4 local_778;
  undefined4 uStack_774;
  undefined4 uStack_770;
  undefined4 uStack_76c;
  undefined8 local_768;
  undefined4 local_750;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 local_6d0;
  char local_6c8;
  undefined4 uStack_6c7;
  undefined3 uStack_6c3;
  longlong *local_6c0;
  longlong *local_6b8;
  longlong *local_6b0;
  char *local_6a8;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined8 uStack_688;
  longlong local_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined1 local_668 [72];
  undefined4 local_620;
  char *local_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  longlong *plStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined1 local_448 [472];
  char *local_270;
  undefined8 local_268;
  longlong *local_260;
  longlong *local_258;
  longlong *local_250;
  undefined1 local_248 [520];
  
  uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffff5d8 >> 0x20);
  if (*(char *)(param_1 + 0x1c90) == '\0') {
    FUN_140469a10(param_1 + 0xf08,param_1 + 0x188,0xd80);
  }
  else if (*(char *)(param_1 + 0x1c90) != '\x03') {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14011baf2;
  }
  if (*(char *)(param_1 + 0x1c80) == '\0') {
    FUN_140084eba(&local_488,param_1 + 0xf08);
    plVar13 = plStack_468;
    plVar15 = local_470;
    plVar8 = (longlong *)uStack_478;
    pcVar14 = local_488;
    cVar6 = (char)local_480;
    local_9f8._0_7_ = (undefined7)((ulonglong)local_480 >> 8);
    if (local_488 == (char *)0xffffffffffffffff) {
      uStack_a04 = (undefined3)((ulonglong)local_480 >> 0x28);
      local_a08 = local_480._1_4_;
    }
    else {
      FUN_140469a10(local_248,&local_460,0x140);
      local_268 = (undefined **)(((ulonglong)local_9f8 & 0xffffffff) << 8);
      local_268 = (undefined **)CONCAT44(local_9f8._3_4_,(undefined4)local_268);
      local_260 = plVar8;
      local_258 = plVar15;
      local_250 = plVar13;
      local_270 = pcVar14;
      local_268 = (undefined **)CONCAT71(local_268._1_7_,cVar6);
      FUN_1400e929f(&local_488,param_1 + 0xf08);
      uVar1 = local_480._1_4_;
      local_798 = (undefined1)((ulonglong)local_480 >> 8);
      uStack_797 = (undefined2)((ulonglong)local_480 >> 0x10);
      uStack_795 = local_480._4_4_;
      if (local_488 == (char *)0xffffffffffffffff) {
        uStack_a04 = (undefined3)((ulonglong)local_480 >> 0x28);
        plVar13 = plStack_468;
        plVar8 = (longlong *)uStack_478;
        plVar15 = local_470;
        cVar6 = (char)local_480;
        local_a08 = uVar1;
      }
      else {
        FUN_140469a10(&local_680,&local_460,0x1f0);
        uStack_69c = uStack_795;
        uStack_698 = SUB84(uStack_478,0);
        uStack_694 = (undefined4)((ulonglong)uStack_478 >> 0x20);
        uStack_690 = SUB84(local_470,0);
        uStack_68c = (undefined4)((ulonglong)local_470 >> 0x20);
        uStack_688 = plStack_468;
        local_6a8 = local_488;
        uStack_6a0 = CONCAT31(CONCAT21(uStack_797,local_798),(char)local_480);
        uStack_458 = 0;
        local_488 = "set_overlay_icon";
        local_480 = &DAT_00000010;
        uStack_478 = "label";
        local_470 = (longlong *)&DAT_00000005;
        plStack_468 = (longlong *)(param_1 + 0xf08);
        local_460 = param_1 + 0x1108;
        FUN_1400b4172(&local_900,&local_488);
        plVar5 = plStack_8e8;
        plVar13 = local_8f0;
        plVar15 = local_8f8;
        if ((char)local_900 == -1) {
          uStack_458 = 0;
          local_488 = "set_overlay_icon";
          local_480 = &DAT_00000010;
          uStack_478 = "valu";
          local_470 = (longlong *)&DAT_00000005;
          plStack_468 = (longlong *)(param_1 + 0xf08);
          local_460 = param_1 + 0x1108;
          FUN_14011baf9(&local_900);
          plVar8 = local_8f0;
          iVar4 = (int)local_900;
          cVar6 = (char)local_8f8;
          uStack_9fc = (undefined3)((ulonglong)local_8f8 >> 0x28);
          local_a00 = local_8f8._1_4_;
          if ((int)local_900 != -2) {
            uVar1 = local_900._4_4_;
            FUN_140469a10(param_1 + 0x1120,&local_270,0x168);
            FUN_140469a10(param_1 + 0x1288,&local_6a8,0x218);
            *(longlong **)(param_1 + 0x14a0) = plVar15;
            *(longlong **)(param_1 + 0x14a8) = plVar13;
            *(longlong **)(param_1 + 0x14b0) = plVar5;
            *(int *)(param_1 + 0x14b8) = iVar4;
            *(undefined4 *)(param_1 + 0x14bc) = uVar1;
            *(char *)(param_1 + 0x14c0) = cVar6;
            *(undefined4 *)(param_1 + 0x14c1) = local_a00;
            *(uint *)(param_1 + 0x14c4) = CONCAT31(uStack_9fc,local_a00._3_1_);
            *(longlong **)(param_1 + 0x14c8) = plVar8;
            *(longlong **)(param_1 + 0x14d0) = plStack_8e8;
            *(longlong **)(param_1 + 0x14d8) = local_8e0;
            *(undefined1 *)(param_1 + 0x14e0) = 0;
            FUN_140469a10(param_1 + 0x14e8,param_1 + 0x1120,0x3c8);
            *(undefined1 *)(param_1 + 0x1c78) = 0;
            goto LAB_14011b4c0;
          }
          uStack_a04 = uStack_9fc;
          local_a08 = local_8f8._1_4_;
          if (plVar15 != (longlong *)0xffffffffffffffff) {
            FUN_1400011d8(plVar15,plVar13,1,1);
          }
          plVar13 = local_8e0;
          plVar15 = plStack_8e8;
        }
        else {
          uStack_a04 = (undefined3)((ulonglong)local_900 >> 0x28);
          local_a08 = local_900._1_4_;
          plVar13 = plStack_8e8;
          plVar8 = local_8f8;
          plVar15 = local_8f0;
          cVar6 = (char)local_900;
        }
        FUN_1400849c3(&local_6a8);
      }
      FUN_140084d02(&local_270);
    }
    FUN_140085521(param_1 + 0xf08);
    uVar16 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1c80) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_14011baf2;
    }
    if (*(char *)(param_1 + 0x1c78) == '\0') {
LAB_14011b4c0:
      FUN_140469a10(param_1 + 0x18b0,param_1 + 0x14e8,0x3c8);
    }
    else if (*(char *)(param_1 + 0x1c78) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14011baf2;
    }
    if ((*(byte *)(param_1 + 0x1c70) & 1) != 0) {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f3ca8;
LAB_14011baf2:
      FUN_14046c400(ppuVar10);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(&local_900,param_1 + 0x18b0,0x168);
    FUN_140469a10(&local_270,param_1 + 0x1a18,0x218);
    local_6d8 = *(undefined8 *)(param_1 + 0x1c40);
    local_6e8 = *(undefined8 *)(param_1 + 0x1c30);
    uStack_6e0 = *(undefined8 *)(param_1 + 0x1c38);
    local_968 = *(int *)(param_1 + 0x1c48);
    uStack_964 = *(undefined4 *)(param_1 + 0x1c4c);
    uStack_960 = *(undefined4 *)(param_1 + 0x1c50);
    uStack_95c = *(undefined4 *)(param_1 + 0x1c54);
    local_958 = *(undefined4 *)(param_1 + 0x1c58);
    uStack_954 = *(undefined4 *)(param_1 + 0x1c5c);
    uStack_950 = *(undefined4 *)(param_1 + 0x1c60);
    uStack_94c = *(undefined4 *)(param_1 + 0x1c64);
    local_948 = *(undefined8 *)(param_1 + 0x1c68);
    FUN_1400fb331(&local_488,&local_270);
    pcVar14 = local_488;
    if (local_488 == (char *)0xffffffffffffffff) {
      local_9c8 = local_450;
      uStack_9d8 = (undefined4)local_460;
      uStack_9d4 = local_460._4_4_;
      uStack_9d0 = (undefined4)uStack_458;
      uStack_9cc = uStack_458._4_4_;
      uStack_9e8 = local_470;
      uStack_9e0 = plStack_468;
      local_9f8 = local_480;
      uStack_9f0 = (longlong *)uStack_478;
      if (local_968 != -1) {
        FUN_140119aaf(&local_968);
      }
LAB_14011b6b4:
      pcVar14 = local_9f8;
      FUN_140084d02(&local_900);
      *(undefined1 *)(param_1 + 0x1c70) = 1;
      if (pcVar14 == (char *)0xfffffffffffffffe) {
        uVar9 = 3;
        *(undefined1 *)(param_1 + 0x1c78) = 3;
        *(undefined1 *)(param_1 + 0x1c80) = 3;
        uVar16 = 1;
        goto LAB_14011ba10;
      }
    }
    else {
      puVar12 = local_448;
      FUN_140469a10(local_668,puVar12,0x1d8);
      uVar11 = (uint)puVar12;
      uStack_6a0 = (undefined4)local_480;
      uStack_69c = local_480._4_4_;
      uStack_698 = (undefined4)uStack_478;
      uStack_694 = uStack_478._4_4_;
      uStack_690 = (undefined4)local_470;
      uStack_68c = local_470._4_4_;
      uStack_688 = plStack_468;
      local_680 = local_460;
      uStack_678 = uStack_458;
      local_670 = local_450;
      local_6a8 = pcVar14;
      lVar7 = FUN_140084c9d(local_7a8);
      if (local_968 == -1) {
        local_9a8 = -2;
        plVar8 = (longlong *)0x0;
LAB_14011b7a7:
        local_750 = local_620;
        local_790 = 0x44;
        local_798 = 0x20;
        local_788 = plVar8;
        FUN_1403b46cb(&local_9c0);
        if (local_9c0 != (longlong *)0xffffffffffffffff) goto LAB_14011b7e8;
        pcVar14 = (char *)0xffffffffffffffff;
      }
      else {
        FUN_1403bbac9(&local_798,&local_968,*(undefined8 *)(lVar7 + 8),*(undefined8 *)(lVar7 + 0x10)
                     );
        pcVar14 = (char *)CONCAT17(uStack_791,CONCAT43(uStack_795,CONCAT21(uStack_797,local_798)));
        plVar8 = (longlong *)CONCAT44(uStack_78c,local_790);
        if (pcVar14 != (char *)0xffffffffffffffff) {
          local_9c8 = local_768;
          uStack_9d8 = local_778;
          uStack_9d4 = uStack_774;
          uStack_9d0 = uStack_770;
          uStack_9cc = uStack_76c;
          uStack_9e8 = local_788;
          uStack_9e0 = (longlong *)CONCAT44(uStack_77c,uStack_780);
          local_9f8 = pcVar14;
          uStack_9f0 = plVar8;
          FUN_1400246e3(lVar7,uVar11 & 0xffffff01);
          FUN_1400849c3(&local_6a8);
          goto LAB_14011b6b4;
        }
        if (plVar8[2] == -1) {
          local_9a8 = -1;
          uStack_9a0 = plVar8[3];
          local_998 = plVar8[4];
        }
        else {
          FUN_1402ae1b7(&local_9a8);
        }
        lVar3 = plVar8[5];
        uVar1 = *(undefined4 *)((longlong)plVar8 + 0x2c);
        LOCK();
        *plVar8 = *plVar8 + -1;
        UNLOCK();
        if (*plVar8 == 0) {
          FUN_1403bbbec(plVar8);
        }
        if (local_9a8 == -2) {
LAB_14011b79d:
          plVar8 = (longlong *)0x0;
          goto LAB_14011b7a7;
        }
        local_988 = (undefined4)local_9a8;
        uStack_984 = local_9a8._4_4_;
        uStack_980 = (undefined4)uStack_9a0;
        uStack_97c = uStack_9a0._4_4_;
        local_978 = local_998;
        local_970 = (int)lVar3;
        local_96c = uVar1;
        if (local_9a8 == -2) goto LAB_14011b79d;
        FUN_1403e118a(&local_798,&local_988);
        plVar15 = (longlong *)
                  CONCAT17(uStack_791,CONCAT43(uStack_795,CONCAT21(uStack_797,local_798)));
        plVar8 = (longlong *)CONCAT44(uStack_78c,local_790);
        if (plVar15 == (longlong *)0xffffffffffffffff) goto LAB_14011b7a7;
        local_9b0 = local_788;
        local_9c0 = plVar15;
        local_9b8 = plVar8;
LAB_14011b7e8:
        uStack_9e0 = local_9b0;
        uStack_9f0 = local_9c0;
        uStack_9e8 = local_9b8;
        pcVar14 = &DAT_8000000000000000;
      }
      local_9f8 = pcVar14;
      FUN_1400246e3(lVar7,uVar11 & 0xffffff01);
      FUN_1400849c3(&local_6a8);
      FUN_140084d02(&local_900);
      *(undefined1 *)(param_1 + 0x1c70) = 1;
    }
    FUN_14011bccc(param_1 + 0x18b0);
    if (pcVar14 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_938);
      if (local_938 != (char *)0xffffffffffffffff) {
        local_680 = local_910;
        uStack_678 = uStack_908;
        uStack_690 = CONCAT31(uStack_91f,uStack_920);
        uStack_69c = CONCAT31(uStack_92b,(char)((uint)local_92f >> 0x18));
        uStack_698 = CONCAT31((int3)uStack_927,uStack_928);
        uStack_694 = CONCAT31(uStack_923,(char)((uint)uStack_927 >> 0x18));
        uStack_68c = uStack_91c;
        uStack_688 = (longlong *)CONCAT44(uStack_914,local_918);
        local_6a8 = local_938;
        uStack_6a0 = CONCAT31((int3)local_92f,local_930);
        goto LAB_14011b8db;
      }
      uStack_a04 = uStack_92b;
      local_a08 = local_92f;
      plVar8 = (longlong *)CONCAT35(uStack_923,CONCAT41(uStack_927,uStack_928));
      plVar15 = (longlong *)CONCAT44(uStack_91c,CONCAT31(uStack_91f,uStack_920));
      plVar13 = (longlong *)CONCAT44(uStack_914,local_918);
      uVar16 = 0;
      cVar6 = local_930;
    }
    else {
      local_680 = CONCAT44(uStack_9cc,uStack_9d0);
      uStack_6a0 = (undefined4)uStack_9f0;
      uStack_69c = uStack_9f0._4_4_;
      uStack_698 = (undefined4)uStack_9e8;
      uStack_694 = uStack_9e8._4_4_;
      uStack_690 = (undefined4)uStack_9e0;
      uStack_68c = uStack_9e0._4_4_;
      uStack_688 = (longlong *)CONCAT44(uStack_9d4,uStack_9d8);
      uStack_678 = local_9c8;
      local_6a8 = pcVar14;
LAB_14011b8db:
      local_900 = (longlong *)0x0;
      local_8f8 = (longlong *)0x1;
      local_8f0 = (longlong *)0x0;
      local_260 = (longlong *)0x60000020;
      local_268 = &PTR_DAT_140542088;
      local_270 = (char *)&local_900;
      cVar6 = FUN_1403be485();
      plVar13 = local_8f0;
      plVar15 = local_8f8;
      plVar8 = local_900;
      if (cVar6 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_a09,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_1400827b6(&local_6a8);
      uVar16 = 1;
      cVar6 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x1c78) = 1;
    FUN_140085521(param_1 + 0xf08);
  }
  FUN_1400855b0(param_1 + 0x1108);
  *(undefined1 *)(param_1 + 0x1c80) = 1;
  FUN_14011bd36(param_1 + 0xf08);
  uStack_6c3 = uStack_a04;
  uStack_6c7 = local_a08;
  local_6d0 = uVar16;
  local_6c8 = cVar6;
  local_6c0 = plVar8;
  local_6b8 = plVar15;
  local_6b0 = plVar13;
  FUN_140469a10(&local_488,param_1,0x168);
  uStack_698 = (undefined4)*(undefined8 *)(param_1 + 0x178);
  uStack_694 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x178) >> 0x20);
  local_6a8 = *(char **)(param_1 + 0x168);
  uStack_6a0 = *(undefined4 *)(param_1 + 0x170);
  uStack_69c = *(undefined4 *)(param_1 + 0x174);
  FUN_14009f6b9(&local_488,*(undefined8 *)(param_1 + 0x180),&local_6d0,&local_6a8,
                CONCAT44(uVar17,*(undefined4 *)(param_1 + 0x1c88)),*(undefined4 *)(param_1 + 0x1c8c)
               );
  uVar9 = 1;
  uVar16 = 0;
LAB_14011ba10:
  *(undefined1 *)(param_1 + 0x1c90) = uVar9;
  return uVar16;
}


