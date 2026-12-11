// FUN_14016cc54 @ 14016cc54 size=2291

undefined8 FUN_14016cc54(longlong param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  char cVar5;
  undefined ***pppuVar6;
  undefined1 uVar7;
  undefined **ppuVar8;
  longlong lVar9;
  char *pcVar10;
  undefined **ppuVar11;
  longlong *plVar12;
  longlong *plVar13;
  undefined8 uVar14;
  undefined **ppuVar15;
  undefined **ppuVar16;
  undefined8 in_stack_fffffffffffff158;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined8 in_stack_fffffffffffff160;
  undefined4 uVar19;
  undefined1 local_e89;
  undefined4 local_e88;
  undefined3 uStack_e84;
  undefined4 local_e80;
  undefined3 uStack_e7c;
  undefined **local_e78;
  undefined **local_e70;
  undefined4 local_e68;
  undefined4 uStack_e64;
  undefined4 uStack_e60;
  undefined4 uStack_e5c;
  undefined **local_e58;
  longlong lStack_e50;
  undefined8 local_e48;
  undefined **local_e40;
  char local_e38;
  undefined4 local_e37;
  undefined3 uStack_e33;
  undefined1 uStack_e30;
  undefined4 uStack_e2f;
  undefined3 uStack_e2b;
  undefined1 uStack_e28;
  undefined3 uStack_e27;
  undefined4 uStack_e24;
  undefined4 local_e20;
  undefined4 uStack_e1c;
  longlong local_e18;
  undefined8 uStack_e10;
  undefined8 local_e08;
  undefined **local_e00;
  undefined **ppuStack_df8;
  undefined **local_df0;
  undefined **ppuStack_de8;
  undefined8 local_de0;
  undefined8 uStack_dd8;
  undefined8 local_dd0;
  undefined1 local_dc8 [472];
  undefined4 local_bf0;
  undefined4 uStack_bec;
  undefined **local_be8;
  undefined ***local_be0;
  undefined4 local_bd8;
  undefined4 uStack_bd4;
  undefined4 uStack_bd0;
  undefined4 uStack_bcc;
  undefined4 local_bc8;
  undefined4 uStack_bc4;
  undefined4 uStack_bc0;
  undefined4 uStack_bbc;
  undefined8 local_bb8;
  undefined1 local_bb0 [296];
  undefined8 local_a88;
  char local_a80;
  undefined4 uStack_a7f;
  undefined3 uStack_a7b;
  undefined **local_a78;
  undefined **local_a70;
  undefined **local_a68;
  undefined **local_a60;
  undefined4 local_a58;
  undefined4 uStack_a54;
  undefined4 uStack_a50;
  undefined4 uStack_a4c;
  undefined4 uStack_a48;
  undefined4 uStack_a44;
  undefined8 uStack_a40;
  longlong local_a38 [73];
  undefined8 local_7f0;
  undefined8 local_7e8;
  undefined **local_798;
  undefined8 local_790;
  undefined **ppuStack_788;
  undefined **local_780;
  undefined **ppuStack_778;
  undefined8 local_770;
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined8 local_760;
  undefined1 local_758 [560];
  undefined1 local_528 [136];
  longlong local_4a0;
  longlong local_490;
  undefined **local_488;
  undefined ***local_480;
  undefined4 local_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined8 local_458;
  undefined1 local_450 [296];
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 local_318;
  
  uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffff158 >> 0x20);
  uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffff160 >> 0x20);
  if (*(char *)(param_1 + 0x1ae0) == '\0') {
    FUN_140469a10(param_1 + 0xe30,param_1 + 0x188,0xca8);
  }
  else if (*(char *)(param_1 + 0x1ae0) != '\x03') {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14016d540;
  }
  if (*(char *)(param_1 + 0x1ad0) == '\0') {
    FUN_1400b2983(&local_a60,param_1 + 0xe30);
    local_bf0._0_3_ = (undefined3)((uint)local_a58 >> 8);
    local_bf0._3_1_ = (undefined1)uStack_a54;
    uStack_bec._0_3_ = (undefined3)((uint)uStack_a54 >> 8);
    ppuVar8 = (undefined **)CONCAT44(uStack_a4c,uStack_a50);
    ppuVar16 = (undefined **)CONCAT44(uStack_a44,uStack_a48);
    if (local_a60 == (undefined **)0xffffffffffffffff) {
      local_e88 = CONCAT13(local_bf0._3_1_,(undefined3)local_bf0);
      uStack_e84 = (undefined3)uStack_bec;
      ppuVar15 = uStack_a40;
      cVar5 = (char)local_a58;
    }
    else {
      plVar12 = local_a38;
      plVar13 = &local_770;
      for (lVar9 = 0xe; lVar9 != 0; lVar9 = lVar9 + -1) {
        *plVar13 = *plVar12;
        plVar12 = plVar12 + 1;
        plVar13 = plVar13 + 1;
      }
      local_790 = (undefined **)CONCAT44(uStack_a54,local_bf0 << 8);
      ppuStack_778 = uStack_a40;
      local_798 = local_a60;
      local_790 = (undefined **)CONCAT71(local_790._1_7_,(char)local_a58);
      local_a38[1] = 0;
      local_a60 = (undefined **)0x1404f384d;
      local_a58 = 0xe;
      uStack_a54 = 0;
      uStack_a50 = 0x404f6f28;
      uStack_a4c = 1;
      uStack_a48 = 0xb;
      uStack_a44 = 0;
      uStack_a40 = (undefined **)(param_1 + 0xe30);
      local_a38[0] = param_1 + 0x1030;
      ppuStack_788 = ppuVar8;
      local_780 = ppuVar16;
      FUN_1400b4016(&local_e08,&local_a60);
      ppuVar11 = local_e00;
      if ((char)local_e08 == -1) {
        local_e78 = ppuStack_df8;
        local_e70 = local_df0;
        uStack_dd8 = 0;
        local_e08 = "create_webview";
        local_e00 = (undefined **)&DAT_0000000e;
        ppuStack_df8 = (undefined **)0x1404efae8;
        local_df0 = (undefined **)&DAT_00000007;
        ppuStack_de8 = (undefined **)(param_1 + 0xe30);
        local_de0 = param_1 + 0x1030;
        FUN_14010d673(&local_a60);
        ppuVar15 = uStack_a40;
        ppuVar3 = local_a60;
        cVar5 = (char)local_a58;
        local_e80._0_3_ = (undefined3)((uint)local_a58 >> 8);
        local_e80._3_1_ = (undefined1)uStack_a54;
        uStack_e7c = (undefined3)((uint)uStack_a54 >> 8);
        ppuVar8 = (undefined **)CONCAT44(uStack_a4c,uStack_a50);
        ppuVar16 = (undefined **)CONCAT44(uStack_a44,uStack_a48);
        if (local_a60 != (undefined **)0x2) {
          FUN_140469a10(&local_328,local_a38,0x2a0);
          FUN_140469a10(param_1 + 0x1310,&local_798,0x98);
          *(undefined ***)(param_1 + 0x13a8) = ppuVar11;
          *(undefined ***)(param_1 + 0x13b0) = local_e78;
          *(undefined ***)(param_1 + 0x13b8) = local_e70;
          *(undefined ***)(param_1 + 0x1048) = ppuVar3;
          *(char *)(param_1 + 0x1050) = cVar5;
          *(undefined4 *)(param_1 + 0x1051) = local_e80;
          *(uint *)(param_1 + 0x1054) = CONCAT31(uStack_e7c,local_e80._3_1_);
          *(undefined ***)(param_1 + 0x1058) = ppuVar8;
          *(undefined ***)(param_1 + 0x1060) = ppuVar16;
          *(undefined ***)(param_1 + 0x1068) = ppuVar15;
          FUN_140469a10(param_1 + 0x1070,&local_328,0x2a0);
          *(undefined1 *)(param_1 + 0x13c0) = 0;
          FUN_140469a10(param_1 + 0x13c8,param_1 + 0x1048,0x380);
          *(undefined1 *)(param_1 + 0x1ac8) = 0;
          goto LAB_14016cffb;
        }
        local_e88 = CONCAT13(local_e80._3_1_,(undefined3)local_e80);
        uStack_e84 = uStack_e7c;
        FUN_1400011d8(ppuVar11,local_e78,1,1);
      }
      else {
        uStack_e84 = (undefined3)((ulonglong)local_e08 >> 0x28);
        local_e88 = local_e08._1_4_;
        ppuVar15 = local_df0;
        ppuVar8 = local_e00;
        ppuVar16 = ppuStack_df8;
        cVar5 = (char)local_e08;
      }
      FUN_14007ea27(&local_798);
    }
    FUN_140085521(param_1 + 0xe30);
    uVar14 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1ad0) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f6f10;
      goto LAB_14016d540;
    }
    if (*(char *)(param_1 + 0x1ac8) == '\0') {
LAB_14016cffb:
      FUN_140469a10(param_1 + 0x1748,param_1 + 0x13c8,0x380);
    }
    else if (*(char *)(param_1 + 0x1ac8) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14016d540;
    }
    if ((*(byte *)(param_1 + 0x1ac0) & 1) != 0) {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f4240;
LAB_14016d540:
      FUN_14046c400(ppuVar8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(local_528,param_1 + 0x1a10,0x98);
    uVar14 = *(undefined8 *)(param_1 + 0x1aa8);
    uVar1 = *(undefined8 *)(param_1 + 0x1ab0);
    uVar17 = *(undefined8 *)(param_1 + 0x1ab8);
    FUN_140469a10(&local_a60,param_1 + 0x1748,0x2c8);
    pppuVar6 = &local_798;
    FUN_1400e95be(pppuVar6,local_4a0 + 0x10,uVar1,uVar17);
    ppuVar15 = ppuStack_788;
    ppuVar16 = local_790;
    ppuVar8 = local_798;
    ppuVar11 = (undefined **)0x800000000000001c;
    local_490 = -0x7fffffffffffffe4;
    if (local_798 != (undefined **)0xffffffffffffffff) {
      local_df0 = local_780;
      ppuStack_de8 = ppuStack_778;
      local_de0 = CONCAT44(local_770._4_4_,(undefined4)local_770);
      uStack_dd8 = CONCAT44(uStack_764,uStack_768);
      local_dd0 = local_760;
      FUN_140469a10(local_dc8,local_758,0x1d8);
      FUN_1400827b6(&local_490);
      uVar4 = local_a58;
      local_e08 = (char *)ppuVar8;
      local_e00 = ppuVar16;
      ppuStack_df8 = ppuVar15;
      if ((char)local_a60 == '\0') {
        FUN_140368f00(&local_798);
        pcVar10 = "missing parameter `options.x`";
LAB_14016d4eb:
        pppuVar6 = (undefined ***)FUN_140473b0d(pcVar10,&local_798);
        ppuVar11 = (undefined **)&DAT_800000000000001e;
      }
      else {
        if ((char)uStack_a50 == '\0') {
          FUN_140368f00(&local_798);
          pcVar10 = "missing parameter `options.y`";
          goto LAB_14016d4eb;
        }
        uVar17 = CONCAT44(uStack_a44,uStack_a48);
        FUN_14015a022(&local_798);
        FUN_14016d547(&local_bf0,&local_e08,&local_798,uVar4,uVar17,local_7f0,local_7e8);
        uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar19 = (undefined4)((ulonglong)local_7f0 >> 0x20);
        lVar9 = CONCAT44(uStack_bec,local_bf0);
        pppuVar6 = local_be0;
        if (lVar9 != -1) {
          FUN_140469a10(local_450,local_bb0,0x128);
          local_478 = local_bd8;
          uStack_474 = uStack_bd4;
          uStack_470 = uStack_bd0;
          uStack_46c = uStack_bcc;
          local_468 = local_bc8;
          uStack_464 = uStack_bc4;
          uStack_460 = uStack_bc0;
          uStack_45c = uStack_bbc;
          local_458 = local_bb8;
          local_488 = local_be8;
          local_480 = local_be0;
          local_490 = lVar9;
          FUN_140084d02(&local_490);
          FUN_1400849c3(&local_e08);
          ppuVar11 = (undefined **)0xffffffffffffffff;
          goto LAB_14016d241;
        }
        local_e48 = local_bb8;
        local_e58 = (undefined **)CONCAT44(uStack_bc4,local_bc8);
        lStack_e50 = CONCAT44(uStack_bbc,uStack_bc0);
        local_e68 = local_bd8;
        uStack_e64 = uStack_bd4;
        uStack_e60 = uStack_bd0;
        uStack_e5c = uStack_bcc;
        ppuVar11 = local_be8;
      }
      FUN_1400849c3(&local_e08);
    }
LAB_14016d241:
    FUN_14010f589(&local_a60);
    FUN_1400011d8(uVar14,uVar1,1,1);
    FUN_14007ea27(local_528);
    *(undefined1 *)(param_1 + 0x1ac0) = 1;
    if (ppuVar11 == (undefined **)0xfffffffffffffffe) {
      uVar7 = 3;
      *(undefined1 *)(param_1 + 0x1ac8) = 3;
      *(undefined1 *)(param_1 + 0x1ad0) = 3;
      uVar14 = 1;
      goto LAB_14016d453;
    }
    FUN_14016dd00(param_1 + 0x1748);
    if (ppuVar11 == (undefined **)0xffffffffffffffff) {
      FUN_14009f61f(&local_e40);
      if (local_e40 != (undefined **)0xffffffffffffffff) {
        local_a38[0] = local_e18;
        local_a38[1] = uStack_e10;
        uStack_a48 = CONCAT31(uStack_e27,uStack_e28);
        uStack_a54 = CONCAT31(uStack_e33,(char)((uint)local_e37 >> 0x18));
        uStack_a50 = CONCAT31((int3)uStack_e2f,uStack_e30);
        uStack_a4c = CONCAT31(uStack_e2b,(char)((uint)uStack_e2f >> 0x18));
        uStack_a44 = uStack_e24;
        uStack_a40 = (undefined **)CONCAT44(uStack_e1c,local_e20);
        local_a60 = local_e40;
        local_a58 = CONCAT31((int3)local_e37,local_e38);
        goto LAB_14016d324;
      }
      uStack_e84 = uStack_e33;
      local_e88 = local_e37;
      ppuVar8 = (undefined **)CONCAT35(uStack_e2b,CONCAT41(uStack_e2f,uStack_e30));
      ppuVar16 = (undefined **)CONCAT44(uStack_e24,CONCAT31(uStack_e27,uStack_e28));
      ppuVar15 = (undefined **)CONCAT44(uStack_e1c,local_e20);
      uVar14 = 0;
      cVar5 = local_e38;
    }
    else {
      local_a58 = SUB84(pppuVar6,0);
      uStack_a54 = (undefined4)((ulonglong)pppuVar6 >> 0x20);
      uStack_a50 = local_e68;
      uStack_a4c = uStack_e64;
      uStack_a48 = uStack_e60;
      uStack_a44 = uStack_e5c;
      uStack_a40 = local_e58;
      local_a38[0] = lStack_e50;
      local_a38[1] = local_e48;
      local_a60 = ppuVar11;
LAB_14016d324:
      local_798 = (undefined **)&local_e08;
      local_e08 = (char *)0x0;
      local_e00 = (undefined **)0x1;
      ppuStack_df8 = (undefined **)0x0;
      ppuStack_788 = (undefined **)0x60000020;
      local_790 = &PTR_DAT_140542088;
      cVar5 = FUN_1403be485();
      ppuVar15 = ppuStack_df8;
      ppuVar16 = local_e00;
      ppuVar8 = (undefined **)local_e08;
      if (cVar5 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_e89,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_1400827b6(&local_a60);
      uVar14 = 1;
      cVar5 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x1ac8) = 1;
    FUN_140085521(param_1 + 0xe30);
  }
  FUN_1400855b0(param_1 + 0x1030);
  *(undefined1 *)(param_1 + 0x1ad0) = 1;
  FUN_14016dd4f(param_1 + 0xe30);
  uStack_a7b = uStack_e84;
  uStack_a7f = local_e88;
  local_a88 = uVar14;
  local_a80 = cVar5;
  local_a78 = ppuVar8;
  local_a70 = ppuVar16;
  local_a68 = ppuVar15;
  FUN_140469a10(&local_a60,param_1,0x168);
  local_318 = *(undefined8 *)(param_1 + 0x178);
  local_328 = *(undefined4 *)(param_1 + 0x168);
  uStack_324 = *(undefined4 *)(param_1 + 0x16c);
  uStack_320 = *(undefined4 *)(param_1 + 0x170);
  uStack_31c = *(undefined4 *)(param_1 + 0x174);
  FUN_14009f6b9(&local_a60,*(undefined8 *)(param_1 + 0x180),&local_a88,&local_328,
                CONCAT44(uVar18,*(undefined4 *)(param_1 + 0x1ad8)),
                CONCAT44(uVar19,*(undefined4 *)(param_1 + 0x1adc)));
  uVar7 = 1;
  uVar14 = 0;
LAB_14016d453:
  *(undefined1 *)(param_1 + 0x1ae0) = uVar7;
  return uVar14;
}


