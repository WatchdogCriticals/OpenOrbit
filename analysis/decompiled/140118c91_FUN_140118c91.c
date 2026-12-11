// FUN_140118c91 @ 140118c91 size=3614

undefined8 FUN_140118c91(longlong param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined ***pppuVar3;
  undefined ***pppuVar4;
  undefined **ppuVar5;
  char cVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 uVar9;
  undefined **ppuVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined ***pppuVar13;
  undefined4 uVar14;
  undefined ***pppuVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 in_stack_fffffffffffff5f8;
  undefined4 uVar18;
  undefined1 local_9e9;
  undefined ***local_9e8;
  undefined ***local_9e0;
  undefined8 local_9d8;
  undefined8 uStack_9d0;
  undefined ***local_9c8;
  undefined ***pppuStack_9c0;
  undefined ***local_9b8;
  undefined ***local_9b0;
  undefined8 local_9a8;
  undefined ***local_9a0;
  undefined ***local_998;
  undefined ***local_990;
  undefined ***local_988;
  undefined ***local_980;
  undefined8 local_978;
  undefined8 uStack_970;
  undefined ***local_968;
  undefined ***local_960;
  undefined **local_958;
  undefined8 local_948;
  undefined ***pppuStack_940;
  undefined4 uStack_938;
  undefined4 uStack_934;
  undefined4 uStack_930;
  undefined4 uStack_92c;
  undefined4 local_928;
  undefined4 uStack_924;
  undefined ***local_920;
  undefined8 local_7f0;
  undefined **local_7e0;
  char local_7d8;
  undefined4 local_7d7;
  undefined3 uStack_7d3;
  undefined1 uStack_7d0;
  undefined4 uStack_7cf;
  undefined3 uStack_7cb;
  undefined1 uStack_7c8;
  undefined3 uStack_7c7;
  undefined4 uStack_7c4;
  undefined4 local_7c0;
  undefined4 uStack_7bc;
  undefined ***local_7b8;
  undefined ***pppuStack_7b0;
  undefined4 local_7a8;
  undefined4 uStack_7a4;
  undefined4 uStack_7a0;
  undefined4 uStack_79c;
  undefined4 local_798;
  undefined4 uStack_794;
  undefined4 uStack_790;
  undefined4 uStack_78c;
  undefined8 local_788;
  undefined8 local_778;
  undefined4 uStack_770;
  undefined4 uStack_76c;
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  undefined4 local_758;
  undefined4 uStack_754;
  undefined ***pppuStack_750;
  undefined ***local_748;
  undefined4 local_730;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  undefined8 local_6b8;
  undefined8 local_6b0;
  char local_6a8;
  undefined4 local_6a7;
  undefined2 local_6a3;
  undefined1 local_6a1;
  undefined ***local_6a0;
  undefined ***local_698;
  undefined ***local_690;
  undefined **local_688;
  undefined4 uStack_680;
  undefined1 uStack_67c;
  undefined2 uStack_67b;
  undefined1 uStack_679;
  undefined4 local_678;
  undefined4 uStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined8 uStack_668;
  undefined ***pppuStack_660;
  undefined ***pppuStack_658;
  undefined ***local_650;
  undefined1 local_648 [72];
  undefined4 local_600;
  undefined **local_470;
  undefined8 local_468;
  undefined ***local_460;
  undefined8 local_458;
  undefined ***pppuStack_450;
  undefined ***local_448;
  undefined ***pppuStack_440;
  undefined ***local_438;
  undefined1 local_430 [472];
  undefined **local_258;
  undefined **local_250;
  undefined ***local_248;
  undefined ***local_240;
  undefined ***local_238;
  undefined1 local_230 [496];
  
  uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffff5f8 >> 0x20);
  if (*(char *)(param_1 + 0x1c90) == '\0') {
    FUN_140469a10(param_1 + 0xf08,param_1 + 0x188,0xd80);
  }
  else if (*(char *)(param_1 + 0x1c90) != '\x03') {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140119aa8;
  }
  if (*(char *)(param_1 + 0x1c80) == '\0') {
    FUN_140084eba(&local_470,param_1 + 0xf08);
    pppuVar3 = pppuStack_450;
    pppuVar4 = local_458;
    pppuVar13 = local_460;
    ppuVar5 = local_468;
    ppuVar10 = local_470;
    pppuVar15 = (undefined ***)((ulonglong)local_468 >> 8);
    if (local_470 == (undefined **)0xffffffffffffffff) {
      local_9e8 = local_458;
      local_9e0 = local_460;
      pppuVar13 = pppuStack_450;
      cVar6 = (char)local_468;
    }
    else {
      FUN_140469a10(local_230,&local_448,0x140);
      local_248 = pppuVar13;
      local_240 = pppuVar4;
      local_238 = pppuVar3;
      local_258 = ppuVar10;
      local_250 = ppuVar5;
      FUN_1400e929f(&local_470,param_1 + 0xf08);
      pppuVar15 = (undefined ***)((ulonglong)local_468 >> 8);
      if (local_470 == (undefined **)0xffffffffffffffff) {
        local_9e8 = local_458;
        local_9e0 = local_460;
        pppuVar13 = pppuStack_450;
        cVar6 = (char)local_468;
      }
      else {
        local_9e0 = (undefined ***)CONCAT71(local_9e0._1_7_,(char)local_468);
        FUN_140469a10(&pppuStack_660,&local_448,0x1f0);
        uStack_67c = (undefined1)((ulonglong)local_468 >> 0x20);
        uStack_679 = local_468._7_1_;
        uStack_67b = (undefined2)((ulonglong)local_468 >> 0x28);
        local_678 = SUB84(local_460,0);
        uStack_674 = (undefined4)((ulonglong)local_460 >> 0x20);
        uStack_670 = SUB84(local_458,0);
        uStack_66c = (undefined4)((ulonglong)local_458 >> 0x20);
        uStack_668 = pppuStack_450;
        local_688 = local_470;
        uStack_680 = CONCAT31((int3)((ulonglong)local_468 >> 8),local_9e0._0_1_);
        pppuStack_440 = (undefined ***)0x0;
        local_470 = (undefined **)0x1404f3276;
        local_468 = (undefined **)&DAT_00000008;
        local_460 = (undefined ***)0x1404ed9e0;
        local_458 = (undefined ***)&DAT_00000005;
        pppuVar15 = &local_470;
        pppuStack_450 = (undefined ***)(param_1 + 0xf08);
        local_448 = (undefined ***)(param_1 + 0x1108);
        FUN_1400b4172(&local_948);
        pppuVar4 = pppuStack_940;
        if ((char)local_948 == -1) {
          uVar17 = CONCAT44(uStack_934,uStack_938);
          uVar2 = CONCAT44(uStack_92c,uStack_930);
          pppuStack_440 = (undefined ***)0x0;
          local_470 = (undefined **)0x1404f3276;
          local_468 = (undefined **)&DAT_00000008;
          local_460 = (undefined ***)0x1404edb09;
          local_458 = (undefined ***)&DAT_00000005;
          pppuStack_450 = (undefined ***)(param_1 + 0xf08);
          local_448 = (undefined ***)(param_1 + 0x1108);
          uVar7 = FUN_1400b05d6();
          if ((uVar7 & 1) == 0) {
            pppuVar13 = (undefined ***)&local_948;
            local_9e0 = (undefined ***)uVar2;
            FUN_1400f38c2(pppuVar13,pppuVar15);
            if ((char)local_948 != -1) {
              local_978 = (undefined **)CONCAT44(uStack_934,uStack_938);
              uStack_970 = (undefined **)CONCAT44(uStack_92c,uStack_930);
              local_988 = local_948;
              local_980 = pppuStack_940;
              FUN_1400b8ae5(&local_9d8);
              local_9a8 = uVar17;
              if (local_9d8 == (undefined ***)0xffffffffffffffff) {
                pppuStack_940 = uStack_9d0;
                local_948._0_4_ = 0xffffffff;
                FUN_140119ba0();
                FUN_140119bb3(&local_9d8,&local_988);
                if (local_9d8 == (undefined ***)0xffffffffffffffff) {
                  pppuStack_940 = uStack_9d0;
                  local_948 = (undefined ***)CONCAT44(local_948._4_4_,0xffffffff);
                  FUN_140119ba0();
                  pppuVar15 = (undefined ***)&local_778;
                  FUN_140116228(pppuVar15,&local_988);
                  if ((char)local_778 == '\0') {
                    iVar16 = 2;
                    uVar14 = local_778._4_4_;
                  }
                  else {
                    pppuStack_940 = (undefined ***)CONCAT44(uStack_76c,uStack_770);
                    local_948 = (undefined ***)CONCAT44(local_948._4_4_,0xffffffff);
                    FUN_140119ba0();
                    FUN_140119d0e(&local_948,&local_988);
                    if ((int)local_948 == -1) {
                      FUN_140119ba0(&local_948);
                      pppuVar15 = (undefined ***)
                                  FUN_14047d27a("data did not match any variant of untagged enum JsImage"
                                                ,0x37);
                      FUN_1400b84af(&local_988);
                      pppuStack_940 = pppuVar15;
                      uVar17 = local_9a8;
                      goto LAB_1401190bc;
                    }
                    local_9e8 = (undefined ***)CONCAT44(uStack_934,uStack_938);
                    pppuVar15 = (undefined ***)CONCAT44(uStack_92c,uStack_930);
                    local_9b0 = (undefined ***)CONCAT44(uStack_924,local_928);
                    pppuVar13 = pppuStack_940;
                    uVar14 = local_948._4_4_;
                    iVar16 = (int)local_948;
                  }
                }
                else {
                  local_778._4_4_ = SUB84(local_9d8,0);
                  uStack_770 = (undefined4)((ulonglong)local_9d8 >> 0x20);
                  uStack_76c = SUB84(uStack_9d0,0);
                  uStack_768 = (undefined4)((ulonglong)uStack_9d0 >> 0x20);
                  uStack_764 = SUB84(local_9c8,0);
                  uStack_760 = (undefined4)((ulonglong)local_9c8 >> 0x20);
                  local_948 = (undefined ***)CONCAT44((undefined4)local_778,(int)local_948);
                  pppuStack_940 = local_9d8;
                  local_9e8 = uStack_9d0;
                  pppuVar15 = local_9c8;
                  pppuVar13 = local_9d8;
                  uVar14 = (undefined4)local_778;
                  iVar16 = 1;
                  uStack_938 = uStack_76c;
                  uStack_934 = uStack_768;
                  uStack_930 = uStack_764;
                  uStack_92c = uStack_760;
                }
              }
              else {
                uStack_764 = SUB84(local_9c8,0);
                uStack_760 = (undefined4)((ulonglong)local_9c8 >> 0x20);
                uStack_75c = SUB84(pppuStack_9c0,0);
                local_758 = (undefined4)((ulonglong)pppuStack_9c0 >> 0x20);
                local_778._4_4_ = SUB84(local_9d8,0);
                uStack_770 = (undefined4)((ulonglong)local_9d8 >> 0x20);
                uStack_76c = SUB84(uStack_9d0,0);
                uStack_768 = (undefined4)((ulonglong)uStack_9d0 >> 0x20);
                uStack_924 = local_758;
                uStack_934 = uStack_768;
                uStack_930 = uStack_764;
                uStack_92c = uStack_760;
                local_928 = uStack_75c;
                local_948 = (undefined ***)CONCAT44((undefined4)local_778,(int)local_948);
                pppuStack_940 = local_9d8;
                uStack_938 = uStack_76c;
                local_9e8 = uStack_9d0;
                local_9b0 = pppuStack_9c0;
                pppuVar15 = local_9c8;
                pppuVar13 = local_9d8;
                uVar14 = (undefined4)local_778;
                iVar16 = 0;
              }
              FUN_1400b84af(&local_988);
              FUN_140469a10(param_1 + 0x1120,&local_258,0x168);
              FUN_140469a10(param_1 + 0x1288,&local_688,0x218);
              *(undefined ****)(param_1 + 0x14a0) = pppuVar4;
              *(undefined8 *)(param_1 + 0x14a8) = local_9a8;
              *(undefined ****)(param_1 + 0x14b0) = local_9e0;
              *(int *)(param_1 + 0x14b8) = iVar16;
              *(undefined4 *)(param_1 + 0x14bc) = uVar14;
              *(char *)(param_1 + 0x14c0) = (char)pppuVar13;
              *(char *)(param_1 + 0x14c7) = (char)((ulonglong)pppuVar13 >> 0x38);
              *(short *)(param_1 + 0x14c5) = (short)((ulonglong)pppuVar13 >> 0x28);
              *(int *)(param_1 + 0x14c1) = (int)((ulonglong)pppuVar13 >> 8);
              *(undefined ****)(param_1 + 0x14c8) = local_9e8;
              *(undefined ****)(param_1 + 0x14d0) = pppuVar15;
              *(undefined ****)(param_1 + 0x14d8) = local_9b0;
              *(undefined1 *)(param_1 + 0x14e0) = 0;
              FUN_140469a10(param_1 + 0x14e8,param_1 + 0x1120,0x3c8);
              *(undefined1 *)(param_1 + 0x1c78) = 0;
              goto LAB_140119408;
            }
LAB_1401190bc:
            pppuVar15 = pppuStack_940;
          }
          pppuStack_940 = (undefined ***)0x1404f3276;
          uStack_938 = 8;
          uStack_934 = 0;
          uStack_930 = 0x404edb09;
          uStack_92c = 1;
          local_928 = 5;
          uStack_924 = 0;
          local_948 = (undefined ***)0x8000000000000008;
          local_778 = (undefined **)&local_9d8;
          local_9d8 = (undefined ***)0x0;
          uStack_9d0 = (undefined ***)0x1;
          local_9c8 = (undefined ***)0x0;
          uStack_768 = 0x60000020;
          uStack_764 = 0;
          uStack_770 = 0x40542088;
          uStack_76c = 1;
          local_920 = pppuVar15;
          cVar6 = FUN_1403be485();
          pppuVar13 = local_9c8;
          pppuVar3 = uStack_9d0;
          if (cVar6 != '\0') goto LAB_140119a32;
          local_9e0 = local_9d8;
          FUN_1400827b6(&local_948);
          cVar6 = '\x03';
          local_9e8 = pppuVar3;
          if (pppuVar4 != (undefined ***)0xffffffffffffffff) {
            FUN_1400011d8(pppuVar4,uVar17,1,1);
          }
        }
        else {
          pppuVar15 = (undefined ***)((ulonglong)local_948 >> 8);
          local_9e0 = pppuStack_940;
          local_9e8 = (undefined ***)CONCAT44(uStack_934,uStack_938);
          pppuVar13 = (undefined ***)CONCAT44(uStack_92c,uStack_930);
          cVar6 = (char)local_948;
        }
        FUN_1400849c3(&local_688);
      }
      FUN_140084d02(&local_258);
    }
    FUN_140085521(param_1 + 0xf08);
    uVar17 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1c80) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_140119aa8;
    }
    if (*(char *)(param_1 + 0x1c78) == '\0') {
LAB_140119408:
      FUN_140469a10(param_1 + 0x18b0,param_1 + 0x14e8,0x3c8);
    }
    else if (*(char *)(param_1 + 0x1c78) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_140119aa8;
    }
    if ((*(byte *)(param_1 + 0x1c70) & 1) != 0) {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f3e58;
LAB_140119aa8:
      FUN_14046c400(ppuVar10);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_948,param_1 + 0x18b0,0x168);
    FUN_140469a10(&local_258,param_1 + 0x1a18,0x218);
    local_6b8 = *(undefined8 *)(param_1 + 0x1c40);
    local_6c8 = *(undefined8 *)(param_1 + 0x1c30);
    uStack_6c0 = *(undefined8 *)(param_1 + 0x1c38);
    local_7a8 = *(undefined4 *)(param_1 + 0x1c48);
    uStack_7a4 = *(undefined4 *)(param_1 + 0x1c4c);
    uStack_7a0 = *(undefined4 *)(param_1 + 0x1c50);
    uStack_79c = *(undefined4 *)(param_1 + 0x1c54);
    local_798 = *(undefined4 *)(param_1 + 0x1c58);
    uStack_794 = *(undefined4 *)(param_1 + 0x1c5c);
    uStack_790 = *(undefined4 *)(param_1 + 0x1c60);
    uStack_78c = *(undefined4 *)(param_1 + 0x1c64);
    local_788 = *(undefined8 *)(param_1 + 0x1c68);
    pppuVar15 = &local_470;
    FUN_1400fb331(pppuVar15,&local_258);
    pppuVar13 = local_460;
    ppuVar10 = local_468;
    ppuVar5 = local_470;
    if (local_470 == (undefined **)0xffffffffffffffff) {
      local_9b8 = local_438;
      local_9c8 = local_448;
      pppuStack_9c0 = pppuStack_440;
      local_9d8 = local_458;
      uStack_9d0 = pppuStack_450;
      FUN_140119aaf(&local_7a8);
      FUN_140084d02(&local_948);
      *(undefined1 *)(param_1 + 0x1c70) = 1;
      if (ppuVar10 == (undefined **)0xfffffffffffffffe) {
        uVar9 = 3;
        *(undefined1 *)(param_1 + 0x1c78) = 3;
        *(undefined1 *)(param_1 + 0x1c80) = 3;
        uVar17 = 1;
        goto LAB_140119a0c;
      }
    }
    else {
      puVar12 = local_430;
      FUN_140469a10(local_648,puVar12,0x1d8);
      uVar11 = (uint)puVar12;
      uStack_670 = (undefined4)local_458;
      uStack_66c = local_458._4_4_;
      uStack_668 = pppuStack_450;
      pppuStack_660 = local_448;
      pppuStack_658 = pppuStack_440;
      local_650 = local_438;
      local_688 = ppuVar5;
      uStack_680 = SUB84(ppuVar10,0);
      uStack_67c = (undefined1)((ulonglong)ppuVar10 >> 0x20);
      uStack_67b = (undefined2)((ulonglong)ppuVar10 >> 0x28);
      uStack_679 = (undefined1)((ulonglong)ppuVar10 >> 0x38);
      local_678 = SUB84(pppuVar13,0);
      uStack_674 = (undefined4)((ulonglong)pppuVar13 >> 0x20);
      lVar8 = FUN_140084c9d(local_7f0);
      FUN_1403bbac9(&local_778,&local_7a8,*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10));
      ppuVar10 = (undefined **)CONCAT44(local_778._4_4_,(undefined4)local_778);
      pppuVar15 = (undefined ***)CONCAT44(uStack_76c,uStack_770);
      if (ppuVar10 == (undefined **)0xffffffffffffffff) {
        if (pppuVar15[2] == (undefined **)0xffffffffffffffff) {
          local_968 = (undefined ***)0xffffffffffffffff;
          local_960 = (undefined ***)pppuVar15[3];
          local_958 = pppuVar15[4];
        }
        else {
          FUN_1402ae1b7(&local_968);
        }
        uStack_970 = pppuVar15[5];
        local_978 = local_958;
        local_988 = local_968;
        local_980 = local_960;
        FUN_1403e118a(&local_9a0);
        if (local_9a0 == (undefined ***)0xffffffffffffffff) {
          local_730 = local_600;
          uStack_770 = 0x3b;
          uStack_768 = SUB84(local_998,0);
          uStack_764 = (undefined4)((ulonglong)local_998 >> 0x20);
          local_778._0_4_ = CONCAT31(local_778._1_3_,0x20);
          FUN_1403b46cb(&local_9a0,&local_688);
          if (local_9a0 != (undefined ***)0xffffffffffffffff) goto LAB_1401196e7;
          ppuVar10 = (undefined **)0xffffffffffffffff;
          pppuVar13 = local_9a0;
        }
        else {
LAB_1401196e7:
          local_9d8 = local_998;
          uStack_9d0 = local_990;
          ppuVar10 = (undefined **)&DAT_8000000000000000;
          pppuVar13 = local_9a0;
        }
        LOCK();
        *pppuVar15 = (undefined **)((longlong)*pppuVar15 + -1);
        UNLOCK();
        if (*pppuVar15 == (undefined **)0x0) {
          FUN_1403bbbec(pppuVar15);
        }
      }
      else {
        local_9b8 = local_748;
        local_9c8 = (undefined ***)CONCAT44(uStack_754,local_758);
        pppuStack_9c0 = pppuStack_750;
        local_9d8 = (undefined ***)CONCAT44(uStack_764,uStack_768);
        uStack_9d0 = (undefined ***)CONCAT44(uStack_75c,uStack_760);
        pppuVar13 = pppuVar15;
      }
      FUN_1400246e3(lVar8,uVar11 & 0xffffff01);
      FUN_1400849c3(&local_688);
      FUN_140084d02(&local_948);
      *(undefined1 *)(param_1 + 0x1c70) = 1;
    }
    FUN_140119ae0(param_1 + 0x18b0);
    if (ppuVar10 == (undefined **)0xffffffffffffffff) {
      FUN_14009f61f(&local_7e0);
      if (local_7e0 == (undefined **)0xffffffffffffffff) {
        pppuVar15 = (undefined ***)(ulonglong)CONCAT34(uStack_7d3,local_7d7);
        local_9e0 = (undefined ***)CONCAT35(uStack_7cb,CONCAT41(uStack_7cf,uStack_7d0));
        local_9e8 = (undefined ***)CONCAT44(uStack_7c4,CONCAT31(uStack_7c7,uStack_7c8));
        pppuVar13 = (undefined ***)CONCAT44(uStack_7bc,local_7c0);
        uVar17 = 0;
        cVar6 = local_7d8;
      }
      else {
        pppuStack_660 = local_7b8;
        pppuStack_658 = pppuStack_7b0;
        uStack_670 = CONCAT31(uStack_7c7,uStack_7c8);
        uStack_67c = (undefined1)((uint)local_7d7 >> 0x18);
        uStack_67b = (undefined2)_uStack_7d3;
        uStack_679 = (undefined1)((uint)_uStack_7d3 >> 0x10);
        local_678 = CONCAT31((int3)uStack_7cf,uStack_7d0);
        uStack_674 = CONCAT31(uStack_7cb,(char)((uint)uStack_7cf >> 0x18));
        uStack_66c = uStack_7c4;
        uStack_668 = (undefined ***)CONCAT44(uStack_7bc,local_7c0);
        local_688 = local_7e0;
        uStack_680 = CONCAT31((int3)local_7d7,local_7d8);
        local_948 = (undefined ***)0x0;
        pppuStack_940 = (undefined ***)0x1;
        uStack_938 = 0;
        uStack_934 = 0;
        local_248 = (undefined ***)0x60000020;
        local_258 = (undefined **)&local_948;
        local_250 = &PTR_DAT_140542088;
        cVar6 = FUN_1403be485();
        if (cVar6 != '\0') goto LAB_140119a32;
        local_9e0 = local_948;
        local_9e8 = pppuStack_940;
        pppuVar13 = (undefined ***)CONCAT44(uStack_934,uStack_938);
        FUN_1400827b6(&local_688);
        uVar17 = 1;
        cVar6 = '\x03';
      }
    }
    else {
      uStack_680 = SUB84(pppuVar13,0);
      uStack_67c = (undefined1)((ulonglong)pppuVar13 >> 0x20);
      uStack_67b = (undefined2)((ulonglong)pppuVar13 >> 0x28);
      uStack_679 = (undefined1)((ulonglong)pppuVar13 >> 0x38);
      local_678 = (undefined4)local_9d8;
      uStack_674 = local_9d8._4_4_;
      uStack_670 = (undefined4)uStack_9d0;
      uStack_66c = uStack_9d0._4_4_;
      uStack_668 = local_9c8;
      pppuStack_660 = pppuStack_9c0;
      pppuStack_658 = local_9b8;
      local_948 = (undefined ***)0x0;
      pppuStack_940 = (undefined ***)0x1;
      uStack_938 = 0;
      uStack_934 = 0;
      local_248 = (undefined ***)0x60000020;
      local_258 = (undefined **)&local_948;
      local_250 = &PTR_DAT_140542088;
      local_688 = ppuVar10;
      cVar6 = FUN_1403be485();
      if (cVar6 != '\0') {
LAB_140119a32:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_9e9,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_9e0 = local_948;
      local_9e8 = pppuStack_940;
      pppuVar13 = (undefined ***)CONCAT44(uStack_934,uStack_938);
      FUN_1400827b6(&local_688);
      uVar17 = 1;
      cVar6 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x1c78) = 1;
    FUN_140085521(param_1 + 0xf08);
  }
  FUN_1400855b0(param_1 + 0x1108);
  *(undefined1 *)(param_1 + 0x1c80) = 1;
  FUN_140119b41(param_1 + 0xf08);
  local_6a1 = (undefined1)((ulonglong)pppuVar15 >> 0x30);
  local_6a3 = (undefined2)((ulonglong)pppuVar15 >> 0x20);
  local_6a7 = SUB84(pppuVar15,0);
  local_6a0 = local_9e0;
  local_698 = local_9e8;
  local_6b0 = uVar17;
  local_6a8 = cVar6;
  local_690 = pppuVar13;
  FUN_140469a10(&local_470,param_1,0x168);
  local_678 = (undefined4)*(undefined8 *)(param_1 + 0x178);
  uStack_674 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x178) >> 0x20);
  local_688 = *(undefined ***)(param_1 + 0x168);
  uStack_680 = *(undefined4 *)(param_1 + 0x170);
  uVar14 = *(undefined4 *)(param_1 + 0x174);
  uStack_67c = (undefined1)uVar14;
  uStack_67b = (undefined2)((uint)uVar14 >> 8);
  uStack_679 = (undefined1)((uint)uVar14 >> 0x18);
  FUN_14009f6b9(&local_470,*(undefined8 *)(param_1 + 0x180),&local_6b0,&local_688,
                CONCAT44(uVar18,*(undefined4 *)(param_1 + 0x1c88)),*(undefined4 *)(param_1 + 0x1c8c)
               );
  uVar9 = 1;
  uVar17 = 0;
LAB_140119a0c:
  *(undefined1 *)(param_1 + 0x1c90) = uVar9;
  return uVar17;
}


