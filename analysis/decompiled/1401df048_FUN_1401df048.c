// FUN_1401df048 @ 1401df048 size=3852

void FUN_1401df048(longlong *param_1,longlong param_2,longlong *param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  double dVar3;
  longlong ****pppplVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  longlong ****pppplVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong ***ppplVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong ****pppplVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined1 *puVar18;
  longlong ****pppplVar19;
  longlong *plVar20;
  undefined4 uVar21;
  longlong ***ppplVar22;
  longlong *plVar23;
  longlong lVar24;
  longlong lVar25;
  code *pcVar26;
  ulonglong uVar27;
  undefined8 *puVar28;
  double dVar29;
  uint local_3fc;
  ulonglong local_3f8;
  uint local_3f0;
  uint local_3ec;
  longlong *local_3e8;
  longlong *local_3e0;
  ulonglong local_3d8;
  longlong ****local_3d0;
  longlong ***local_3c8;
  longlong ****local_3c0;
  longlong *local_3b8;
  undefined8 local_3b0;
  longlong *plStack_3a8;
  longlong *local_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  longlong ***local_388;
  undefined8 local_378;
  undefined8 uStack_370;
  longlong *local_368;
  longlong ****local_360;
  longlong ****pppplStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  longlong *local_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined2 local_328;
  undefined2 uStack_326;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 local_318;
  undefined8 uStack_310;
  longlong local_308;
  longlong *local_300;
  uint local_2f4;
  uint local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  longlong *local_2d8;
  longlong *local_2c8;
  undefined8 local_2c0;
  longlong ****local_2b8;
  longlong *local_2b0;
  longlong ***local_2a8;
  longlong ***local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 local_268;
  longlong ***local_198 [2];
  longlong ****local_188;
  longlong ****pppplStack_180;
  longlong local_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined8 local_80;
  longlong *local_78;
  longlong local_70;
  
  plVar23 = (longlong *)param_3[1];
  lVar24 = param_3[2];
  param_3[2] = 0;
  plVar10 = plVar23 + lVar24 * 0x28;
  plVar20 = plVar23;
  local_308 = param_2;
  local_300 = param_3;
  local_2b0 = param_1;
  if (lVar24 == 0) {
LAB_1401df14a:
    if (plVar10 != plVar23) {
      uVar16 = (ulonglong)((longlong)plVar10 - (longlong)plVar23) / 0x140;
      do {
        FUN_1401e025d(plVar23);
        plVar23 = plVar23 + 0x28;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
  }
  else {
    do {
      plVar23 = plVar20 + 0x28;
      lVar24 = *plVar20;
      if (lVar24 == -1) goto LAB_1401df14a;
      lVar25 = plVar20[1];
      lVar17 = plVar20[3];
      lVar2 = plVar20[4];
      FUN_140469a10(&local_298,plVar20 + 6,0x108);
      iVar7 = DestroyPhysicalMonitors(1,&local_298);
      if (iVar7 == 0) {
        GetLastError();
      }
      FUN_1400011d8(lVar24,lVar25,1,1);
      FUN_1400011d8(lVar17,lVar2,1,1);
      plVar20 = plVar23;
    } while (plVar23 != plVar10);
  }
  local_80 = 0;
  local_78 = (longlong *)&DAT_00000008;
  local_70 = 0;
  EnumDisplayMonitors((HDC)0x0,(LPCRECT)0x0,FUN_1401e1dcb,(LPARAM)&local_80);
  local_378 = (longlong *)0x0;
  uStack_370 = 8;
  local_368 = (longlong *)0x0;
  uVar12 = local_80;
  plVar23 = local_78;
  uVar16 = 0;
  if (local_70 != 0) {
    local_3b8 = local_78 + local_70;
    uVar16 = 0;
    ppplVar22 = (longlong ***)0x0;
    local_2c0 = local_80;
    local_2c8 = local_78;
    plVar20 = local_78;
LAB_1401df20d:
    plVar23 = local_3b8;
    ppplVar11 = ppplVar22;
    pcVar26 = GetNumberOfPhysicalMonitorsFromHMONITOR_exref;
    local_3f8 = uVar16;
    do {
      lVar24 = *plVar20;
      plVar20 = plVar20 + 1;
      ppplVar22 = (longlong ***)((longlong)ppplVar11 + 1);
      local_3fc = 0;
      local_2a8 = ppplVar11;
      iVar7 = (*pcVar26)(lVar24,&local_3fc);
      uVar14 = local_3fc;
      if (iVar7 == 0) {
        GetLastError();
      }
      else {
        uVar13 = (ulonglong)local_3fc;
        if (uVar13 != 0) {
          plVar23 = (longlong *)(uVar13 * 0x108);
          pppplVar8 = (longlong ****)FUN_140361f10(0,plVar23);
          if (pppplVar8 == (longlong ****)0x0) {
            uVar13 = 1;
            goto LAB_1401dff41;
          }
          uVar16 = 1;
          pppplVar15 = pppplVar8;
          if (uVar14 != 1) {
            lVar25 = uVar13 - 1;
            do {
              FUN_14046a0b0(pppplVar15,0,0x108);
              pppplVar15 = pppplVar15 + 0x21;
              lVar25 = lVar25 + -1;
            } while (lVar25 != 0);
            uVar16 = uVar13;
          }
          FUN_14046a0b0(pppplVar15,0,0x108);
          iVar7 = GetPhysicalMonitorsFromHMONITOR(lVar24,uVar16,pppplVar8);
          if (iVar7 != 0) goto LAB_1401df307;
          GetLastError();
          FUN_1400011d8(uVar13,pppplVar8,1,0x108);
          plVar23 = local_3b8;
          pcVar26 = GetNumberOfPhysicalMonitorsFromHMONITOR_exref;
        }
      }
      ppplVar11 = ppplVar22;
      if (plVar20 == plVar23) {
        uVar12 = local_2c0;
        plVar23 = local_2c8;
        uVar16 = local_3f8;
        break;
      }
    } while( true );
  }
LAB_1401df7a5:
  FUN_1400011d8(uVar12,plVar23,8,8);
  plVar20 = local_300;
  local_2d8 = local_368;
  local_2e8 = (uint)local_378;
  uStack_2e4 = local_378._4_4_;
  uStack_2e0 = (undefined4)uStack_370;
  uStack_2dc = uStack_370._4_4_;
  lVar24 = local_300[1];
  lVar25 = local_300[2];
  if (lVar25 != 0) {
    lVar17 = lVar24;
    do {
      FUN_1401e025d(lVar17);
      lVar17 = lVar17 + 0x140;
      lVar25 = lVar25 + -1;
    } while (lVar25 != 0);
  }
  FUN_1400011d8(*plVar20,lVar24,8,0x140);
  plVar20[2] = (longlong)local_2d8;
  *(undefined4 *)plVar20 = local_2e8;
  *(undefined4 *)((longlong)plVar20 + 4) = uStack_2e4;
  *(undefined4 *)(plVar20 + 1) = uStack_2e0;
  *(undefined4 *)((longlong)plVar20 + 0xc) = uStack_2dc;
  if (*local_2b0 == 0) {
    local_398 = (longlong *)0x0;
    uStack_390 = (longlong *)&DAT_00000008;
    local_388 = (longlong ***)0x0;
    ppplVar22 = (longlong ***)(longlong *)0x0;
  }
  else {
    FUN_140476c95(&local_298);
    if ((char)local_298 == -1) {
      ppplVar22 = uStack_280;
      local_360 = local_288;
      local_350 = uStack_290;
    }
    else {
      FUN_140420b76(&local_298);
      ppplVar22 = (longlong ***)0x0;
      local_360 = (longlong ****)&DAT_00000008;
      local_350 = (longlong ****)0x0;
    }
    uStack_348 = (code *)(local_360 + (longlong)ppplVar22 * 4);
    local_340 = (longlong *)0x0;
    pppplStack_358 = local_360;
    FUN_1401e1e3b(&local_188);
    if (local_188 == (longlong ****)0xffffffffffffffff) {
      ppplVar22 = (longlong ***)0x0;
      local_398 = (longlong *)0x0;
      uStack_390 = (longlong *)&DAT_00000008;
      local_388 = (longlong ***)0x0;
      FUN_140056a81(pppplStack_358,(ulonglong)((longlong)uStack_348 - (longlong)pppplStack_358) >> 5
                   );
      FUN_1400011d8(local_350,local_360,8,0x20);
    }
    else {
      plVar23 = (longlong *)FUN_140361f10(0,0xe0);
      if (plVar23 == (longlong *)0x0) {
        uVar13 = 8;
        plVar23 = (longlong *)0xe0;
        goto LAB_1401dff41;
      }
      plVar23[6] = CONCAT44(uStack_154,local_158);
      *(undefined4 *)(plVar23 + 4) = uStack_168;
      *(undefined4 *)((longlong)plVar23 + 0x24) = uStack_164;
      *(undefined4 *)(plVar23 + 5) = (undefined4)uStack_160;
      *(undefined4 *)((longlong)plVar23 + 0x2c) = uStack_160._4_4_;
      plVar23[2] = local_178;
      plVar23[3] = CONCAT44(uStack_16c,uStack_170);
      *plVar23 = (longlong)local_188;
      plVar23[1] = (longlong)pppplStack_180;
      local_3b0 = (longlong *)&DAT_00000004;
      local_3a0 = (longlong *)0x1;
      local_318 = local_340;
      local_328 = SUB82(local_350,0);
      uStack_326 = (undefined2)((ulonglong)local_350 >> 0x10);
      uStack_324 = local_350._4_4_;
      uStack_320 = (undefined4)uStack_348;
      uStack_31c = uStack_348._4_4_;
      local_338 = local_360;
      uStack_330 = (code *)pppplStack_358;
      lVar24 = 0;
      plStack_3a8 = plVar23;
      while( true ) {
        plVar10 = local_3a0;
        FUN_1401e1e3b(&local_298,&local_338);
        if (local_298 == (longlong ****)0xffffffffffffffff) break;
        if (plVar10 == local_3b0) {
          FUN_14046c962(&local_3b0,plVar10,1,8,0x38);
          plVar23 = plStack_3a8;
        }
        *(undefined8 *)(lVar24 + 0x68 + (longlong)plVar23) = local_268;
        puVar1 = (undefined4 *)(lVar24 + 0x58 + (longlong)plVar23);
        *puVar1 = (undefined4)uStack_278;
        puVar1[1] = uStack_278._4_4_;
        puVar1[2] = (undefined4)uStack_270;
        puVar1[3] = uStack_270._4_4_;
        puVar1 = (undefined4 *)(lVar24 + 0x48 + (longlong)plVar23);
        *puVar1 = (undefined4)local_288;
        puVar1[1] = local_288._4_4_;
        puVar1[2] = (undefined4)uStack_280;
        puVar1[3] = uStack_280._4_4_;
        puVar1 = (undefined4 *)(lVar24 + 0x38 + (longlong)plVar23);
        *puVar1 = (undefined4)local_298;
        puVar1[1] = local_298._4_4_;
        puVar1[2] = (undefined4)uStack_290;
        puVar1[3] = uStack_290._4_4_;
        local_3a0 = (longlong *)((longlong)plVar10 + 1);
        lVar24 = lVar24 + 0x38;
      }
      FUN_140056a81(uStack_330,
                    (ulonglong)(CONCAT44(uStack_31c,uStack_320) - (longlong)uStack_330) >> 5);
      FUN_1400011d8(CONCAT44(uStack_324,CONCAT22(uStack_326,local_328)),local_338,8,0x20);
      local_388 = (longlong ***)local_3a0;
      local_398 = local_3b0;
      uStack_390 = plStack_3a8;
      ppplVar22 = (longlong ***)local_3a0;
    }
  }
  uVar13 = 0;
  uVar27 = (ulonglong)((uint)uVar16 - (uint)ppplVar22);
  if ((uint)uVar16 < (uint)ppplVar22) {
    uVar27 = 0;
  }
  pppplVar8 = (longlong ****)plVar20[2];
  plVar23 = (longlong *)((longlong)pppplVar8 * 0x38);
  if ((longlong ****)0x249249249249249 < pppplVar8) {
LAB_1401df886:
LAB_1401dff41:
    FUN_14046a627(uVar13,plVar23);
                    /* WARNING: Does not return */
    pcVar26 = (code *)invalidInstructionException();
    (*pcVar26)();
  }
  lVar24 = plVar20[1];
  local_3f8 = uVar27;
  if (plVar23 == (longlong *)0x0) {
    ppplVar11 = (longlong ***)0x8;
    pppplVar15 = (longlong ****)0x0;
  }
  else {
    ppplVar11 = (longlong ***)FUN_140361f10(0,plVar23);
    pppplVar15 = pppplVar8;
    if (ppplVar11 == (longlong ***)0x0) {
      uVar13 = 8;
      goto LAB_1401df886;
    }
  }
  if (pppplVar8 == (longlong ****)0x0) {
    pppplVar19 = (longlong ****)0x0;
    uVar21 = (undefined4)local_3f8;
    lVar24 = local_308;
  }
  else {
    puVar28 = (undefined8 *)(lVar24 + 8);
    puVar18 = (undefined1 *)((longlong)ppplVar11 + 0x31);
    local_3d0 = pppplVar15;
    local_3c8 = ppplVar11;
    local_3c0 = pppplVar8;
    local_3b8 = (longlong *)ppplVar22;
    local_300 = plVar23;
    do {
      local_378 = (longlong *)CONCAT44(local_378._4_4_,*(undefined4 *)(puVar28 + 0x26));
      local_3b0 = (longlong *)CONCAT44(local_3b0._4_4_,*(undefined4 *)(puVar28 + 0x26));
      local_360 = (longlong ****)
                  CONCAT44(local_360._4_4_,*(undefined4 *)((longlong)puVar28 + 0x134));
      GetMonitorBrightness(puVar28[5],&local_378,&local_3b0,&local_360);
      FUN_140004610(&local_338,*puVar28,puVar28[1]);
      FUN_140004610(&local_188,puVar28[3],puVar28[4]);
      if ((uint)local_360 < (uint)local_378 || (uint)local_360 - (uint)local_378 == 0) {
        uVar6 = 0;
      }
      else {
        uVar14 = (uint)local_3b0 - (uint)local_378;
        if ((uint)local_3b0 < (uint)local_378) {
          uVar14 = 0;
        }
        dVar29 = (double)round(SUB84(((double)uVar14 / (double)((uint)local_360 - (uint)local_378))
                                     * 100.0,0));
        dVar3 = 100.0;
        if (dVar29 <= 100.0) {
          dVar3 = dVar29;
        }
        dVar29 = 0.0;
        if (0.0 <= dVar3) {
          dVar29 = dVar3;
        }
        dVar3 = 255.0;
        if (dVar29 <= 255.0) {
          dVar3 = dVar29;
        }
        uVar6 = (undefined1)(int)dVar3;
      }
      pppplVar19 = local_3c0;
      local_288 = (longlong ****)CONCAT44(uStack_324,CONCAT22(uStack_326,local_328));
      local_298 = local_338;
      pppplVar15 = local_298;
      uStack_290 = (longlong ****)uStack_330;
      pppplVar4 = uStack_290;
      uStack_270 = local_178;
      lVar25 = uStack_270;
      uStack_280 = (longlong ***)local_188;
      ppplVar22 = uStack_280;
      uStack_278 = (longlong)pppplStack_180;
      lVar24 = uStack_278;
      local_298._0_4_ = SUB84(local_338,0);
      local_298._4_4_ = (undefined4)((ulonglong)local_338 >> 0x20);
      uStack_290._0_4_ = SUB84(uStack_330,0);
      uStack_290._4_4_ = (undefined4)((ulonglong)uStack_330 >> 0x20);
      uStack_280._0_4_ = SUB84(local_188,0);
      uStack_280._4_4_ = (undefined4)((ulonglong)local_188 >> 0x20);
      uStack_278._0_4_ = SUB84(pppplStack_180,0);
      uStack_278._4_4_ = (undefined4)((ulonglong)pppplStack_180 >> 0x20);
      uStack_270._0_4_ = (undefined4)local_178;
      uStack_270._4_4_ = (undefined4)((ulonglong)local_178 >> 0x20);
      *(undefined4 *)(puVar18 + -0x11) = (undefined4)uStack_278;
      *(undefined4 *)(puVar18 + -0xd) = uStack_278._4_4_;
      *(undefined4 *)(puVar18 + -9) = (undefined4)uStack_270;
      *(undefined4 *)(puVar18 + -5) = uStack_270._4_4_;
      *(uint *)(puVar18 + -0x21) = CONCAT22(uStack_326,local_328);
      *(undefined4 *)(puVar18 + -0x1d) = uStack_324;
      *(undefined4 *)(puVar18 + -0x19) = (undefined4)uStack_280;
      *(undefined4 *)(puVar18 + -0x15) = uStack_280._4_4_;
      *(undefined4 *)(puVar18 + -0x31) = (undefined4)local_298;
      *(undefined4 *)(puVar18 + -0x2d) = local_298._4_4_;
      *(undefined4 *)(puVar18 + -0x29) = (undefined4)uStack_290;
      *(undefined4 *)(puVar18 + -0x25) = uStack_290._4_4_;
      puVar18[-1] = 1;
      *puVar18 = uVar6;
      puVar28 = puVar28 + 0x28;
      puVar18 = puVar18 + 0x38;
      pppplVar8 = (longlong ****)((longlong)pppplVar8 + -1);
      local_298 = pppplVar15;
      uStack_290 = pppplVar4;
      uStack_280 = ppplVar22;
      uStack_278 = lVar24;
      uStack_270 = lVar25;
    } while (pppplVar8 != (longlong ****)0x0);
    if ((longlong ****)((longlong)local_398 - (longlong)local_3b8) < local_3c0) {
      FUN_14046c962(&local_398,local_3b8,local_3c0,8,0x38);
      uVar21 = (undefined4)local_3f8;
      ppplVar22 = local_388;
    }
    else {
      uVar21 = (undefined4)local_3f8;
      pppplVar15 = local_3d0;
      ppplVar22 = (longlong ***)local_3b8;
      ppplVar11 = local_3c8;
      lVar24 = local_308;
      if (local_3c0 == (longlong ****)0x0) goto LAB_1401dfab8;
    }
    lVar24 = local_308;
    ppplVar11 = local_3c8;
    pppplVar15 = local_3d0;
    FUN_140469a10(uStack_390 + (longlong)ppplVar22 * 7,local_3c8,local_300);
  }
LAB_1401dfab8:
  local_388 = (longlong ***)((longlong)pppplVar19 + (longlong)ppplVar22);
  FUN_1400011d8(pppplVar15,ppplVar11,8,0x38);
  lVar25 = FUN_1401de1a5(*(longlong *)(*(longlong *)(lVar24 + 0x88) + 0x14b8) + 0x10);
  if (lVar25 == 0) {
    FUN_1404767de();
                    /* WARNING: Does not return */
    pcVar26 = (code *)invalidInstructionException();
    (*pcVar26)();
  }
  FUN_140193de0(&local_298,lVar25);
  pppplVar8 = uStack_290;
  uVar16 = CONCAT71((int7)((ulonglong)((longlong)pppplVar19 + (longlong)ppplVar22) >> 8),
                    (undefined1)local_288);
  FUN_1401dde62(uStack_290[2],uStack_290[3]);
  FUN_1400011d8(pppplVar8[1],pppplVar8[2],8,0x38);
  pppplVar8[3] = local_388;
  *(undefined4 *)(pppplVar8 + 1) = (undefined4)local_398;
  *(undefined4 *)((longlong)pppplVar8 + 0xc) = local_398._4_4_;
  *(undefined4 *)(pppplVar8 + 2) = (undefined4)uStack_390;
  *(undefined4 *)((longlong)pppplVar8 + 0x14) = uStack_390._4_4_;
  *(undefined4 *)(pppplVar8 + 7) = uVar21;
  if (pppplVar8[4] != (longlong ***)0xffffffffffffffff) {
    FUN_1400011d8(pppplVar8[4],pppplVar8[5],1,1);
  }
  pppplVar8[4] = (longlong ***)0xffffffffffffffff;
  *(undefined1 *)((longlong)pppplVar8 + 0x3c) = 1;
  FUN_1401dda0f(&local_338,pppplVar8[2],pppplVar8[3]);
  local_158 = *(undefined4 *)(pppplVar8 + 7);
  if (pppplVar8[4] == (longlong ***)0xffffffffffffffff) {
    local_298 = (longlong ****)0xffffffffffffffff;
  }
  else {
    FUN_140004610(&local_298,pppplVar8[5],pppplVar8[6]);
  }
  local_178 = CONCAT44(uStack_324,CONCAT22(uStack_326,local_328));
  local_188 = local_338;
  pppplStack_180 = (longlong ****)uStack_330;
  uStack_170 = (undefined4)local_298;
  uStack_16c = local_298._4_4_;
  uStack_168 = (undefined4)uStack_290;
  uStack_164 = uStack_290._4_4_;
  uStack_160 = local_288;
  uStack_154 = CONCAT31(uStack_154._1_3_,*(undefined1 *)((longlong)pppplVar8 + 0x3c));
  FUN_1400246e3(pppplVar8,uVar16 & 0xffffffff);
  FUN_1401ddb26(&local_298,*(undefined8 *)(lVar24 + 0x88),&local_188);
  if (local_298 != (longlong ****)0xffffffffffffffff) {
    FUN_1400827b6(&local_298);
  }
  return;
LAB_1401df307:
  local_2b8 = pppplVar8 + uVar16 * 0x21;
  ppplVar11 = (longlong ***)0x0;
  pppplVar15 = pppplVar8;
  uVar16 = local_3f8;
  do {
    pppplVar19 = (longlong ****)*pppplVar15;
    local_3d0 = pppplVar15;
    FUN_140469a10(&local_188,pppplVar15 + 1,0x100);
    local_3f0 = 0;
    local_2ec = 0;
    local_3d8 = 0;
    local_3ec = 0;
    local_3c8 = ppplVar11;
    local_3c0 = pppplVar19;
    local_2a0 = ppplVar11;
    iVar7 = GetMonitorBrightness(pppplVar19,&local_3f0,&local_2ec,&local_3ec);
    if ((iVar7 == 0) || (local_3ec <= local_3f0)) {
      local_298 = local_3c0;
      FUN_140469a10(&uStack_290,&local_188,0x100);
      iVar7 = DestroyPhysicalMonitors(1,&local_298);
      if (iVar7 == 0) {
        GetLastError();
      }
      uVar16 = (ulonglong)((int)uVar16 + 1);
    }
    else {
      local_3f8 = uVar16;
      FUN_140469a10(&local_298,&local_188,0x100);
      local_328 = 0;
      local_338 = (longlong ****)&local_298;
      uStack_330 = (code *)local_198;
      FUN_140420119(&local_2e8,&local_338);
      uVar12 = CONCAT44(uStack_2dc,uStack_2e0);
      plVar23 = local_2d8;
      uVar9 = FUN_1403faa49(uVar12,local_2d8,0);
      uVar9 = FUN_1403fad23(uVar9);
      if ((longlong)plVar23 < 0) {
LAB_1401dff37:
        uVar13 = local_3d8;
        plVar23 = local_3e0;
        goto LAB_1401dff41;
      }
      if (plVar23 == (longlong *)0x0) {
        local_3e0 = (longlong *)0x1;
        local_3e8 = (longlong *)0x0;
LAB_1401df50a:
LAB_1401df512:
        plVar10 = local_368;
        local_338 = (longlong ****)&local_360;
        local_360 = (longlong ****)((longlong)local_368 + 1);
        uStack_330 = FUN_140021740;
        puVar28 = &local_3b0;
        FUN_140004220(puVar28,&DAT_14054189e,&local_338);
        local_3d8 = CONCAT44(local_3d8._4_4_,(int)CONCAT71((int7)((ulonglong)puVar28 >> 8),1));
        plVar23 = local_3e8;
      }
      else {
        plVar10 = (longlong *)FUN_140361f10(0);
        if (plVar10 == (longlong *)0x0) {
          local_3d8 = 1;
          local_3e0 = plVar23;
          goto LAB_1401dff37;
        }
        FUN_140469a10(plVar10,uVar9,plVar23);
        cVar5 = FUN_1400c2e05(&DAT_14054188f,7,plVar10,plVar23);
        local_3e8 = plVar23;
        local_3e0 = plVar10;
        if (cVar5 != '\0') goto LAB_1401df50a;
        cVar5 = FUN_1400c2e05(&DAT_140541896,8,plVar10,plVar23);
        if (cVar5 != '\0') goto LAB_1401df512;
        plStack_3a8 = local_3e0;
        local_3d8 = local_3d8 & 0xffffffff00000000;
        plVar10 = local_368;
        local_3b0 = plVar23;
        local_3a0 = plVar23;
      }
      local_360 = &local_2a8;
      pppplStack_358 = (longlong ****)FUN_140021740;
      local_350 = &local_2a0;
      uStack_348 = FUN_140021740;
      local_3e8 = (longlong *)uVar12;
      FUN_140004220(&local_338,&DAT_1405418b1,&local_360);
      local_2f0 = local_3f0;
      local_2f4 = local_3ec;
      uStack_310 = local_3a0;
      uStack_320 = (uint)local_3b0;
      uStack_31c = local_3b0._4_4_;
      local_318 = plStack_3a8;
      if (plVar10 == local_378) {
        FUN_1401e1e05(&local_378);
      }
      puVar1 = (undefined4 *)(uStack_370 + (longlong)plVar10 * 0x140);
      puVar1[8] = (undefined4)local_318;
      puVar1[9] = local_318._4_4_;
      puVar1[10] = (undefined4)uStack_310;
      puVar1[0xb] = uStack_310._4_4_;
      puVar1[4] = CONCAT22(uStack_326,local_328);
      puVar1[5] = uStack_324;
      puVar1[6] = uStack_320;
      puVar1[7] = uStack_31c;
      *puVar1 = (undefined4)local_338;
      puVar1[1] = local_338._4_4_;
      puVar1[2] = (undefined4)uStack_330;
      puVar1[3] = uStack_330._4_4_;
      *(longlong *****)(puVar1 + 0xc) = local_3c0;
      FUN_140469a10(puVar1 + 0xe,&local_188,0x100);
      puVar1[0x4e] = local_2f0;
      puVar1[0x4f] = local_2f4;
      local_368 = (longlong *)((longlong)plVar10 + 1);
      if ((char)local_3d8 != '\0') {
        FUN_1400011d8(plVar23,local_3e0,1,1);
        local_3e8 = (longlong *)CONCAT44(uStack_2dc,uStack_2e0);
      }
      FUN_1400011d8(CONCAT44(uStack_2e4,local_2e8),local_3e8,1,1);
      uVar16 = local_3f8;
    }
    pppplVar15 = local_3d0 + 0x21;
    ppplVar11 = (longlong ***)((longlong)local_3c8 + 1);
  } while (pppplVar15 != local_2b8);
  FUN_1400011d8(uVar13,pppplVar8,1,0x108);
  uVar12 = local_2c0;
  plVar23 = local_2c8;
  if (plVar20 == local_3b8) goto LAB_1401df7a5;
  goto LAB_1401df20d;
}


