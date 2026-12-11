// FUN_14011eab7 @ 14011eab7 size=2177

undefined8 FUN_14011eab7(longlong param_1)

{
  code *pcVar1;
  undefined **ppuVar2;
  char *pcVar3;
  char cVar4;
  longlong lVar5;
  undefined1 uVar6;
  undefined **ppuVar7;
  char **ppcVar8;
  undefined **ppuVar9;
  char **ppcVar10;
  undefined **ppuVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined8 in_stack_fffffffffffff5b8;
  undefined4 uVar14;
  undefined1 local_a31;
  int local_a30;
  undefined3 uStack_a2c;
  undefined **local_a28;
  undefined8 local_a20;
  undefined8 uStack_a18;
  undefined **local_a10;
  int local_a08;
  undefined4 uStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  undefined **local_9f8;
  undefined **ppuStack_9f0;
  longlong local_9e8;
  undefined8 uStack_9e0;
  undefined **local_9d0;
  undefined **local_9c8;
  undefined **local_9c0;
  undefined8 local_9b8;
  undefined1 local_9b0 [40];
  undefined4 local_988;
  char *local_920;
  char local_918;
  undefined4 local_917;
  undefined3 uStack_913;
  undefined **local_910;
  undefined **local_908;
  undefined **local_900;
  undefined4 local_8f8;
  undefined4 uStack_8f4;
  undefined4 uStack_8f0;
  undefined4 uStack_8ec;
  undefined4 local_8e8;
  undefined4 uStack_8e4;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined8 local_8d8;
  char *local_8c8;
  undefined8 uStack_8c0;
  undefined8 uStack_8b8;
  undefined **ppuStack_8b0;
  undefined **ppuStack_8a8;
  undefined8 uStack_8a0;
  undefined8 local_898;
  undefined4 uStack_890;
  undefined4 uStack_88c;
  undefined1 local_888 [72];
  undefined4 local_840;
  longlong local_6c8;
  undefined8 local_6b0;
  undefined **local_6a8;
  undefined **local_6a0;
  undefined **local_698;
  undefined8 local_690;
  char **local_688;
  undefined8 local_498;
  char local_490;
  int iStack_48f;
  undefined3 uStack_48b;
  undefined **local_488;
  undefined **local_480;
  undefined **local_478;
  char *local_470;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined **local_450;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined1 local_430 [472];
  char *local_258;
  char local_250;
  undefined4 local_24f;
  undefined3 uStack_24b;
  undefined **local_248;
  undefined **local_240;
  undefined **local_238;
  undefined1 local_230 [496];
  
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffff5b8 >> 0x20);
  if (*(char *)(param_1 + 0x1390) == '\0') {
    FUN_140469a10(param_1 + 0xa88,param_1 + 0x188,0x900);
  }
  else if (*(char *)(param_1 + 0x1390) != '\x03') {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14011f331;
  }
  if (*(char *)(param_1 + 0x1380) == '\0') {
    FUN_1400e929f(&local_258,param_1 + 0xa88);
    if (local_258 == (char *)0xffffffffffffffff) {
      uStack_a2c = uStack_24b;
      local_a30 = local_24f;
      ppuVar9 = local_238;
      ppuVar7 = local_248;
      ppuVar11 = local_240;
      cVar4 = local_250;
    }
    else {
      FUN_140469a10(&uStack_448,local_230,0x1f0);
      uStack_464 = CONCAT31(uStack_24b,local_24f._3_1_);
      local_470 = local_258;
      local_468 = CONCAT31((int3)local_24f,local_250);
      local_460 = local_248;
      uStack_458 = local_240;
      local_450 = local_238;
      ppcVar10 = &local_8c8;
      local_898 = 0;
      local_8c8 = "set_badge_count";
      uStack_8c0 = (char *)0xf;
      uStack_8b8 = "label";
      ppuStack_8b0 = (undefined **)0x5;
      ppuVar11 = (undefined **)(param_1 + 0xa88);
      lVar5 = param_1 + 0xc88;
      ppuStack_8a8 = ppuVar11;
      uStack_8a0 = lVar5;
      FUN_1400b4172(&local_6b0,ppcVar10);
      ppuVar9 = local_698;
      ppuVar2 = local_6a0;
      ppuVar7 = local_6a8;
      cVar4 = (char)local_6b0;
      if ((char)local_6b0 == -1) {
        local_a28 = local_6a8;
        local_898 = 0;
        local_8c8 = "set_badge_count";
        uStack_8c0 = (char *)0xf;
        uStack_8b8 = "valu";
        ppuStack_8b0 = (undefined **)0x5;
        if (*(char *)(param_1 + 0xc68) != -1) {
          ppcVar8 = (char **)&DAT_00000005;
          ppuStack_8a8 = ppuVar11;
          uStack_8a0 = lVar5;
          pcVar12 = (char *)FUN_140354015("valu",5,param_1 + 0xc68);
          if ((pcVar12 == (char *)0x0) || (*pcVar12 == '\0')) {
            lVar5 = 0;
          }
          else {
            lVar5 = FUN_14011f3e1(pcVar12);
            lVar5 = lVar5 + 1;
            ppcVar10 = ppcVar8;
            if (lVar5 == 2) goto LAB_14011f231;
          }
          FUN_140469a10(param_1 + 0xcb0,&local_470,0x218);
          *(undefined ***)(param_1 + 0xec8) = local_a28;
          *(undefined ***)(param_1 + 0xed0) = ppuVar2;
          *(undefined ***)(param_1 + 0xed8) = ppuVar9;
          *(longlong *)(param_1 + 0xca0) = lVar5;
          *(char ***)(param_1 + 0xca8) = ppcVar10;
          *(undefined1 *)(param_1 + 0xee0) = 0;
          FUN_140469a10(param_1 + 0xee8,param_1 + 0xca0,0x248);
          *(undefined1 *)(param_1 + 0x1378) = 0;
          goto LAB_14011edc4;
        }
        local_6a0 = (undefined **)&uStack_8b8;
        local_6a8 = (undefined **)&LAB_1402fc805;
        local_698 = (undefined **)&LAB_1402fc805;
        ppuStack_8a8 = ppuVar11;
        uStack_8a0 = lVar5;
        local_6b0 = (undefined ***)ppcVar10;
        FUN_140004220(&local_9d0,&DAT_1404efe8f);
        ppcVar8 = (char **)FUN_140487876(&local_9d0);
LAB_14011f231:
        local_6a8 = (undefined **)0x1404f3770;
        local_6a0 = (undefined **)0xf;
        local_698 = (undefined **)0x1404edb09;
        local_690 = 5;
        local_6b0 = (undefined ***)0x8000000000000008;
        local_9d0 = (undefined **)&local_a20;
        local_a20 = (undefined **)0x0;
        uStack_a18 = (undefined **)0x1;
        local_a10 = (undefined **)0x0;
        local_9c0 = (undefined **)0x60000020;
        local_9c8 = &PTR_DAT_140542088;
        local_688 = ppcVar8;
        cVar4 = FUN_1403be485();
        ppuVar9 = local_a10;
        ppuVar11 = uStack_a18;
        ppuVar7 = local_a20;
        if (cVar4 != '\0') goto LAB_14011f2f6;
        FUN_1400827b6(&local_6b0);
        if (local_a28 != (undefined **)0xffffffffffffffff) {
          FUN_1400011d8(local_a28,ppuVar2,1,1);
        }
        FUN_1400849c3(&local_470);
        cVar4 = '\x03';
      }
      else {
        uStack_a2c = (undefined3)((ulonglong)local_6b0 >> 0x28);
        local_a30 = local_6b0._1_4_;
        FUN_1400849c3(&local_470);
        ppuVar11 = ppuVar2;
      }
    }
    FUN_140085521(param_1 + 0xa88);
    uVar13 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1380) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_14011f331;
    }
    if (*(char *)(param_1 + 0x1378) == '\0') {
LAB_14011edc4:
      FUN_140469a10(param_1 + 0x1130,param_1 + 0xee8,0x248);
    }
    else if (*(char *)(param_1 + 0x1378) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14011f331;
    }
    if ((*(byte *)(param_1 + 0x1370) & 1) != 0) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f3be8;
LAB_14011f331:
      FUN_14046c400(ppuVar7);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_6b0,param_1 + 0x1140,0x218);
    local_8d8 = *(undefined8 *)(param_1 + 0x1368);
    local_8e8 = *(undefined4 *)(param_1 + 0x1358);
    uStack_8e4 = *(undefined4 *)(param_1 + 0x135c);
    uStack_8e0 = *(undefined4 *)(param_1 + 0x1360);
    uStack_8dc = *(undefined4 *)(param_1 + 0x1364);
    ppuVar7 = *(undefined ***)(param_1 + 0x1130);
    uVar13 = *(undefined8 *)(param_1 + 0x1138);
    FUN_1400fb331(&local_470,&local_6b0);
    pcVar3 = local_470;
    pcVar12 = (char *)CONCAT44(uStack_464,local_468);
    if (local_470 == (char *)0xffffffffffffffff) {
      ppuStack_9f0 = (undefined **)CONCAT44(uStack_444,uStack_448);
      local_9e8 = CONCAT44(uStack_43c,local_440);
      uStack_9e0 = CONCAT44(uStack_434,uStack_438);
      local_a08 = (int)local_460;
      uStack_a04 = local_460._4_4_;
      uStack_a00 = (undefined4)uStack_458;
      uStack_9fc = uStack_458._4_4_;
      local_9f8 = local_450;
      *(undefined1 *)(param_1 + 0x1370) = 1;
      if (pcVar12 == (char *)0xfffffffffffffffe) {
        uVar6 = 3;
        *(undefined1 *)(param_1 + 0x1378) = 3;
        *(undefined1 *)(param_1 + 0x1380) = 3;
        uVar13 = 1;
        goto LAB_14011f1b3;
      }
    }
    else {
      FUN_140469a10(local_888,local_430,0x1d8);
      uStack_8b8 = (char *)local_460;
      ppuStack_8b0 = uStack_458;
      ppuStack_8a8 = local_450;
      uStack_8a0 = CONCAT44(uStack_444,uStack_448);
      local_898 = CONCAT44(uStack_43c,local_440);
      uStack_890 = uStack_438;
      uStack_88c = uStack_434;
      local_8c8 = pcVar3;
      local_a20 = (undefined **)(local_6c8 + 0x12a8);
      uStack_a18 = (undefined **)&DAT_1400058a5;
      uStack_8c0 = pcVar12;
      FUN_140004220(local_9b0,&DAT_1405404c8);
      local_988 = local_840;
      local_9c8 = (undefined **)CONCAT44(local_9c8._4_4_,0x42);
      local_9d0 = (undefined **)CONCAT71(local_9d0._1_7_,0x20);
      local_9c0 = ppuVar7;
      local_9b8 = uVar13;
      FUN_1403b46cb(&local_a20,&local_8c8,&local_9d0);
      if ((int)local_a20 == -1) {
        pcVar12 = (char *)0xffffffffffffffff;
      }
      else {
        local_9f8 = local_a10;
        local_a08 = (int)local_a20;
        uStack_a04 = local_a20._4_4_;
        uStack_a00 = (undefined4)uStack_a18;
        uStack_9fc = uStack_a18._4_4_;
        pcVar12 = (char *)0x8000000000000000;
      }
      FUN_1400849c3(&local_8c8);
      *(undefined1 *)(param_1 + 0x1370) = 1;
    }
    FUN_14011f338(param_1 + 0x1130);
    if (pcVar12 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_920);
      if (local_920 != (char *)0xffffffffffffffff) {
        uStack_8a0 = CONCAT44(uStack_8f4,local_8f8);
        local_898 = CONCAT44(uStack_8ec,uStack_8f0);
        uStack_8c0 = (char *)CONCAT44(CONCAT31(uStack_913,local_917._3_1_),local_917 << 8);
        uStack_8b8 = (char *)local_910;
        ppuStack_8b0 = local_908;
        ppuStack_8a8 = local_900;
        local_8c8 = local_920;
        uStack_8c0 = (char *)CONCAT71(uStack_8c0._1_7_,local_918);
        local_6b0 = &local_9d0;
        local_9d0 = (undefined **)0x0;
        local_9c8 = (undefined **)0x1;
        local_9c0 = (undefined **)0x0;
        local_6a0 = (undefined **)0x60000020;
        local_6a8 = &PTR_DAT_140542088;
        cVar4 = FUN_1403be485();
        ppuVar7 = local_9d0;
        ppuVar11 = local_9c8;
        ppuVar9 = local_9c0;
        goto joined_r0x00014011f0c8;
      }
      uStack_a2c = uStack_913;
      local_a30 = local_917;
      uVar13 = 0;
      ppuVar9 = local_900;
      ppuVar7 = local_910;
      ppuVar11 = local_908;
      cVar4 = local_918;
    }
    else {
      uStack_8c0 = (char *)CONCAT44(uStack_a04,local_a08);
      uStack_8b8 = (char *)CONCAT44(uStack_9fc,uStack_a00);
      ppuStack_8b0 = local_9f8;
      ppuStack_8a8 = ppuStack_9f0;
      uStack_8a0 = local_9e8;
      local_898 = uStack_9e0;
      local_6b0 = &local_9d0;
      local_9d0 = (undefined **)0x0;
      local_9c8 = (undefined **)0x1;
      local_9c0 = (undefined **)0x0;
      local_6a0 = (undefined **)0x60000020;
      local_6a8 = &PTR_DAT_140542088;
      local_8c8 = pcVar12;
      cVar4 = FUN_1403be485();
      ppuVar7 = local_9d0;
      ppuVar11 = local_9c8;
      ppuVar9 = local_9c0;
joined_r0x00014011f0c8:
      local_9d0 = ppuVar7;
      local_9c8 = ppuVar11;
      local_9c0 = ppuVar9;
      if (cVar4 != '\0') {
LAB_14011f2f6:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_a31,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_1400827b6(&local_8c8);
      uVar13 = 1;
      cVar4 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x1378) = 1;
    FUN_140085521(param_1 + 0xa88);
  }
  FUN_1400855b0(param_1 + 0xc88);
  *(undefined1 *)(param_1 + 0x1380) = 1;
  FUN_14011f382(param_1 + 0xa88);
  uStack_48b = uStack_a2c;
  iStack_48f = local_a30;
  local_498 = uVar13;
  local_490 = cVar4;
  local_488 = ppuVar7;
  local_480 = ppuVar11;
  local_478 = ppuVar9;
  FUN_140469a10(&local_470,param_1,0x168);
  uStack_8b8 = *(char **)(param_1 + 0x178);
  local_8c8 = *(char **)(param_1 + 0x168);
  uStack_8c0 = *(char **)(param_1 + 0x170);
  FUN_14009f6b9(&local_470,*(undefined8 *)(param_1 + 0x180),&local_498,&local_8c8,
                CONCAT44(uVar14,*(undefined4 *)(param_1 + 5000)),*(undefined4 *)(param_1 + 0x138c));
  uVar6 = 1;
  uVar13 = 0;
LAB_14011f1b3:
  *(undefined1 *)(param_1 + 0x1390) = uVar6;
  return uVar13;
}


