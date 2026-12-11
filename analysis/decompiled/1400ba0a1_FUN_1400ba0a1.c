// FUN_1400ba0a1 @ 1400ba0a1 size=3034

undefined8 FUN_1400ba0a1(undefined **param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  code *pcVar3;
  int iVar4;
  uint7 uVar5;
  char cVar6;
  undefined1 uVar7;
  undefined **ppuVar8;
  undefined8 *puVar9;
  undefined ***pppuVar10;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined **ppuVar13;
  longlong lVar14;
  undefined **ppuVar15;
  longlong lVar16;
  undefined **ppuVar17;
  undefined **ppuVar18;
  char *pcVar19;
  undefined *in_stack_fffffffffffffc38;
  undefined4 uVar20;
  int iStack_3b0;
  undefined3 uStack_3ac;
  undefined1 local_3a9;
  undefined8 local_3a8;
  undefined **ppuStack_3a0;
  undefined **local_398;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 local_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined **local_370;
  undefined **local_368;
  undefined **local_360;
  undefined8 local_358;
  undefined *local_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  char **local_318;
  undefined **local_310;
  undefined **local_308;
  undefined *local_300;
  undefined *local_2f8;
  undefined8 local_2f0;
  undefined **local_2e8;
  undefined **local_2e0;
  undefined *local_2d8;
  undefined8 *local_2d0;
  undefined **local_2c8;
  undefined **local_2c0;
  char *local_2b8;
  undefined8 uStack_2b0;
  undefined **ppuStack_2a8;
  undefined **local_2a0;
  undefined **ppuStack_298;
  undefined **local_290 [14];
  char *local_220;
  char local_218;
  undefined4 local_217;
  undefined3 uStack_213;
  undefined **local_210;
  undefined **local_208;
  undefined **local_200;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  char *local_1e8;
  undefined8 local_1e0;
  undefined **ppuStack_1d8;
  undefined **local_1d0;
  undefined **ppuStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  longlong local_160;
  undefined8 local_80;
  char local_78;
  int iStack_77;
  undefined3 uStack_73;
  undefined **local_70;
  undefined **local_68;
  undefined **local_60;
  
  if (*(char *)(param_1 + 0x188) == '\0') {
    FUN_140469a10(param_1 + 0xdc,param_1 + 0x31,0x558);
  }
  else if (*(char *)(param_1 + 0x188) != '\x03') {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400bac74;
  }
  if (*(char *)(param_1 + 0x186) != '\0') {
    if (*(char *)(param_1 + 0x186) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f6db0;
      goto LAB_1400bac74;
    }
    if (*(char *)(param_1 + 0x185) == '\0') {
LAB_1400ba59a:
      FUN_140469a10(param_1 + 0x163,param_1 + 0x141,0x110);
    }
    else if (*(char *)(param_1 + 0x185) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1400bac74;
    }
    local_2d0 = &uStack_2b0;
    local_2c8 = param_1 + 0xdc;
    if (((ulonglong)param_1[0x184] & 1) != 0) {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2cc0;
LAB_1400bac74:
      FUN_14046c400(ppuVar8);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_2c0 = param_1 + 0x163;
    FUN_140469a10(&local_1e8,local_2c0,0x98);
    local_3a8 = (undefined **)param_1[0x176];
    ppuStack_3a0 = (undefined **)param_1[0x177];
    local_398 = (undefined **)param_1[0x178];
    uStack_390 = *(undefined4 *)(param_1 + 0x179);
    uStack_38c = *(undefined4 *)((longlong)param_1 + 0xbcc);
    local_388 = *(undefined4 *)(param_1 + 0x17a);
    uStack_384 = *(undefined4 *)((longlong)param_1 + 0xbd4);
    uStack_380 = *(undefined4 *)(param_1 + 0x17b);
    uStack_37c = *(undefined4 *)((longlong)param_1 + 0xbdc);
    local_358 = param_1[0x182];
    puVar1 = param_1[0x183];
    local_2d8 = param_1[0x17c];
    ppuVar8 = (undefined **)param_1[0x17d];
    ppuVar15 = (undefined **)param_1[0x17e];
    ppuVar17 = (undefined **)param_1[0x17f];
    local_368 = (undefined **)param_1[0x180];
    puVar2 = param_1[0x181];
    local_308 = ppuStack_3a0 + (longlong)local_398;
    local_300 = *(undefined **)(local_358 + 0x18);
    local_2f8 = (undefined *)((longlong)local_300 + *(longlong *)(local_358 + 0x20) * 8);
    local_370 = param_1;
    local_350 = puVar1;
    local_310 = ppuStack_3a0;
    FUN_1400b430d(&local_348,&local_310);
    local_310 = (undefined **)CONCAT44(uStack_384,local_388);
    local_308 = local_310 + CONCAT44(uStack_37c,uStack_380);
    local_300 = *(undefined **)(puVar1 + 0x18);
    local_2f8 = local_300 + *(longlong *)(puVar1 + 0x20) * 8;
    FUN_1400b430d(&uStack_330,&local_310);
    ppuVar11 = local_328;
    lVar14 = 0;
    ppuVar18 = local_368;
    if (ppuVar17 == (undefined **)0xffffffffffffffff) {
      ppuVar18 = (undefined **)0x0;
    }
    local_318 = &local_1e8;
    lVar16 = (longlong)uStack_320 * 8;
    local_360 = ppuVar17;
    do {
      ppuVar17 = uStack_340;
      if (lVar16 == lVar14) {
        lVar16 = (longlong)local_338 * 8;
        lVar14 = 0;
        goto LAB_1400ba7d9;
      }
      in_stack_fffffffffffffc38 = puVar2;
      cVar6 = FUN_1403c4380(**(longlong **)((longlong)ppuVar11 + lVar14) + 0x10,ppuVar8,ppuVar15,
                            ppuVar18,puVar2);
      uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffc38 >> 0x20);
      lVar14 = lVar14 + 8;
    } while (cVar6 == '\0');
LAB_1400ba757:
    uStack_2b0 = local_2d8;
    ppuStack_298 = local_360;
    local_290[0] = local_368;
    param_1 = local_370;
    ppuVar11 = local_328;
    ppuVar17 = uStack_340;
    pcVar19 = (char *)0x800000000000002d;
    ppuStack_2a8 = ppuVar8;
    local_2a0 = ppuVar15;
    local_290[1] = (undefined **)puVar2;
    goto LAB_1400ba8e7;
  }
  ppuVar8 = param_1 + 0x11c;
  FUN_1400b2983(&local_1e8,param_1 + 0xdc);
  ppuVar11 = ppuStack_1c8;
  ppuVar17 = local_1d0;
  ppuVar15 = ppuStack_1d8;
  pcVar19 = local_1e8;
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffc38 >> 0x20);
  cVar6 = (char)local_1e0;
  local_358._0_7_ = (uint7)((ulonglong)local_1e0 >> 8);
  uVar5 = (uint7)local_358;
  puVar1 = local_358;
  local_358._0_4_ = (int)((ulonglong)local_1e0 >> 8);
  iVar4 = (int)local_358;
  local_358._3_4_ = (undefined4)((ulonglong)local_1e0 >> 0x20);
  local_358 = puVar1;
  if (local_1e8 == (char *)0xffffffffffffffff) {
    uStack_3ac = (undefined3)((ulonglong)local_1e0 >> 0x28);
    ppuVar11 = local_1d0;
    ppuVar15 = ppuStack_1c8;
    ppuVar17 = ppuStack_1d8;
    iStack_3b0 = iVar4;
  }
  else {
    puVar9 = &local_1c0;
    pppuVar10 = local_290;
    for (lVar14 = 0xe; lVar14 != 0; lVar14 = lVar14 + -1) {
      *pppuVar10 = (undefined **)*puVar9;
      puVar9 = puVar9 + 1;
      pppuVar10 = pppuVar10 + 1;
    }
    ppuVar18 = param_1 + 0xdc;
    uStack_2b0 = (undefined *)(((ulonglong)uVar5 & 0xffffffff) << 8);
    uStack_2b0 = (undefined *)CONCAT44(local_358._3_4_,(undefined4)uStack_2b0);
    local_2b8 = pcVar19;
    uStack_2b0 = (undefined *)CONCAT71(uStack_2b0._1_7_,cVar6);
    ppuStack_2a8 = ppuVar15;
    local_2a0 = ppuVar17;
    ppuStack_298 = ppuVar11;
    FUN_1400b2a19(&local_1e8,ppuVar18,ppuVar8);
    uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffc38 >> 0x20);
    local_2f0._0_7_ = (uint7)((ulonglong)local_1e0 >> 8);
    uVar5 = (uint7)local_2f0;
    puVar1 = local_2f0;
    local_2f0._0_4_ = (int)((ulonglong)local_1e0 >> 8);
    iVar4 = (int)local_2f0;
    local_2f0._3_4_ = (undefined4)((ulonglong)local_1e0 >> 0x20);
    local_2f0 = puVar1;
    if (local_1e8 == (char *)0xffffffffffffffff) {
      uStack_3ac = (undefined3)((ulonglong)local_1e0 >> 0x28);
      ppuVar11 = local_1d0;
      ppuVar15 = ppuStack_1c8;
      ppuVar17 = ppuStack_1d8;
      cVar6 = (char)local_1e0;
      iStack_3b0 = iVar4;
    }
    else {
      uStack_340 = (undefined **)(((ulonglong)uVar5 & 0xffffffff) << 8);
      uStack_340 = (undefined **)CONCAT44(local_2f0._3_4_,(undefined4)uStack_340);
      local_348 = local_1e8;
      uStack_340 = (undefined **)CONCAT71(uStack_340._1_7_,(char)local_1e0);
      local_338 = ppuStack_1d8;
      uStack_330 = local_1d0;
      local_328 = ppuStack_1c8;
      uStack_320 = local_1c0;
      uStack_1b8 = "opener";
      local_1b0 = 6;
      local_1e8 = "open_url";
      local_1e0 = 8;
      ppuStack_1d8 = (undefined **)0x1404f6dc8;
      local_1d0 = (undefined **)&DAT_0000000b;
      ppuStack_1c8 = ppuVar18;
      local_1c0 = ppuVar8;
      FUN_1400b3762(&local_3a8);
      ppuVar13 = local_398;
      ppuVar15 = ppuStack_3a0;
      uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffc38 >> 0x20);
      if ((char)local_3a8 == -1) {
        local_310 = ppuStack_3a0;
        local_308 = local_398;
        uStack_1b8 = "opener";
        local_1b0 = 6;
        local_1e8 = "open_url";
        local_1e0 = 8;
        ppuStack_1d8 = (undefined **)0x140564662;
        local_1d0 = (undefined **)0x3;
        ppuStack_1c8 = ppuVar18;
        local_1c0 = ppuVar8;
        FUN_1400b4016(&local_3a8);
        ppuVar11 = local_398;
        ppuVar17 = ppuStack_3a0;
        uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffc38 >> 0x20);
        cVar6 = (char)local_3a8;
        if ((char)local_3a8 != -1) {
          uStack_3ac = (undefined3)((ulonglong)local_3a8 >> 0x28);
          iStack_3b0 = local_3a8._1_4_;
          ppuVar15 = (undefined **)CONCAT44(uStack_38c,uStack_390);
          FUN_1400b4142(&local_310);
          FUN_1400b3fb8(&local_348);
          goto LAB_1400ba3e3;
        }
        local_370 = ppuVar13;
        local_368 = ppuVar15;
        local_360 = (undefined **)CONCAT44(uStack_38c,uStack_390);
        uStack_1b8 = "opener";
        local_1b0 = 6;
        local_1e8 = "open_url";
        local_1e0 = 8;
        ppuStack_1d8 = (undefined **)0x1404f6dd3;
        local_1d0 = (undefined **)&DAT_00000004;
        ppuStack_1c8 = param_1 + 0xdc;
        local_1c0 = ppuVar8;
        FUN_1400b4172(&local_3a8);
        ppuVar13 = local_398;
        ppuVar18 = ppuStack_3a0;
        uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffc38 >> 0x20);
        cVar6 = (char)local_3a8;
        if ((char)local_3a8 == -1) {
          FUN_140469a10(param_1 + 0x11f,&local_2b8,0x98);
          *(undefined4 *)(param_1 + 0x132) = (undefined4)local_348;
          *(undefined4 *)((longlong)param_1 + 0x994) = local_348._4_4_;
          *(undefined4 *)(param_1 + 0x133) = (undefined4)uStack_340;
          *(undefined4 *)((longlong)param_1 + 0x99c) = uStack_340._4_4_;
          *(undefined4 *)(param_1 + 0x134) = (undefined4)local_338;
          *(undefined4 *)((longlong)param_1 + 0x9a4) = local_338._4_4_;
          *(undefined4 *)(param_1 + 0x135) = (undefined4)uStack_330;
          *(undefined4 *)((longlong)param_1 + 0x9ac) = uStack_330._4_4_;
          *(undefined4 *)(param_1 + 0x136) = (undefined4)local_328;
          *(undefined4 *)((longlong)param_1 + 0x9b4) = local_328._4_4_;
          *(undefined4 *)(param_1 + 0x137) = (undefined4)uStack_320;
          *(undefined4 *)((longlong)param_1 + 0x9bc) = uStack_320._4_4_;
          param_1[0x13e] = (undefined *)local_368;
          param_1[0x13f] = (undefined *)local_370;
          param_1[0x138] = (undefined *)ppuVar17;
          param_1[0x139] = (undefined *)ppuVar11;
          param_1[0x13a] = (undefined *)local_360;
          param_1[0x13b] = (undefined *)ppuStack_3a0;
          param_1[0x13c] = (undefined *)local_398;
          param_1[0x13d] = (undefined *)CONCAT44(uStack_38c,uStack_390);
          *(undefined1 *)(param_1 + 0x140) = 0;
          FUN_140469a10(param_1 + 0x141,param_1 + 0x11f,0x110);
          *(undefined1 *)(param_1 + 0x185) = 0;
          goto LAB_1400ba59a;
        }
        uStack_3ac = (undefined3)((ulonglong)local_3a8 >> 0x28);
        iStack_3b0 = local_3a8._1_4_;
        ppuVar15 = (undefined **)CONCAT44(uStack_38c,uStack_390);
        FUN_1400011d8(ppuVar17,ppuVar11,1,1);
        FUN_1400b4142(&local_310);
      }
      else {
        uStack_3ac = (undefined3)((ulonglong)local_3a8 >> 0x28);
        iStack_3b0 = local_3a8._1_4_;
        ppuVar15 = (undefined **)CONCAT44(uStack_38c,uStack_390);
        ppuVar18 = ppuStack_3a0;
        cVar6 = (char)local_3a8;
      }
      FUN_1400b3fb8(&local_348);
      ppuVar11 = ppuVar13;
      ppuVar17 = ppuVar18;
    }
LAB_1400ba3e3:
    FUN_14007ea27(&local_2b8);
  }
  ppuVar18 = param_1 + 0xdc;
  FUN_140085521(ppuVar18);
  uVar12 = 1;
  goto LAB_1400bab5a;
  while( true ) {
    in_stack_fffffffffffffc38 = puVar2;
    cVar6 = FUN_1403c4380(**(longlong **)((longlong)ppuVar17 + lVar14) + 0x10,ppuVar8,ppuVar15,
                          ppuVar18,puVar2);
    uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffc38 >> 0x20);
    lVar14 = lVar14 + 8;
    if (cVar6 != '\0') break;
LAB_1400ba7d9:
    uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffc38 >> 0x20);
    if (lVar16 == lVar14) goto LAB_1400ba757;
  }
  FUN_1400b449a(*(undefined8 *)(local_160 + 0x14b8));
  param_1 = local_370;
  local_2f0 = local_2d8;
  local_2e8 = ppuVar8;
  local_2e0 = ppuVar15;
  if (local_360 == (undefined **)0xffffffffffffffff) {
    local_310 = (undefined **)0xffffffffffffffff;
  }
  else if ((puVar2 == (undefined *)0xc) &&
          (*(int *)(local_368 + 1) == 0x72657377 && *local_368 == (undefined *)0x6f72427070416e69))
  {
    FUN_1400011d8(local_360,local_368,1,1);
    local_310 = (undefined **)0xffffffffffffffff;
  }
  else {
    local_310 = local_360;
    local_308 = local_368;
    local_300 = puVar2;
  }
  FUN_1400b4613(&local_2b8,&local_2f0,&local_310);
  pcVar19 = local_2b8;
LAB_1400ba8e7:
  FUN_1400011d8(local_348,ppuVar17,8,8);
  FUN_1400011d8(uStack_330,ppuVar11,8,8);
  FUN_1400b4142(&local_358);
  FUN_1400b3fb8(&local_3a8);
  FUN_14007ea27(&local_1e8);
  *(undefined1 *)(param_1 + 0x184) = 1;
  if (pcVar19 == (char *)0xfffffffffffffffe) {
    uVar7 = 3;
    *(undefined1 *)(param_1 + 0x185) = 3;
    *(undefined1 *)(param_1 + 0x186) = 3;
    uVar12 = 1;
    goto LAB_1400babfb;
  }
  FUN_1400bac7b(local_2c0);
  if (pcVar19 == (char *)0xffffffffffffffff) {
    FUN_14009f61f(&local_220);
    if (local_220 != (char *)0xffffffffffffffff) {
      local_1c0 = (undefined **)CONCAT44(uStack_1f4,local_1f8);
      uStack_1b8 = (char *)CONCAT44(uStack_1ec,uStack_1f0);
      local_1e0 = CONCAT44(CONCAT31(uStack_213,local_217._3_1_),local_217 << 8);
      local_1d0 = local_208;
      ppuStack_1c8 = local_200;
      local_1e8 = local_220;
      local_1e0 = CONCAT71(local_1e0._1_7_,local_218);
      ppuStack_1d8 = local_210;
      local_3a8 = (undefined **)0x0;
      ppuStack_3a0 = (undefined **)0x1;
      local_398 = (undefined **)0x0;
      local_338 = (undefined **)0x60000020;
      uStack_340 = &PTR_DAT_140542088;
      local_348 = (char *)&local_3a8;
      cVar6 = FUN_1403be485();
      ppuVar15 = local_398;
      ppuVar11 = ppuStack_3a0;
      ppuVar17 = local_3a8;
      if (cVar6 != '\0') goto LAB_1400bac39;
      FUN_1400827b6(&local_1e8);
      goto LAB_1400bab34;
    }
    uStack_3ac = uStack_213;
    iStack_3b0 = local_217;
    uVar12 = 0;
    ppuVar11 = local_208;
    ppuVar15 = local_200;
    ppuVar17 = local_210;
    cVar6 = local_218;
  }
  else {
    local_1e0 = *local_2d0;
    ppuStack_1d8 = (undefined **)local_2d0[1];
    local_1d0 = (undefined **)local_2d0[2];
    ppuStack_1c8 = (undefined **)local_2d0[3];
    local_1c0 = (undefined **)local_2d0[4];
    uStack_1b8 = (char *)local_2d0[5];
    local_1e8 = pcVar19;
    FUN_1400b0393(&local_348,&local_1e8);
    FUN_1400b049c(&local_1e8);
    if ((char)local_348 == -1) {
      local_310 = uStack_340;
      local_3a8 = (undefined **)0x0;
      ppuStack_3a0 = (undefined **)0x1;
      local_398 = (undefined **)0x0;
      local_338 = (undefined **)0x60000020;
      uStack_340 = &PTR_DAT_140542088;
      local_348 = (char *)&local_3a8;
      cVar6 = FUN_14034e2be();
      ppuVar15 = local_398;
      ppuVar11 = ppuStack_3a0;
      ppuVar17 = local_3a8;
      if (cVar6 != '\0') {
LAB_1400bac39:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_3a9,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140068999(&local_310);
LAB_1400bab34:
      cVar6 = '\x03';
    }
    else {
      uStack_3ac = (undefined3)((ulonglong)local_348 >> 0x28);
      iStack_3b0 = local_348._1_4_;
      ppuVar11 = local_338;
      ppuVar15 = uStack_330;
      ppuVar17 = uStack_340;
      cVar6 = (char)local_348;
    }
    uVar12 = 1;
  }
  ppuVar18 = local_2c8;
  *(undefined1 *)(param_1 + 0x185) = 1;
  FUN_140085521(local_2c8);
  ppuVar8 = param_1 + 0x11c;
LAB_1400bab5a:
  FUN_1400855b0(ppuVar8);
  *(undefined1 *)(param_1 + 0x186) = 1;
  FUN_1400bacf8(ppuVar18);
  uStack_73 = uStack_3ac;
  iStack_77 = iStack_3b0;
  local_80 = uVar12;
  local_78 = cVar6;
  local_70 = ppuVar17;
  local_68 = ppuVar11;
  local_60 = ppuVar15;
  FUN_140469a10(&local_1e8,param_1,0x168);
  ppuStack_2a8 = (undefined **)param_1[0x2f];
  local_2b8 = param_1[0x2d];
  uStack_2b0 = param_1[0x2e];
  FUN_14009f6b9(&local_1e8,param_1[0x30],&local_80,&local_2b8,
                CONCAT44(uVar20,*(undefined4 *)(param_1 + 0x187)),
                *(undefined4 *)((longlong)param_1 + 0xc3c));
  uVar7 = 1;
  uVar12 = 0;
LAB_1400babfb:
  *(undefined1 *)(param_1 + 0x188) = uVar7;
  return uVar12;
}


