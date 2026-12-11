// FUN_140129266 @ 140129266 size=2584

undefined8 FUN_140129266(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  char *pcVar6;
  char cVar7;
  undefined **ppuVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined1 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 in_stack_fffffffffffff738;
  undefined4 uVar16;
  undefined1 local_8a9;
  undefined4 local_8a8;
  undefined3 uStack_8a4;
  undefined8 *local_8a0;
  char *local_898;
  undefined4 local_890;
  undefined4 local_88c;
  char *local_888;
  undefined1 local_880 [8];
  char *pcStack_878;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined4 local_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  undefined4 uStack_854;
  undefined8 local_850;
  undefined8 local_848;
  undefined8 uStack_840;
  char *local_838;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined8 local_828;
  undefined8 local_820;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined8 local_810;
  undefined4 local_800;
  undefined4 local_798;
  undefined4 uStack_794;
  undefined4 uStack_790;
  undefined4 uStack_78c;
  longlong local_788;
  char local_780;
  undefined4 local_77f;
  undefined3 uStack_77b;
  undefined8 local_778;
  undefined4 local_770;
  undefined4 uStack_76c;
  undefined4 uStack_768;
  undefined4 uStack_764;
  longlong local_760;
  undefined8 uStack_758;
  int local_750 [6];
  undefined4 local_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined8 local_728;
  undefined8 local_718;
  undefined **local_710;
  undefined8 *local_708;
  char *local_700;
  undefined8 local_500;
  char local_4f8;
  undefined4 uStack_4f7;
  undefined3 uStack_4f3;
  undefined8 local_4f0;
  undefined8 *local_4e8;
  char *local_4e0;
  undefined4 local_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined1 local_498 [72];
  undefined4 local_450;
  char *local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined1 local_280 [472];
  char *local_a8;
  undefined1 local_a0;
  undefined4 local_9f;
  undefined4 uStack_9b;
  undefined4 uStack_97;
  undefined3 uStack_93;
  undefined1 uStack_90;
  undefined3 uStack_8f;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffff738 >> 0x20);
  if (*(char *)(param_1 + 0x1390) == '\0') {
    FUN_140469a10(param_1 + 0xa88,param_1 + 0x188,0x900);
  }
  else if (*(char *)(param_1 + 0x1390) != '\x03') {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140129c77;
  }
  if (*(char *)(param_1 + 0x1380) == '\0') {
    lVar1 = param_1 + 0xc88;
    FUN_1400e929f(&local_2c0,param_1 + 0xa88);
    local_848._0_7_ = (undefined7)((ulonglong)local_2b8 >> 8);
    uVar14 = SUB84(uStack_2b0,0);
    uVar15 = (undefined4)((ulonglong)uStack_2b0 >> 0x20);
    if (local_2c0 == (char *)0xffffffffffffffff) {
      uStack_8a4 = (undefined3)((ulonglong)local_2b8 >> 0x28);
      puVar11 = local_2a8;
      pcVar9 = uStack_2a0;
      cVar7 = (char)local_2b8;
      local_8a8 = local_2b8._1_4_;
    }
    else {
      FUN_140469a10(&local_4b0,&local_298,0x1f0);
      uStack_4d0._1_3_ = SUB83(local_848,0);
      uStack_4cc = local_848._3_4_;
      uStack_4c0 = local_2a8;
      uStack_4b8 = uStack_2a0;
      local_4d8 = SUB84(local_2c0,0);
      uStack_4d4 = (undefined4)((ulonglong)local_2c0 >> 0x20);
      uStack_4d0 = CONCAT31(uStack_4d0._1_3_,(char)local_2b8);
      uStack_290 = 0;
      local_2c0 = "monitor_from_point";
      local_2b8 = (undefined8 *)&DAT_00000012;
      uStack_2b0 = "label";
      local_2a8 = (undefined8 *)&DAT_00000005;
      pcVar9 = (char *)(param_1 + 0xa88);
      uStack_4c8 = uVar14;
      uStack_4c4 = uVar15;
      uStack_2a0 = pcVar9;
      local_298 = lVar1;
      FUN_1400b4172(&local_718,&local_2c0);
      pcVar6 = local_700;
      ppuVar8 = local_710;
      if ((char)local_718 == -1) {
        local_8a0 = local_708;
        uStack_290 = 0;
        local_2c0 = "monitor_from_point";
        local_2b8 = (undefined8 *)&DAT_00000012;
        uStack_2b0 = "x";
        local_2a8 = (undefined8 *)0x1;
        uStack_2a0 = pcVar9;
        local_298 = lVar1;
        FUN_140129c7e(&local_718);
        puVar11 = local_708;
        ppuVar4 = local_710;
        cVar7 = (char)local_718;
        if ((char)local_718 == -1) {
          local_898 = pcVar6;
          uStack_290 = 0;
          local_2c0 = "monitor_from_point";
          local_2b8 = (undefined8 *)&DAT_00000012;
          uStack_2b0 = "yNotSupportedUnavailable";
          local_2a8 = (undefined8 *)0x1;
          uStack_2a0 = pcVar9;
          local_298 = lVar1;
          FUN_140129c7e(&local_718);
          puVar11 = local_708;
          ppuVar5 = local_710;
          cVar7 = (char)local_718;
          if ((char)local_718 == -1) {
            FUN_140469a10(param_1 + 0xca0,&local_4d8,0x218);
            *(undefined ***)(param_1 + 0xeb8) = ppuVar8;
            *(undefined8 **)(param_1 + 0xec0) = local_8a0;
            *(char **)(param_1 + 0xec8) = local_898;
            *(undefined ***)(param_1 + 0xed0) = ppuVar4;
            *(undefined ***)(param_1 + 0xed8) = ppuVar5;
            *(undefined1 *)(param_1 + 0xee0) = 0;
            FUN_140469a10(param_1 + 0xee8,param_1 + 0xca0,0x248);
            *(undefined1 *)(param_1 + 0x1378) = 0;
            goto LAB_14012967b;
          }
          uStack_8a4 = (undefined3)((ulonglong)local_718 >> 0x28);
          local_8a8 = local_718._1_4_;
          uVar14 = SUB84(local_710,0);
          uVar15 = (undefined4)((ulonglong)local_710 >> 0x20);
          if (ppuVar8 != (undefined **)0xffffffffffffffff) {
            FUN_1400011d8(ppuVar8,local_8a0,1,1);
          }
        }
        else {
          uStack_8a4 = (undefined3)((ulonglong)local_718 >> 0x28);
          local_8a8 = local_718._1_4_;
          uVar14 = SUB84(local_710,0);
          uVar15 = (undefined4)((ulonglong)local_710 >> 0x20);
          if (ppuVar8 != (undefined **)0xffffffffffffffff) {
            FUN_1400011d8(ppuVar8,local_8a0,1,1);
          }
        }
      }
      else {
        uStack_8a4 = (undefined3)((ulonglong)local_718 >> 0x28);
        local_8a8 = local_718._1_4_;
        uVar14 = SUB84(local_710,0);
        uVar15 = (undefined4)((ulonglong)local_710 >> 0x20);
        puVar11 = local_708;
        cVar7 = (char)local_718;
      }
      FUN_1400849c3(&local_4d8);
      pcVar9 = local_700;
    }
    FUN_140085521(param_1 + 0xa88);
    uVar13 = 1;
    goto LAB_140129a25;
  }
  if (*(char *)(param_1 + 0x1380) != '\x03') {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
    goto LAB_140129c77;
  }
  if (*(char *)(param_1 + 0x1378) == '\0') {
LAB_14012967b:
    FUN_140469a10(param_1 + 0x1130,param_1 + 0xee8,0x248);
  }
  else if (*(char *)(param_1 + 0x1378) != '\x03') {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
    goto LAB_140129c77;
  }
  if ((*(byte *)(param_1 + 0x1370) & 1) != 0) {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f4038;
LAB_140129c77:
    FUN_14046c400(ppuVar8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  local_8a0 = (undefined8 *)(local_880 + 1);
  FUN_140469a10(&local_718,param_1 + 0x1130,0x218);
  local_728 = *(undefined8 *)(param_1 + 0x1358);
  local_738 = *(undefined4 *)(param_1 + 0x1348);
  uStack_734 = *(undefined4 *)(param_1 + 0x134c);
  uStack_730 = *(undefined4 *)(param_1 + 0x1350);
  uStack_72c = *(undefined4 *)(param_1 + 0x1354);
  uVar13 = *(undefined8 *)(param_1 + 0x1360);
  uVar2 = *(undefined8 *)(param_1 + 0x1368);
  FUN_1400fb331(&local_2c0,&local_718);
  pcVar9 = local_2c0;
  if (local_2c0 == (char *)0xffffffffffffffff) {
    local_850 = local_288;
    local_860 = (undefined4)local_298;
    uStack_85c = local_298._4_4_;
    uStack_858 = (undefined4)uStack_290;
    uStack_854 = uStack_290._4_4_;
    uStack_870 = (undefined4)local_2a8;
    uStack_86c = local_2a8._4_4_;
    uStack_868 = (undefined4)uStack_2a0;
    uStack_864 = uStack_2a0._4_4_;
    uVar12 = SUB81(local_2b8,0);
    local_880 = (undefined1  [8])local_2b8;
    pcStack_878 = uStack_2b0;
    *(undefined1 *)(param_1 + 0x1370) = 1;
    FUN_140145d46(param_1 + 0x1130);
LAB_140129967:
    uVar13 = *local_8a0;
    uStack_4c8 = *(undefined4 *)((longlong)local_8a0 + 0xf);
    uStack_4c4 = *(undefined4 *)((longlong)local_8a0 + 0x13);
    uStack_4c0 = *(undefined8 **)((longlong)local_8a0 + 0x17);
    local_4d8 = CONCAT31((int3)uVar13,uVar12);
    uStack_4d4 = (undefined4)((ulonglong)uVar13 >> 0x18);
    uStack_4d0._0_1_ = (undefined1)((ulonglong)uVar13 >> 0x38);
    uStack_4d0._1_3_ = (undefined3)local_8a0[1];
    uStack_4cc = (undefined4)((ulonglong)local_8a0[1] >> 0x18);
    uStack_4b8 = (char *)CONCAT44(uStack_85c,local_860);
    local_4b0 = CONCAT44(uStack_854,uStack_858);
    uStack_4a8 = local_850;
    local_718 = &local_848;
    local_848 = (char *)0x0;
    uStack_840 = (undefined8 *)0x1;
    local_838 = (char *)0x0;
    local_708 = (undefined8 *)0x60000020;
    local_710 = &PTR_DAT_140542088;
    cVar7 = FUN_1403be485();
    pcVar9 = local_838;
    puVar11 = uStack_840;
    if (cVar7 != '\0') {
LAB_140129c3c:
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_8a9,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar14 = SUB84(local_848,0);
    uVar15 = (undefined4)((ulonglong)local_848 >> 0x20);
    FUN_1400827b6(&local_4d8);
    uVar13 = 1;
    cVar7 = '\x03';
  }
  else {
    FUN_140469a10(local_498,local_280,0x1d8);
    uStack_4d0 = (undefined4)local_2b8;
    uStack_4cc = local_2b8._4_4_;
    uStack_4c8 = (undefined4)uStack_2b0;
    uStack_4c4 = uStack_2b0._4_4_;
    uStack_4c0 = local_2a8;
    uStack_4b8 = uStack_2a0;
    local_4b0 = local_298;
    uStack_4a8 = uStack_290;
    local_4a0 = local_288;
    local_4d8 = SUB84(pcVar9,0);
    uStack_4d4 = (undefined4)((ulonglong)pcVar9 >> 0x20);
    FUN_14010341b(&local_848);
    pcVar9 = local_838;
    uVar14 = (undefined4)uStack_840;
    uVar10 = CONCAT44(uStack_82c,uStack_830);
    local_800 = local_450;
    uStack_840 = (undefined8 *)CONCAT44(uStack_840._4_4_,0x16);
    local_838 = local_848;
    uStack_830 = uVar14;
    uStack_82c = uStack_840._4_4_;
    local_848 = (char *)CONCAT71(local_848._1_7_,0x20);
    local_828 = uVar13;
    local_820 = uVar2;
    FUN_1403b46cb(local_750,&local_4d8,&local_848);
    if (local_750[0] != -1) {
      FUN_14006893d(local_750);
    }
    FUN_140129f2b(&local_848,pcVar9,uVar10);
    pcStack_878 = local_838;
    puVar11 = uStack_840;
    local_888 = local_848;
    if (local_848 == (char *)0xfffffffffffffffd) {
      FUN_14012ab0e(pcVar9,uVar10);
      pcStack_878 = (char *)0x4;
      local_880 = (undefined1  [8])&DAT_8000000000000000;
      local_888 = (char *)0xfffffffffffffffd;
      puVar11 = (undefined8 *)0x0;
    }
    else {
      local_890 = uStack_830;
      local_88c = uStack_82c;
      local_898 = (char *)CONCAT44(local_898._4_4_,(undefined4)local_828);
      uVar14 = local_828._4_4_;
      local_798 = (undefined4)local_820;
      uStack_794 = local_820._4_4_;
      uStack_790 = uStack_818;
      uStack_78c = uStack_814;
      uStack_868 = FUN_14012ab0e();
      uStack_86c = SUB84(pcVar9,0);
      uStack_870 = (undefined4)uVar10;
      if (local_888 != (char *)0xfffffffffffffffe) {
        local_848 = (char *)CONCAT44(uStack_794,local_798);
        uStack_840 = (undefined8 *)CONCAT44(uStack_78c,uStack_790);
        uStack_870 = local_890;
        uStack_86c = local_88c;
        uStack_868 = local_898._0_4_;
      }
      local_880 = (undefined1  [8])puVar11;
      uStack_864 = uVar14;
      local_860 = (undefined4)local_848;
      uStack_85c = local_848._4_4_;
      uStack_858 = (undefined4)uStack_840;
      uStack_854 = uStack_840._4_4_;
      local_850 = local_810;
    }
    pcVar9 = local_888;
    uVar12 = SUB81(puVar11,0);
    FUN_1400849c3(&local_4d8);
    *(undefined1 *)(param_1 + 0x1370) = 1;
    FUN_140145d46(param_1 + 0x1130);
    if (pcVar9 == (char *)0xfffffffffffffffd) goto LAB_140129967;
    local_70 = local_850;
    local_80 = CONCAT44(uStack_85c,local_860);
    uStack_78 = CONCAT44(uStack_854,uStack_858);
    local_9f = *(undefined4 *)local_8a0;
    uStack_9b = *(undefined4 *)((longlong)local_8a0 + 4);
    uStack_97 = *(undefined4 *)(local_8a0 + 1);
    uStack_8c = *(undefined4 *)((longlong)local_8a0 + 0x13);
    uStack_88 = *(undefined4 *)((longlong)local_8a0 + 0x17);
    uStack_84 = *(undefined4 *)((longlong)local_8a0 + 0x1b);
    uStack_93 = (undefined3)*(undefined4 *)((longlong)local_8a0 + 0xc);
    uStack_90 = (undefined1)*(undefined4 *)((longlong)local_8a0 + 0xf);
    uStack_8f = (undefined3)((uint)*(undefined4 *)((longlong)local_8a0 + 0xf) >> 8);
    local_a8 = pcVar9;
    local_a0 = uVar12;
    FUN_140129db8(&local_788);
    uVar14 = (undefined4)local_778;
    uVar15 = (undefined4)((ulonglong)local_778 >> 0x20);
    if (local_788 == -1) {
      uStack_8a4 = uStack_77b;
      local_8a8 = local_77f;
      puVar11 = (undefined8 *)CONCAT44(uStack_76c,local_770);
      pcVar9 = (char *)CONCAT44(uStack_764,uStack_768);
      uVar13 = 0;
      cVar7 = local_780;
    }
    else {
      local_4b0 = local_760;
      uStack_4a8 = uStack_758;
      uStack_4cc = CONCAT31(uStack_77b,local_77f._3_1_);
      uStack_4c0 = (undefined8 *)CONCAT44(uStack_76c,local_770);
      uStack_4b8 = (char *)CONCAT44(uStack_764,uStack_768);
      local_4d8 = (undefined4)local_788;
      uStack_4d4 = (undefined4)((ulonglong)local_788 >> 0x20);
      uStack_4d0 = CONCAT31((int3)local_77f,local_780);
      local_848 = (char *)0x0;
      uStack_840 = (undefined8 *)0x1;
      local_838 = (char *)0x0;
      local_708 = (undefined8 *)0x60000020;
      local_718 = &local_848;
      local_710 = &PTR_DAT_140542088;
      uStack_4c8 = uVar14;
      uStack_4c4 = uVar15;
      cVar7 = FUN_1403be485();
      pcVar9 = local_838;
      puVar11 = uStack_840;
      if (cVar7 != '\0') goto LAB_140129c3c;
      uVar14 = SUB84(local_848,0);
      uVar15 = (undefined4)((ulonglong)local_848 >> 0x20);
      FUN_1400827b6(&local_4d8);
      cVar7 = '\x03';
      uVar13 = 1;
    }
  }
  *(undefined1 *)(param_1 + 0x1378) = 1;
  FUN_140085521(param_1 + 0xa88);
LAB_140129a25:
  FUN_1400855b0(param_1 + 0xc88);
  *(undefined1 *)(param_1 + 0x1380) = 1;
  FUN_140129ecc(param_1 + 0xa88);
  uStack_4f3 = uStack_8a4;
  uStack_4f7 = local_8a8;
  local_4f0 = CONCAT44(uVar15,uVar14);
  local_500 = uVar13;
  local_4f8 = cVar7;
  local_4e8 = puVar11;
  local_4e0 = pcVar9;
  FUN_140469a10(&local_2c0,param_1,0x168);
  uStack_4c8 = (undefined4)*(undefined8 *)(param_1 + 0x178);
  uStack_4c4 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x178) >> 0x20);
  local_4d8 = *(undefined4 *)(param_1 + 0x168);
  uStack_4d4 = *(undefined4 *)(param_1 + 0x16c);
  uStack_4d0 = *(undefined4 *)(param_1 + 0x170);
  uStack_4cc = *(undefined4 *)(param_1 + 0x174);
  FUN_14009f6b9(&local_2c0,*(undefined8 *)(param_1 + 0x180),&local_500,&local_4d8,
                CONCAT44(uVar16,*(undefined4 *)(param_1 + 5000)),*(undefined4 *)(param_1 + 0x138c));
  *(undefined1 *)(param_1 + 0x1390) = 1;
  return 0;
}


