// FUN_1402e0995 @ 1402e0995 size=1796

void FUN_1402e0995(undefined8 *param_1,undefined4 *param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  code *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  char cVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  longlong lVar12;
  undefined1 *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined4 uStack_3c0;
  undefined3 uStack_3bc;
  ulonglong local_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined4 local_388;
  undefined4 uStack_384;
  undefined8 uStack_380;
  undefined1 *local_378;
  ulonglong local_368;
  longlong local_360;
  undefined8 local_358;
  undefined4 local_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined1 *local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined1 *puStack_328;
  undefined1 *local_320;
  undefined1 *local_318;
  longlong local_310;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  longlong local_2f8;
  undefined1 *local_2f0;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 local_2e0;
  undefined4 uStack_2dc;
  undefined1 *puStack_2d8;
  undefined1 *local_2d0;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined1 *local_2b0;
  undefined1 *local_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined1 *local_280;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  longlong local_148;
  ulonglong local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 *local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined1 *puStack_110;
  undefined1 *local_108;
  longlong local_c0;
  ulonglong local_b8;
  
  local_168 = *param_2;
  uStack_164 = param_2[1];
  uStack_160 = param_2[2];
  uStack_15c = param_2[3];
  local_158 = param_2[4];
  uStack_154 = param_2[5];
  uStack_150 = param_2[6];
  uStack_14c = param_2[7];
  plVar1 = (longlong *)param_3[0x14];
  (**(code **)(plVar1[0xf] + 0x20))(&local_2c0,plVar1[0xe]);
  if ((char)local_2c0 != -1) {
    uStack_3bc = (undefined3)((ulonglong)local_2c0 >> 0x28);
    uStack_3c0 = local_2c0._1_4_;
    uStack_390 = CONCAT44(uStack_29c,uStack_2a0);
    local_398 = local_2a8;
    local_388 = local_298;
    uStack_384 = uStack_294;
    uStack_380 = (undefined1 *)CONCAT44(uStack_28c,uStack_290);
    local_378 = (undefined1 *)CONCAT44(uStack_284,local_288);
    FUN_1402db98e(param_2 + 8);
    puVar11 = local_2b0;
    puVar13 = local_2b8;
    cVar8 = (char)local_2c0;
LAB_1402e0a4c:
    local_2b8._0_5_ = CONCAT41(uStack_3c0,cVar8);
    local_2b8 = (undefined1 *)CONCAT44(CONCAT31(uStack_3bc,uStack_3c0._3_1_),(undefined4)local_2b8);
    uStack_2a0 = (undefined4)local_398;
    uStack_29c = local_398._4_4_;
    local_298 = (undefined4)uStack_390;
    uStack_294 = uStack_390._4_4_;
    uStack_290 = local_388;
    uStack_28c = uStack_384;
    local_288 = (undefined4)uStack_380;
    uStack_284 = uStack_380._4_4_;
    local_280 = local_378;
    local_2c0 = 2;
    plVar2 = (longlong *)param_3[0x10];
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    local_2b0 = puVar13;
    local_2a8 = puVar11;
    if (*plVar2 == 0) {
      FUN_1403f2034(plVar2,param_3[0x11]);
    }
    if (*param_3 != -3) {
      FUN_140328af1(param_3);
    }
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140324daf(plVar1);
    }
    plVar1 = (longlong *)param_3[0x15];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,param_3[0x16]);
    }
    goto LAB_1402e0fad;
  }
  puVar5 = &local_2c0;
  local_2f8 = *(longlong *)(param_2 + 0xc);
  local_308 = param_2[8];
  uStack_304 = param_2[9];
  uStack_300 = param_2[10];
  uStack_2fc = param_2[0xb];
  puStack_2d8 = local_2b8;
  local_2d0 = local_2b0;
  local_2f0 = (undefined1 *)0xffffffffffffffff;
  (**(code **)(local_2b0 + 0x28))
            (puVar5,local_2b8 + (*(longlong *)(local_2b0 + 0x10) - 1U & 0xfffffffffffffff0) + 0x10);
  puVar11 = local_2b0;
  puVar13 = local_2b8;
  lVar15 = local_2c0;
  if (local_2c0 == -2) {
    local_358 = CONCAT62(local_358._2_6_,0x114);
LAB_1402e0b6a:
    lVar15 = local_2f8;
    uVar9 = (undefined1)local_308;
    uStack_3c0._0_3_ = (undefined3)((uint)local_308 >> 8);
    uStack_3c0._3_1_ = (undefined1)uStack_304;
    uStack_3bc = (undefined3)((uint)uStack_304 >> 8);
    lVar12 = CONCAT44(uStack_2fc,uStack_300);
    local_398 = local_2f0;
    uStack_390 = CONCAT44(uStack_2e4,uStack_2e8);
    local_388 = local_2e0;
    uStack_384 = uStack_2dc;
    uStack_380 = puStack_2d8;
    local_378 = local_2d0;
    FUN_1403010fd(&local_358);
  }
  else {
    lVar12 = CONCAT44(uStack_2fc,uStack_300);
    local_2c0 = CONCAT71(local_2c0._1_7_,4);
    local_310 = local_2f8;
    if (local_2f8 == 0) {
      local_358 = CONCAT71(local_358._1_7_,4);
      uVar10 = 4;
LAB_1402e0c96:
      if (lVar15 != -1) {
        FUN_1400011d8(lVar15,puVar13,1,1);
      }
    }
    else {
      FUN_1403010fd(&local_2c0);
      FUN_140329df2(&local_148,*(undefined8 *)(lVar12 + 8),*(undefined8 *)(lVar12 + 0x10));
      if (local_148 == -2) {
        local_358 = local_140;
        local_350 = local_138;
        uStack_34c = uStack_134;
        uStack_348 = uStack_130;
        uStack_344 = uStack_12c;
        local_340 = local_128;
        uStack_338 = uStack_120;
        local_330 = local_118;
        puStack_328 = puStack_110;
        local_320 = local_108;
        puVar5 = (undefined8 *)(ulonglong)((uint)(local_140 >> 8) & 1);
        uVar10 = (uint)local_140;
        goto LAB_1402e0c96;
      }
      local_318 = puVar11;
      local_360 = lVar12;
      if (local_b8 < 0x80) {
        local_368 = local_140;
        lVar14 = local_b8 + 2;
        local_2b8 = (undefined1 *)FUN_140361f10(0,lVar14);
        if (local_2b8 == (undefined1 *)0x0) {
LAB_1402e108f:
          uVar7 = 1;
LAB_1402e0d7d:
          FUN_14046a627(uVar7,lVar14);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        *local_2b8 = 0x30;
        local_2b8[1] = (char)local_b8;
        local_2b0 = (undefined1 *)0x2;
        local_2c0 = lVar14;
      }
      else {
        local_3a0 = local_b8 >> 0x38 | (local_b8 & 0xff000000000000) >> 0x28 |
                    (local_b8 & 0xff0000000000) >> 0x18 | (local_b8 & 0xff00000000) >> 8 |
                    (local_b8 & 0xff000000) << 8 | (local_b8 & 0xff0000) << 0x18 |
                    (local_b8 & 0xff00) << 0x28 | local_b8 << 0x38;
        lVar12 = 0;
        while (*(char *)((longlong)&local_3a0 + lVar12) == '\0') {
          lVar12 = lVar12 + 1;
          if (lVar12 == 8) {
            FUN_14046c120("assertion failed: leading_zero_bytes < size.len()",0x31,
                          &PTR_s____cargo_registry_src_index_crat_140572ab0);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
        }
        lVar14 = (local_b8 - lVar12) + 10;
        if (lVar14 < 0) {
          uVar7 = 0;
          goto LAB_1402e0d7d;
        }
        local_368 = local_140;
        local_2b8 = (undefined1 *)FUN_140361f10(0,lVar14);
        if (local_2b8 == (undefined1 *)0x0) goto LAB_1402e108f;
        *local_2b8 = 0x30;
        local_2b8[1] = -0x78 - (char)lVar12;
        local_2b0 = (undefined1 *)0x2;
        local_2c0 = lVar14;
        FUN_140348900(&local_2c0,(longlong)&local_3a0 + lVar12,&local_398);
      }
      FUN_140348900(&local_2c0,local_c0,local_b8 + local_c0);
      puVar11 = local_2b8;
      lVar14 = local_2c0;
      if ((local_318 == local_2b0) &&
         (iVar4 = memcmp(puVar13,local_2b8,(size_t)local_318), iVar4 == 0)) {
        uVar10 = 0xff;
      }
      else {
        local_358 = local_358 & 0xffffffffffff0000;
        uVar10 = 0x14;
      }
      lVar12 = local_360;
      local_358 = CONCAT71(local_358._1_7_,(char)uVar10);
      if (local_148 != -1) {
        FUN_1400011d8(local_148,local_368,1,1);
      }
      if (lVar15 != -1) {
        FUN_1400011d8(lVar15,puVar13,1,1);
      }
      if (lVar14 != -1) {
        FUN_1400011d8(lVar14,puVar11,1,1);
      }
      puVar5 = (undefined8 *)0x0;
    }
    cVar8 = (char)uVar10;
    if (cVar8 == '\x14') {
      cVar8 = '\x14';
      if (((ulonglong)puVar5 & 1) == 0) goto LAB_1402e100b;
      goto LAB_1402e0b6a;
    }
    if ((uVar10 & 0xff) != 0xff) {
LAB_1402e100b:
      uStack_3bc = (undefined3)(local_358 >> 0x28);
      uStack_3c0 = local_358._1_4_;
      puVar13 = (undefined1 *)CONCAT44(uStack_34c,local_350);
      puVar11 = (undefined1 *)CONCAT44(uStack_344,uStack_348);
      local_398 = local_340;
      uStack_390 = uStack_338;
      local_388 = (undefined4)local_330;
      uStack_384 = local_330._4_4_;
      uStack_380 = puStack_328;
      local_378 = local_320;
      FUN_14032b4b3(&local_308);
      goto LAB_1402e0a4c;
    }
    uStack_3c0._0_3_ = (undefined3)((uint)local_308 >> 8);
    uStack_3c0._3_1_ = (undefined1)uStack_304;
    uStack_3bc = (undefined3)((uint)uStack_304 >> 8);
    local_388 = local_2e0;
    uStack_384 = uStack_2dc;
    local_398 = local_2f0;
    uStack_390 = CONCAT44(uStack_2e4,uStack_2e8);
    uStack_380 = puStack_2d8;
    local_378 = local_2d0;
    lVar15 = local_310;
    uVar9 = (undefined1)local_308;
  }
  puVar5 = (undefined8 *)FUN_140361f10(0,0x50);
  if (puVar5 == (undefined8 *)0x0) {
    uVar7 = 0x50;
  }
  else {
    *puVar5 = 1;
    puVar5[1] = 1;
    *(undefined1 *)(puVar5 + 2) = uVar9;
    *(undefined4 *)((longlong)puVar5 + 0x11) = uStack_3c0;
    *(uint *)((longlong)puVar5 + 0x14) = CONCAT31(uStack_3bc,uStack_3c0._3_1_);
    puVar5[3] = lVar12;
    puVar5[4] = lVar15;
    *(undefined4 *)(puVar5 + 5) = (undefined4)local_398;
    *(undefined4 *)((longlong)puVar5 + 0x2c) = local_398._4_4_;
    *(undefined4 *)(puVar5 + 6) = (undefined4)uStack_390;
    *(undefined4 *)((longlong)puVar5 + 0x34) = uStack_390._4_4_;
    *(undefined4 *)(puVar5 + 7) = local_388;
    *(undefined4 *)((longlong)puVar5 + 0x3c) = uStack_384;
    *(undefined4 *)(puVar5 + 8) = (undefined4)uStack_380;
    *(undefined4 *)((longlong)puVar5 + 0x44) = uStack_380._4_4_;
    puVar5[9] = local_378;
    puVar6 = (undefined8 *)FUN_140361f10(0,0x18);
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = 1;
      puVar6[1] = 1;
      puVar6[2] = puVar5;
      FUN_14032b67c(&local_2c0,param_3,puVar6,&PTR_LAB_1405511a8);
      if ((int)local_2c0 != 2) {
        FUN_140469a10(param_1,&local_2c0,0x158);
        return;
      }
LAB_1402e0fad:
      local_358 = local_358 & 0xffffffffffff0000;
      uVar7 = FUN_1402afd31(&local_358,&local_2b8);
      param_1[1] = uVar7;
      *param_1 = 2;
      return;
    }
    uVar7 = 0x18;
  }
  FUN_14046a644(8,uVar7);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


