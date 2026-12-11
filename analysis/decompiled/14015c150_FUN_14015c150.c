// FUN_14015c150 @ 14015c150 size=2545

undefined8 FUN_14015c150(longlong param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined1 uVar8;
  undefined **ppuVar9;
  char *pcVar10;
  longlong lVar11;
  undefined7 uVar13;
  ulonglong uVar12;
  undefined8 *puVar14;
  longlong lVar15;
  char *pcVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 in_stack_fffffffffffff418;
  undefined4 uVar21;
  undefined **ppuVar20;
  undefined8 local_bd1;
  undefined8 local_bc8;
  undefined4 uStack_bc0;
  undefined4 uStack_bbc;
  undefined4 uStack_bb8;
  undefined4 uStack_bb4;
  undefined8 local_bb0;
  char *local_ba8;
  undefined8 uStack_ba0;
  undefined4 local_b98;
  undefined4 uStack_b94;
  undefined4 uStack_b90;
  undefined4 uStack_b8c;
  undefined8 local_b88;
  char *local_b78;
  char local_b70;
  undefined4 local_b6f;
  undefined3 uStack_b6b;
  undefined1 uStack_b68;
  undefined4 uStack_b67;
  undefined3 uStack_b63;
  undefined1 uStack_b60;
  undefined3 uStack_b5f;
  undefined4 uStack_b5c;
  undefined4 local_b58;
  undefined4 uStack_b54;
  longlong local_b50;
  undefined8 uStack_b48;
  undefined8 local_b40;
  undefined1 local_b38;
  undefined8 local_b30;
  longlong local_b28;
  longlong lStack_b20;
  longlong local_b18;
  undefined4 local_918;
  undefined4 uStack_914;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined8 local_908;
  undefined8 local_8f8;
  undefined4 uStack_8f0;
  undefined4 uStack_8ec;
  undefined4 local_8e8;
  undefined4 uStack_8e4;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined8 local_8d8;
  undefined8 uStack_8d0;
  undefined8 local_8c8;
  undefined4 local_850;
  undefined4 local_84c;
  undefined4 local_6d8;
  undefined4 uStack_6d4;
  char *local_6d0;
  undefined4 local_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 local_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 local_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined1 local_698 [296];
  undefined8 local_570;
  char local_568;
  undefined4 uStack_567;
  undefined3 uStack_563;
  longlong local_560;
  longlong local_558;
  longlong local_550;
  char *local_548;
  undefined8 uStack_540;
  longlong local_538;
  longlong local_528;
  undefined1 local_520 [312];
  undefined4 local_3e8;
  char *local_328;
  char *local_320;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined1 local_2e8 [72];
  longlong local_2a0;
  undefined4 local_298;
  longlong local_1e0;
  longlong local_1d8;
  undefined1 local_1c0 [384];
  
  uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffff418 >> 0x20);
  if (*(char *)(param_1 + 4000) == '\0') {
    FUN_140469a10(param_1 + 0x890,param_1 + 0x188,0x708);
  }
  else if (*(char *)(param_1 + 4000) != '\x03') {
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14015cb3a;
  }
  if (*(char *)(param_1 + 0xf90) == '\0') {
    FUN_140084eba(&local_8f8,param_1 + 0x890);
    local_6d8._0_3_ = (undefined3)((uint)uStack_8f0 >> 8);
    local_6d8._3_1_ = (undefined1)uStack_8ec;
    uStack_6d4._0_3_ = (undefined3)((uint)uStack_8ec >> 8);
    lVar15 = CONCAT44(uStack_8e4,local_8e8);
    lVar17 = CONCAT44(uStack_8dc,uStack_8e0);
    if (local_8f8 == (char *)0xffffffffffffffff) {
      local_bd1._1_4_ = CONCAT13(local_6d8._3_1_,(undefined3)local_6d8);
      local_bd1._5_3_ = (undefined3)uStack_6d4;
      lVar11 = local_8d8;
      cVar7 = (char)uStack_8f0;
    }
    else {
      FUN_140469a10(local_520,&uStack_8d0,0x140);
      uStack_540 = (undefined **)
                   CONCAT44(CONCAT31((undefined3)uStack_6d4,local_6d8._3_1_),local_6d8 << 8);
      local_528 = local_8d8;
      local_548 = local_8f8;
      uStack_540 = (undefined **)CONCAT71(uStack_540._1_7_,(char)uStack_8f0);
      local_8c8 = 0;
      local_8f8 = "reparent";
      uStack_8f0 = 8;
      uStack_8ec = 0;
      local_8e8 = 0x404ed9e0;
      uStack_8e4 = 1;
      uStack_8e0 = 5;
      uStack_8dc = 0;
      uStack_8d0 = param_1 + 0xa90;
      local_8d8 = param_1 + 0x890;
      local_538 = lVar15;
      FUN_1400b4172(&local_b30,&local_8f8);
      lVar4 = local_b18;
      lVar3 = lStack_b20;
      lVar11 = local_b28;
      if ((char)local_b30 == -1) {
        local_8c8 = 0;
        local_8f8 = "reparent";
        uStack_8f0 = 8;
        uStack_8ec = 0;
        local_8e8 = 0x405469fc;
        uStack_8e4 = 1;
        uStack_8e0 = 6;
        uStack_8dc = 0;
        uStack_8d0 = param_1 + 0xa90;
        local_8d8 = param_1 + 0x890;
        FUN_1400b4016(&local_b30);
        lVar17 = lStack_b20;
        lVar15 = local_b28;
        cVar7 = (char)local_b30;
        if ((char)local_b30 == -1) {
          FUN_140469a10(param_1 + 0xaa8,&local_548,0x168);
          *(longlong *)(param_1 + 0xc28) = lVar11;
          *(longlong *)(param_1 + 0xc30) = lVar3;
          *(longlong *)(param_1 + 0xc38) = lVar4;
          *(longlong *)(param_1 + 0xc10) = lVar15;
          *(longlong *)(param_1 + 0xc18) = lVar17;
          *(longlong *)(param_1 + 0xc20) = local_b18;
          *(undefined1 *)(param_1 + 0xc40) = 0;
          FUN_140469a10(param_1 + 0xc48,param_1 + 0xaa8,0x1a0);
          *(undefined1 *)(param_1 + 0xf88) = 0;
          goto LAB_14015c493;
        }
        local_bd1._5_3_ = (undefined3)((ulonglong)local_b30 >> 0x28);
        local_bd1._1_4_ = local_b30._1_4_;
        if (lVar11 != -1) {
          FUN_1400011d8(lVar11,lVar3,1,1);
        }
        lVar11 = local_b18;
      }
      else {
        local_bd1._5_3_ = (undefined3)((ulonglong)local_b30 >> 0x28);
        local_bd1._1_4_ = local_b30._1_4_;
        lVar11 = local_b18;
        lVar15 = local_b28;
        lVar17 = lStack_b20;
        cVar7 = (char)local_b30;
      }
      FUN_140084d02(&local_548);
    }
    FUN_140085521(param_1 + 0x890);
    uVar18 = 1;
  }
  else {
    if (*(char *)(param_1 + 0xf90) != '\x03') {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f6f10;
      goto LAB_14015cb3a;
    }
    if (*(char *)(param_1 + 0xf88) == '\0') {
LAB_14015c493:
      FUN_140469a10(param_1 + 0xde8,param_1 + 0xc48,0x1a0);
    }
    else if (*(char *)(param_1 + 0xf88) != '\x03') {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14015cb3a;
    }
    if ((*(byte *)(param_1 + 0xf80) & 1) != 0) {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f4330;
LAB_14015cb3a:
      FUN_14046c400(ppuVar9);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(local_1c0,param_1 + 0xde8,0x168);
    local_908 = *(undefined8 *)(param_1 + 0xf78);
    local_918 = *(undefined4 *)(param_1 + 0xf68);
    uStack_914 = *(undefined4 *)(param_1 + 0xf6c);
    uStack_910 = *(undefined4 *)(param_1 + 0xf70);
    uStack_90c = *(undefined4 *)(param_1 + 0xf74);
    uVar18 = *(undefined8 *)(param_1 + 0xf50);
    uVar19 = *(undefined8 *)(param_1 + 0xf58);
    uVar1 = *(undefined8 *)(param_1 + 0xf60);
    FUN_14015cb41(&local_6d8,local_1c0);
    pcVar10 = (char *)CONCAT44(uStack_6d4,local_6d8);
    if (pcVar10 == (char *)0xffffffffffffffff) {
      pcVar10 = (char *)CONCAT44(uStack_6c4,local_6c8);
      local_ba8 = (char *)CONCAT44(uStack_6bc,uStack_6c0);
      uStack_ba0 = CONCAT44(uStack_6b4,local_6b8);
      local_b88 = CONCAT44(uStack_69c,uStack_6a0);
      local_b98 = uStack_6b0;
      uStack_b94 = uStack_6ac;
      uStack_b90 = local_6a8;
      uStack_b8c = uStack_6a4;
      FUN_1400011d8(uVar18,uVar19,1,1);
      *(undefined1 *)(param_1 + 0xf80) = 1;
      if (local_6d0 == (char *)0xfffffffffffffffe) {
        uVar8 = 3;
        *(undefined1 *)(param_1 + 0xf88) = 3;
        *(undefined1 *)(param_1 + 0xf90) = 3;
        uVar18 = 1;
        goto LAB_14015c96d;
      }
    }
    else {
      FUN_140469a10(local_2e8,local_698,0x128);
      local_318 = local_6c8;
      uStack_314 = uStack_6c4;
      uStack_310 = uStack_6c0;
      uStack_30c = uStack_6bc;
      local_308 = local_6b8;
      uStack_304 = uStack_6b4;
      uStack_300 = uStack_6b0;
      uStack_2fc = uStack_6ac;
      local_2f8 = local_6a8;
      uStack_2f4 = uStack_6a4;
      uStack_2f0 = uStack_6a0;
      uStack_2ec = uStack_69c;
      local_320 = local_6d0;
      local_328 = pcVar10;
      FUN_1400e95be(&local_b30,local_1d8 + 0x10,uVar19,uVar1);
      if ((int)local_b30 != -1) {
        local_bb0 = uVar19;
        FUN_140469a10(&local_548,&local_b30,0x218);
        FUN_1400851ba(&local_8f8,&local_b30);
        FUN_140193de0(&local_bc8,local_1e0 + 0x10);
        if ((int)local_bc8 == 1) {
          puVar14 = &local_b40;
          local_b38 = (undefined1)uStack_bb8;
          ppuVar20 = &PTR_s____cargo_registry_src_index_crat_140540088;
          ppuVar9 = &PTR_LAB_14053eb28;
        }
        else {
          lVar17 = CONCAT44(uStack_bbc,uStack_bc0);
          uVar13 = (undefined7)((ulonglong)&local_6c8 >> 8);
          uVar12 = CONCAT71(uVar13,(undefined1)uStack_bb8);
          lVar15 = lVar17 + 8;
          FUN_1400849c3(lVar15);
          FUN_140469a10(lVar15,&local_8f8,0x218);
          FUN_1400246e3(lVar17,uVar12 & 0xffffffff);
          FUN_140193de0(&local_8f8,local_2a0 + 0x10);
          if ((int)local_8f8 != 1) {
            lVar15 = CONCAT44(uStack_8ec,uStack_8f0);
            uVar12 = CONCAT71(uVar13,(undefined1)local_8e8);
            FUN_14010341b(&local_8f8);
            uVar6 = uStack_8ec;
            uVar5 = uStack_8f0;
            uStack_8f0 = (int)local_8f8;
            uStack_8ec = local_8f8._4_4_;
            uVar19 = CONCAT44(uStack_8e4,local_8e8);
            uVar1 = CONCAT44(uStack_8dc,uStack_8e0);
            local_850 = *(undefined4 *)(lVar15 + 4);
            local_84c = local_298;
            local_8f8 = (char *)CONCAT71(local_8f8._1_7_,0x13);
            local_8f8 = (char *)CONCAT44(local_3e8,(int)local_8f8);
            local_8e8 = uVar5;
            uStack_8e4 = uVar6;
            FUN_1403b46cb(&local_bc8,&local_328,&local_8f8);
            if (local_bc8 == (char *)0xffffffffffffffff) {
              FUN_1401069b0(&local_8f8,uVar19,uVar1);
              if (local_8f8 == (char *)0xfffffffffffffffe) {
                ppuVar20 = &PTR_s____cargo_registry_src_index_crat_140542620;
                ppuVar9 = (undefined **)&DAT_14053e708;
                puVar14 = &local_bd1;
                goto LAB_14015cb1e;
              }
              local_bc8 = (char *)CONCAT44(uStack_8ec,uStack_8f0);
              uStack_bc0 = local_8e8;
              uStack_bbc = uStack_8e4;
              if ((int)local_8f8 != -1) {
                pcVar10 = local_8f8;
                uStack_bb8 = local_8e8;
                uStack_bb4 = uStack_8e4;
                goto LAB_14015c77b;
              }
              *(undefined4 *)(lVar15 + 4) = local_3e8;
              pcVar10 = (char *)0xffffffffffffffff;
            }
            else {
              pcVar10 = local_bc8;
              uStack_8f0 = uStack_bc0;
              uStack_8ec = uStack_bbc;
LAB_14015c77b:
              local_8f8 = (char *)CONCAT44(uStack_8ec,uStack_8f0);
              uStack_8f0 = uStack_bb8;
              uStack_8ec = uStack_bb4;
            }
            FUN_14016ae32(uVar19,uVar1);
            FUN_1400246e3(lVar15,uVar12 & 0xffffffff);
            uVar19 = local_bb0;
            if ((int)pcVar10 == -1) {
              pcVar16 = (char *)0xffffffffffffffff;
            }
            else {
              local_ba8 = local_8f8;
              uStack_ba0 = CONCAT44(uStack_8ec,uStack_8f0);
              pcVar16 = &DAT_8000000000000000;
            }
            FUN_1400849c3(&local_548);
            goto LAB_14015c7cf;
          }
          local_bc8 = (char *)CONCAT44(uStack_8ec,uStack_8f0);
          puVar14 = &local_bc8;
          uStack_bc0 = CONCAT31(uStack_bc0._1_3_,(undefined1)local_8e8);
          ppuVar20 = &PTR_s____cargo_registry_src_index_crat_140542608;
          ppuVar9 = &PTR_LAB_14053eac8;
        }
LAB_14015cb1e:
        pcVar10 = "called `Result::unwrap()` on an `Err` value";
        uVar18 = 0x2b;
        goto LAB_14015cb23;
      }
      pcVar16 = (char *)0xffffffffffffffff;
LAB_14015c7cf:
      FUN_140084d02(&local_328);
      FUN_1400011d8(uVar18,uVar19,1,1);
      *(undefined1 *)(param_1 + 0xf80) = 1;
      local_6d0 = pcVar16;
    }
    FUN_14015cc77(param_1 + 0xde8);
    if (local_6d0 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_b78);
      if (local_b78 != (char *)0xffffffffffffffff) {
        uStack_8d0 = local_b50;
        local_8c8 = uStack_b48;
        uStack_8e0 = CONCAT31(uStack_b5f,uStack_b60);
        uStack_8ec = CONCAT31(uStack_b6b,(char)((uint)local_b6f >> 0x18));
        local_8e8 = CONCAT31((int3)uStack_b67,uStack_b68);
        uStack_8e4 = CONCAT31(uStack_b63,(char)((uint)uStack_b67 >> 0x18));
        uStack_8dc = uStack_b5c;
        local_8d8 = CONCAT44(uStack_b54,local_b58);
        local_8f8 = local_b78;
        uStack_8f0 = CONCAT31((int3)local_b6f,local_b70);
        local_548 = (char *)&local_b30;
        local_b30 = 0;
        local_b28 = 1;
        lStack_b20 = 0;
        local_538 = 0x60000020;
        uStack_540 = &PTR_DAT_140542088;
        cVar7 = FUN_1403be485();
        lVar15 = local_b30;
        lVar17 = local_b28;
        lVar11 = lStack_b20;
        goto joined_r0x00014015ca27;
      }
      local_bd1._5_3_ = uStack_b6b;
      local_bd1._1_4_ = local_b6f;
      lVar15 = CONCAT35(uStack_b63,CONCAT41(uStack_b67,uStack_b68));
      lVar17 = CONCAT44(uStack_b5c,CONCAT31(uStack_b5f,uStack_b60));
      lVar11 = CONCAT44(uStack_b54,local_b58);
      uVar18 = 0;
      cVar7 = local_b70;
    }
    else {
      uStack_8f0 = SUB84(pcVar10,0);
      uStack_8ec = (undefined4)((ulonglong)pcVar10 >> 0x20);
      local_8e8 = SUB84(local_ba8,0);
      uStack_8e4 = (undefined4)((ulonglong)local_ba8 >> 0x20);
      uStack_8e0 = (undefined4)uStack_ba0;
      uStack_8dc = (undefined4)((ulonglong)uStack_ba0 >> 0x20);
      local_8d8 = CONCAT44(uStack_b94,local_b98);
      uStack_8d0 = CONCAT44(uStack_b8c,uStack_b90);
      local_8c8 = local_b88;
      local_548 = (char *)&local_b30;
      local_b30 = 0;
      local_b28 = 1;
      lStack_b20 = 0;
      local_538 = 0x60000020;
      uStack_540 = &PTR_DAT_140542088;
      local_8f8 = local_6d0;
      cVar7 = FUN_1403be485();
      lVar15 = local_b30;
      lVar17 = local_b28;
      lVar11 = lStack_b20;
joined_r0x00014015ca27:
      local_b30 = lVar15;
      local_b28 = lVar17;
      lStack_b20 = lVar11;
      if (cVar7 != '\0') {
        ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000;
        pcVar10 = "a Display implementation returned an error unexpectedly";
        ppuVar9 = (undefined **)&DAT_14053ecc8;
        puVar14 = &local_bd1;
        uVar18 = 0x37;
LAB_14015cb23:
        FUN_14046c2c0(pcVar10,uVar18,puVar14,ppuVar9,ppuVar20);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_1400827b6(&local_8f8);
      uVar18 = 1;
      cVar7 = '\x03';
    }
    *(undefined1 *)(param_1 + 0xf88) = 1;
    FUN_140085521(param_1 + 0x890);
  }
  FUN_1400855b0(param_1 + 0xa90);
  *(undefined1 *)(param_1 + 0xf90) = 1;
  FUN_14015ccdc(param_1 + 0x890);
  uStack_563 = local_bd1._5_3_;
  uStack_567 = local_bd1._1_4_;
  local_570 = uVar18;
  local_568 = cVar7;
  local_560 = lVar15;
  local_558 = lVar17;
  local_550 = lVar11;
  FUN_140469a10(&local_8f8,param_1,0x168);
  local_538 = *(undefined8 *)(param_1 + 0x178);
  local_548 = *(char **)(param_1 + 0x168);
  uStack_540 = *(undefined ***)(param_1 + 0x170);
  FUN_14009f6b9(&local_8f8,*(undefined8 *)(param_1 + 0x180),&local_570,&local_548,
                CONCAT44(uVar21,*(undefined4 *)(param_1 + 0xf98)),*(undefined4 *)(param_1 + 0xf9c));
  uVar8 = 1;
  uVar18 = 0;
LAB_14015c96d:
  *(undefined1 *)(param_1 + 4000) = uVar8;
  return uVar18;
}


