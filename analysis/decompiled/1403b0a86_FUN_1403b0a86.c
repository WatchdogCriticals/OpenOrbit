// FUN_1403b0a86 @ 1403b0a86 size=5146

void FUN_1403b0a86(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  longlong lVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined8 *puVar12;
  longlong ****pppplVar13;
  longlong *plVar14;
  longlong **pplVar15;
  longlong **pplVar16;
  longlong ***ppplVar17;
  longlong lVar18;
  longlong ***ppplVar19;
  longlong ****pppplVar20;
  longlong ****pppplVar21;
  undefined8 uVar22;
  undefined *puVar23;
  char cVar24;
  undefined4 uVar25;
  uint uVar26;
  longlong ****pppplVar27;
  longlong ****pppplVar28;
  longlong ****pppplVar29;
  longlong ****pppplVar30;
  undefined8 uVar31;
  longlong *plVar32;
  undefined2 *puVar33;
  longlong ****pppplVar34;
  ulonglong uVar35;
  undefined8 *puVar36;
  ulonglong uVar37;
  undefined8 *puVar38;
  undefined **ppuVar39;
  longlong ****in_R10;
  longlong ****pppplVar40;
  bool bVar41;
  longlong ****local_4c8;
  longlong ****local_4b8;
  longlong ****pppplStack_4b0;
  longlong ****pppplStack_4a8;
  longlong ****pppplStack_4a0;
  longlong ****local_498;
  longlong ****local_490;
  longlong ****local_488;
  longlong ****local_480;
  longlong ****local_478;
  longlong **local_470;
  longlong ****local_468;
  longlong **local_460;
  longlong local_458;
  longlong *local_450;
  undefined4 local_448;
  undefined4 local_444;
  longlong ****local_440;
  longlong ****pppplStack_438;
  longlong ****local_430;
  longlong *local_428;
  longlong ****local_420;
  longlong *local_418;
  longlong ****local_410;
  longlong ****pppplStack_408;
  longlong ****local_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  longlong ****local_3e8;
  undefined8 uStack_3e0;
  longlong ****local_3d8;
  longlong **local_3d0;
  longlong ****local_3c8;
  longlong *local_3c0;
  undefined2 *local_3b8;
  undefined4 local_3b0;
  undefined2 local_3ac [2];
  undefined4 local_3a8;
  undefined4 local_3a4;
  byte local_3a0;
  undefined4 local_39f;
  longlong ***local_390;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined8 local_380;
  undefined8 local_370;
  longlong local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 local_338;
  longlong *local_330;
  undefined *local_328;
  longlong ****local_320;
  longlong local_318;
  longlong *local_310;
  undefined8 local_308;
  longlong *local_300;
  undefined8 local_2f8;
  longlong *local_2f0;
  longlong ****local_2e8;
  longlong ****local_2e0;
  longlong ****local_2d8;
  longlong **local_2d0;
  longlong ****local_2c8;
  longlong *local_2c0;
  undefined2 *local_2b8;
  undefined4 local_2b0;
  undefined2 local_2ac [2];
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined1 local_2a0;
  undefined2 local_29f;
  undefined2 local_29d;
  undefined4 local_29b;
  undefined1 local_297;
  undefined8 local_290;
  undefined2 *local_288;
  longlong ****local_280;
  undefined8 *local_278;
  undefined8 local_270;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 local_260;
  undefined1 local_258 [40];
  longlong ****pppplStack_230;
  undefined8 local_150 [11];
  undefined1 local_f8 [184];
  
  uVar25 = 0x10;
  plVar10 = (longlong *)FUN_140361f10(0);
  if (plVar10 == (longlong *)0x0) {
    FUN_14046a644(8,0x10);
    goto LAB_1403b1d54;
  }
  *plVar10 = 1;
  plVar10[1] = 1;
  uVar7 = FUN_1403f29c3();
  FUN_140362230(local_258,&DAT_14056a8a0,0x25);
  plVar32 = (longlong *)0x0;
  if ((longlong ****)local_258._0_8_ == (longlong ****)0xffffffffffffffff) {
    bVar41 = false;
  }
  else {
    if ((longlong ****)local_258._16_8_ == (longlong ****)0x0) {
      bVar41 = false;
    }
    else if ((longlong ****)local_258._16_8_ == (longlong ****)0x1) {
      bVar41 = *(char *)local_258._8_8_ != '0';
    }
    else {
      bVar41 = true;
    }
    FUN_1400011d8(local_258._0_8_,local_258._8_8_,1,1);
  }
  local_2a0 = 1;
  local_360 = -1;
  local_320 = (longlong ****)0x400;
  local_390 = (longlong ***)0x0;
  local_29d = 0;
  local_380 = 0;
  local_318 = 0x200;
  local_328 = &DAT_140569508;
  local_370 = 0;
  local_310 = (longlong *)0x0;
  local_300 = (longlong *)0x0;
  local_2f0 = (longlong *)0x0;
  local_2e0 = (longlong ****)0x0;
  local_2d0 = (longlong **)0x0;
  local_2c0 = (longlong *)0x0;
  local_338 = 0xffffffff;
  local_348 = 0;
  local_2b0 = 0x3d;
  local_2ac[0] = 0;
  local_29b = 0;
  local_29f = 0x101;
  local_330 = plVar10;
  local_2a8 = uVar7;
  local_2a4 = uVar25;
  local_297 = bVar41;
  FUN_14037be60(&local_4b8,"TOKIO_WORKER_THREADS",0x14);
  if (local_4b8 == (longlong ****)0xfffffffffffffffe) {
    local_258._0_8_ = pppplStack_4b0;
    local_258._8_8_ = pppplStack_4a8;
    local_258._16_8_ = pppplStack_4a0;
    if (pppplStack_4a0 == (longlong ****)0x1) {
      cVar5 = *(char *)pppplStack_4a8;
      cVar24 = '\x01';
      if ((cVar5 == '+') || (cVar5 == '-')) goto LAB_1403b1d1e;
    }
    else {
      if (pppplStack_4a0 == (longlong ****)0x0) {
        cVar24 = '\0';
        goto LAB_1403b1d1e;
      }
      cVar5 = *(char *)pppplStack_4a8;
    }
    pppplVar27 = (longlong ****)(ulonglong)(cVar5 == '+');
    if (0x10 < (ulonglong)((longlong)pppplStack_4a0 - (longlong)pppplVar27)) {
      pppplVar28 = (longlong ****)0x0;
      lVar11 = 0;
      do {
        if (lVar11 == (longlong)pppplStack_4a0 + -(longlong)pppplVar27) goto LAB_1403b0d1d;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = pppplVar28;
        uVar37 = SUB168(auVar1 * ZEXT816(10),0);
        bVar6 = *(byte *)((longlong)pppplVar27 + (longlong)pppplStack_4a8 + lVar11);
        plVar32 = (longlong *)(ulonglong)bVar6;
        if (SUB168(auVar1 * ZEXT816(10),8) != 0) {
          cVar24 = ((byte)(bVar6 - 0x30) < 10) + '\x01';
          goto LAB_1403b1d1e;
        }
        uVar26 = bVar6 - 0x30;
        if (9 < uVar26) goto LAB_1403b1e30;
        lVar11 = lVar11 + 1;
        pppplVar28 = (longlong ****)(uVar37 + uVar26);
      } while (!CARRY8(uVar37,(ulonglong)uVar26));
      cVar24 = '\x02';
LAB_1403b1d1e:
      FUN_140489284(local_258,cVar24);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if (pppplStack_4a0 != pppplVar27) {
      pppplVar28 = (longlong ****)0x0;
      lVar11 = 0;
      do {
        uVar26 = *(byte *)((longlong)pppplVar27 + (longlong)pppplStack_4a8 + lVar11) - 0x30;
        if (9 < uVar26) goto LAB_1403b1e30;
        pppplVar28 = (longlong ****)((ulonglong)uVar26 + (longlong)pppplVar28 * 10);
        lVar11 = lVar11 + 1;
      } while (lVar11 != (longlong)pppplStack_4a0 + -(longlong)pppplVar27);
LAB_1403b0d1d:
      if (pppplVar28 != (longlong ****)0x0) {
        in_R10 = pppplStack_4a8;
        FUN_1400011d8(pppplStack_4b0,pppplStack_4a8,1,1);
        goto LAB_1403b0d42;
      }
    }
    puVar12 = &local_3f8;
    local_3f8 = (longlong ****)&PTR_s_TOKIO_WORKER_THREADS_140568f20;
    uStack_3f0 = (code *)&LAB_1402fc805;
    puVar23 = &DAT_14056a8c5;
    ppuVar39 = &PTR_s____cargo_registry_src_index_crat_14056a8e0;
LAB_1403b1df0:
    FUN_14046bfb0(puVar23,puVar12,ppuVar39);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (local_4b8 != (longlong ****)0xffffffffffffffff) {
    local_258._16_8_ = &local_3f8;
    local_3e8 = pppplStack_4a8;
    uStack_3e0 = pppplStack_4a0;
    local_3f8 = local_4b8;
    uStack_3f0 = (code *)pppplStack_4b0;
    puVar12 = (undefined8 *)local_258;
    local_258._0_8_ = &PTR_s_TOKIO_WORKER_THREADS_140568f20;
    local_258._8_8_ = &LAB_1402fc805;
    local_258._24_8_ = &LAB_14037bfb0;
    puVar23 = &DAT_14056a8f8;
    ppuVar39 = &PTR_s____cargo_registry_src_index_crat_14056a920;
    goto LAB_1403b1df0;
  }
  local_258._32_4_ = 0;
  local_258._36_4_ = 0;
  pppplStack_230 = (longlong ****)0x0;
  local_258._16_8_ = (longlong ****)0x0;
  local_258._24_8_ = (longlong ****)0x0;
  local_258._0_8_ = (longlong ****)0x0;
  local_258._8_8_ = (longlong ****)0x0;
  GetSystemInfo((LPSYSTEM_INFO)local_258);
  pppplVar28 = (longlong ****)(ulonglong)(local_258._32_4_ + (uint)(local_258._32_4_ == 0));
LAB_1403b0d42:
  uStack_3e0 = (longlong ****)
               (CONCAT44(uStack_3e0._4_4_,
                         CONCAT13((undefined1)local_29d,CONCAT12(local_2a0,local_29f))) ^ 0x10000);
  local_3e8 = local_320;
  local_3f8 = (longlong ****)local_390;
  uStack_3f0 = (code *)CONCAT44(uStack_384,uStack_388);
  pplVar15 = (longlong **)local_258;
  FUN_1403f7fac(pplVar15);
  uVar31 = local_258._8_8_;
  uVar22 = local_258._0_8_;
  pppplVar27 = (longlong ****)local_258._8_8_;
  pppplVar40 = (longlong ****)local_258._0_8_;
  if ((longlong ****)local_258._0_8_ == (longlong ****)0xffffffffffffffff) {
LAB_1403b0e3b:
    if (local_360 != -1) {
      FUN_1400011d8(local_360,local_358,1,1);
    }
    LOCK();
    *local_330 = *local_330 + -1;
    UNLOCK();
    if (*local_330 == 0) {
      FUN_1403f2034(local_330,local_328);
    }
    if (local_310 != (longlong *)0x0) {
      LOCK();
      *local_310 = *local_310 + -1;
      UNLOCK();
      if (*local_310 == 0) {
        FUN_1403f2034(local_310,local_308);
      }
    }
    if (local_300 != (longlong *)0x0) {
      LOCK();
      *local_300 = *local_300 + -1;
      UNLOCK();
      if (*local_300 == 0) {
        FUN_1403f2034(local_300,local_2f8);
      }
    }
    if (local_2f0 != (longlong *)0x0) {
      LOCK();
      *local_2f0 = *local_2f0 + -1;
      UNLOCK();
      if (*local_2f0 == 0) {
        FUN_1403f2034(local_2f0,local_2e8);
      }
    }
    if (local_2e0 != (longlong ****)0x0) {
      LOCK();
      *local_2e0 = (longlong ***)((longlong)*local_2e0 + -1);
      UNLOCK();
      if (*local_2e0 == (longlong ***)0x0) {
        FUN_1403f2034(local_2e0,local_2d8);
      }
    }
    if (local_2d0 != (longlong **)0x0) {
      LOCK();
      *local_2d0 = (longlong *)((longlong)*local_2d0 + -1);
      UNLOCK();
      if (*local_2d0 == (longlong *)0x0) {
        FUN_1403f2034(local_2d0,local_2c8);
      }
    }
    if (local_2c0 != (longlong *)0x0) {
      LOCK();
      *local_2c0 = *local_2c0 + -1;
      UNLOCK();
      if (*local_2c0 == 0) {
        FUN_1403f2034(local_2c0,local_2b8);
      }
    }
    if ((int)pppplVar40 == -1) {
      local_258._0_8_ = pppplVar27;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,local_258,&PTR_LAB_140560300,
                    &PTR_s____cargo_registry_src_index_crat_1405612a0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    LOCK();
    plVar10 = *pplVar15;
    *pplVar15 = (longlong *)((longlong)*pplVar15 + 1);
    UNLOCK();
    if (*pplVar15 != (longlong *)0x0 && SCARRY8((longlong)plVar10,1) == (longlong)*pplVar15 < 0) {
      param_1[2] = 1;
      param_1[3] = pppplVar27;
      *(undefined2 *)(param_1 + 4) = 0;
      param_1[10] = plVar32;
      param_1[0xb] = pppplVar28;
      param_1[8] = 1;
      param_1[9] = pplVar15;
      *param_1 = 1;
      param_1[1] = pplVar15;
      return;
    }
LAB_1403b1d54:
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140469a10(local_150,local_258 + 0x10,0xf8);
  pppplVar27 = (longlong ****)(local_318 + (longlong)pppplVar28);
  local_498 = pppplVar28;
  plVar10 = (longlong *)FUN_1403f8521();
  LOCK();
  lVar11 = *plVar10;
  *plVar10 = *plVar10 + 1;
  UNLOCK();
  if (*plVar10 == 0 || SCARRY8(lVar11,1) != *plVar10 < 0) goto LAB_1403b1d54;
  pppplVar40 = pppplVar27;
  uVar7 = FUN_1403f4f49(local_2ac);
  uVar9 = SUB84(pppplVar40,0);
  uVar25 = uVar9;
  uVar8 = FUN_1403f4f49(local_2ac);
  if (local_2f0 != (longlong *)0x0) {
    LOCK();
    lVar11 = *local_2f0;
    *local_2f0 = *local_2f0 + 1;
    UNLOCK();
    if (*local_2f0 == 0 || SCARRY8(lVar11,1) != *local_2f0 < 0) goto LAB_1403b1d54;
    local_4c8 = local_2e8;
    pppplVar28 = local_2e8;
  }
  if (local_2e0 != (longlong ****)0x0) {
    LOCK();
    ppplVar17 = *local_2e0;
    *local_2e0 = (longlong ***)((longlong)*local_2e0 + 1);
    UNLOCK();
    if (*local_2e0 == (longlong ***)0x0 ||
        SCARRY8((longlong)ppplVar17,1) != (longlong)*local_2e0 < 0) goto LAB_1403b1d54;
    pppplVar28 = local_2d8;
  }
  local_3c8 = in_R10;
  local_448 = uVar25;
  local_444 = uVar8;
  if (local_2d0 != (longlong **)0x0) {
    LOCK();
    plVar32 = *local_2d0;
    *local_2d0 = (longlong *)((longlong)*local_2d0 + 1);
    UNLOCK();
    if (*local_2d0 == (longlong *)0x0 || SCARRY8((longlong)plVar32,1) != (longlong)*local_2d0 < 0)
    goto LAB_1403b1d54;
    local_3c8 = local_2c8;
  }
  local_420 = (longlong ****)uVar22;
  puVar33 = local_2ac;
  local_428 = plVar10;
  local_280 = pppplVar27;
  local_278 = param_1;
  if (local_2c0 != (longlong *)0x0) {
    LOCK();
    lVar11 = *local_2c0;
    *local_2c0 = *local_2c0 + 1;
    UNLOCK();
    if (*local_2c0 == 0 || SCARRY8(lVar11,1) != *local_2c0 < 0) goto LAB_1403b1d54;
    puVar33 = local_2b8;
  }
  local_3f8 = (longlong ****)CONCAT44(uStack_344,local_348);
  local_3b0 = local_2b0;
  uStack_3f0 = (code *)local_2f0;
  local_3e8 = local_4c8;
  uStack_3e0 = local_2e0;
  local_3d0 = local_2d0;
  local_3c0 = local_2c0;
  local_3a0 = local_29d._1_1_;
  local_3ac[0] = 0;
  local_39f = local_29b;
  local_3d8 = pppplVar28;
  local_3b8 = puVar33;
  local_3a8 = uVar7;
  local_3a4 = uVar9;
  if (local_360 == -1) {
    local_270 = 0xffffffffffffffff;
  }
  else {
    FUN_140004610(&local_270,local_358,local_350);
  }
  pppplVar27 = local_498;
  puVar12 = (undefined8 *)FUN_140361f10(0,0x80);
  if (puVar12 == (undefined8 *)0x0) {
    uVar22 = 8;
    uVar31 = 0x80;
    goto LAB_1403b1d96;
  }
  *puVar12 = 1;
  puVar12[1] = 1;
  puVar12[2] = local_420;
  puVar12[3] = uVar31;
  puVar36 = local_150;
  puVar38 = puVar12 + 4;
  for (lVar11 = 0xb; lVar11 != 0; lVar11 = lVar11 + -1) {
    *puVar38 = *puVar36;
    puVar36 = puVar36 + 1;
    puVar38 = puVar38 + 1;
  }
  *(undefined1 *)(puVar12 + 0xf) = 0;
  plVar10 = (longlong *)FUN_140361f10(0,0x28);
  if (plVar10 == (longlong *)0x0) {
LAB_1403b1d2d:
    uVar22 = 8;
    uVar31 = 0x28;
    goto LAB_1403b1d96;
  }
  *plVar10 = 1;
  plVar10[1] = 1;
  plVar10[2] = (longlong)puVar12;
  plVar10[3] = 0;
  *(undefined4 *)(plVar10 + 4) = 0;
  *(undefined2 *)((longlong)plVar10 + 0x24) = 0;
  pppplVar28 = (longlong ****)((longlong)pppplVar27 * 8);
  if ((longlong ****)0x7ffffffffffffff8 < pppplVar28 || (ulonglong)pppplVar27 >> 0x3d != 0) {
    lVar11 = 0;
    goto LAB_1403b1310;
  }
  if (pppplVar28 == (longlong ****)0x0) {
    pppplVar13 = (longlong ****)&DAT_00000008;
    pppplVar40 = (longlong ****)0x0;
  }
  else {
    pppplVar13 = (longlong ****)FUN_140361f10(0,pppplVar28);
    pppplVar40 = pppplVar27;
    if (pppplVar13 == (longlong ****)0x0) {
      lVar11 = 8;
      goto LAB_1403b1310;
    }
  }
  local_480 = (longlong ****)0x0;
  uVar37 = (longlong)pppplVar27 * 0x10;
  local_490 = pppplVar40;
  local_488 = pppplVar13;
  if (uVar37 < 0x7ffffffffffffff9 && (ulonglong)pppplVar27 >> 0x3c == 0) {
    if (uVar37 == 0) {
      pppplVar13 = (longlong ****)&DAT_00000008;
      pppplVar40 = (longlong ****)0x0;
LAB_1403b12ca:
      local_400 = (longlong ****)0x0;
      uVar37 = (longlong)pppplVar27 * 0x80;
      local_410 = pppplVar40;
      pppplStack_408 = pppplVar13;
      if (0x7fffffffffffff80 < uVar37 || (ulonglong)pppplVar27 >> 0x39 != 0) goto LAB_1403b130b;
      local_478 = pppplVar28;
      if (uVar37 == 0) {
        pppplStack_438 = (longlong ****)&DAT_00000080;
        pppplVar27 = (longlong ****)0x0;
      }
      else {
        uVar37 = FUN_140361f10(0,uVar37 + 0x80);
        if (uVar37 == 0) {
          lVar11 = 0x80;
          goto LAB_1403b1310;
        }
        *(ulonglong *)((uVar37 & 0xffffffffffffff80) + 0x78) = uVar37;
        pppplStack_438 = (longlong ****)((uVar37 & 0xffffffffffffff80) + 0x80);
      }
      local_430 = (longlong ****)0x0;
      plVar32 = (longlong *)0x0;
      pppplVar28 = (longlong ****)0x0;
      local_440 = pppplVar27;
      local_418 = plVar10;
      do {
        plVar14 = (longlong *)FUN_140361f10(0,0x800);
        if (plVar14 == (longlong *)0x0) {
          lVar11 = 8;
          goto LAB_1403b1310;
        }
        pplVar15 = (longlong **)FUN_140361f10(0,0x28);
        if (pplVar15 == (longlong **)0x0) goto LAB_1403b1d2d;
        *pplVar15 = (longlong *)0x1;
        pplVar15[1] = (longlong *)0x1;
        pplVar15[2] = plVar14;
        pplVar15[3] = (longlong *)0x0;
        *(undefined4 *)(pplVar15 + 4) = 0;
        LOCK();
        plVar14 = *pplVar15;
        *pplVar15 = (longlong *)((longlong)*pplVar15 + 1);
        UNLOCK();
        if (*pplVar15 == (longlong *)0x0 || SCARRY8((longlong)plVar14,1) != (longlong)*pplVar15 < 0)
        goto LAB_1403b1d54;
        plVar10 = (longlong *)plVar10[2];
        LOCK();
        lVar11 = *plVar10;
        *plVar10 = *plVar10 + 1;
        UNLOCK();
        if (*plVar10 == 0 || SCARRY8(lVar11,1) != *plVar10 < 0) goto LAB_1403b1d54;
        uVar25 = 0x28;
        pplVar16 = (longlong **)FUN_140361f10(0);
        if (pplVar16 == (longlong **)0x0) goto LAB_1403b1d2d;
        *pplVar16 = (longlong *)0x1;
        pplVar16[1] = (longlong *)0x1;
        pplVar16[2] = plVar10;
        pplVar16[3] = (longlong *)0x0;
        *(undefined4 *)(pplVar16 + 4) = 0;
        *(undefined2 *)((longlong)pplVar16 + 0x24) = 0;
        LOCK();
        plVar10 = *pplVar16;
        *pplVar16 = (longlong *)((longlong)*pplVar16 + 1);
        UNLOCK();
        local_450 = plVar32;
        if (*pplVar16 == (longlong *)0x0 || SCARRY8((longlong)plVar10,1) != (longlong)*pplVar16 < 0)
        goto LAB_1403b1d54;
        local_460 = (longlong **)FUN_1403646e0();
        local_468 = (longlong ****)CONCAT44(local_468._4_4_,uVar25);
        local_470 = (longlong **)FUN_1403646e0();
        bVar6 = local_3a0;
        local_458 = CONCAT71(local_458._1_7_,local_39f._3_1_);
        iVar4 = (int)local_3f8;
        uVar7 = local_3f8._4_4_;
        uVar8 = uVar25;
        uVar9 = FUN_1403f4f49(local_3ac);
        ppplVar17 = (longlong ***)FUN_140361f10(0,0x78);
        pppplVar27 = local_480;
        if (ppplVar17 == (longlong ***)0x0) {
          uVar22 = 8;
          uVar31 = 0x78;
          goto LAB_1403b1d96;
        }
        if (iVar4 == 0) {
          uVar7 = 0x3d;
        }
        *ppplVar17 = (longlong **)0x0;
        ppplVar17[1] = pplVar16;
        *(undefined4 *)(ppplVar17 + 2) = uVar9;
        *(undefined4 *)((longlong)ppplVar17 + 0x14) = uVar8;
        ppplVar17[3] = pplVar15;
        ppplVar17[4] = (longlong **)0x0;
        ppplVar17[5] = (longlong **)0x40a99d60864b8a7e;
        ppplVar17[6] = (longlong **)0x0;
        ppplVar17[7] = (longlong **)0x0;
        ppplVar17[8] = (longlong **)0x0;
        ppplVar17[9] = local_460;
        *(undefined4 *)(ppplVar17 + 10) = local_468._0_4_;
        ppplVar17[0xb] = local_470;
        *(undefined4 *)(ppplVar17 + 0xc) = uVar25;
        *(undefined4 *)(ppplVar17 + 0xd) = 0;
        *(undefined4 *)((longlong)ppplVar17 + 0x6c) = uVar7;
        *(byte *)(ppplVar17 + 0xe) = bVar6 ^ 1;
        *(undefined4 *)((longlong)ppplVar17 + 0x71) = 0x1000000;
        *(undefined1 *)((longlong)ppplVar17 + 0x75) = (undefined1)local_458;
        if (local_480 == local_490) {
          FUN_1400554b2(&local_490);
        }
        plVar10 = local_418;
        plVar32 = local_450;
        pppplVar40 = local_498;
        local_488[(longlong)pppplVar27] = ppplVar17;
        local_480 = (longlong ****)((longlong)pppplVar27 + 1);
        if (pppplVar28 == local_410) {
          FUN_1403f6efc(&local_410);
          pppplVar13 = pppplStack_408;
        }
        pppplVar27 = local_430;
        pppplVar28 = (longlong ****)((longlong)pppplVar28 + 1);
        *(longlong ***)((longlong)pppplVar13 + (longlong)plVar32) = pplVar15;
        *(longlong ***)((longlong)(pppplVar13 + 1) + (longlong)plVar32) = pplVar16;
        local_400 = pppplVar28;
        if (local_430 == local_440) {
          FUN_1403f8bd8(&local_440);
        }
        *(undefined2 *)(pppplStack_438 + (longlong)pppplVar27 * 0x10) = 0;
        pppplStack_438[(longlong)pppplVar27 * 0x10 + 1] = (longlong ***)0x0;
        (pppplStack_438 + (longlong)pppplVar27 * 0x10 + 1)[1] = (longlong ***)0x0;
        pppplStack_438[(longlong)pppplVar27 * 0x10 + 3] = (longlong ***)0x0;
        (pppplStack_438 + (longlong)pppplVar27 * 0x10 + 3)[1] = (longlong ***)0x0;
        pppplStack_438[(longlong)pppplVar27 * 0x10 + 5] = (longlong ***)0x0;
        local_430 = (longlong ****)((longlong)pppplVar27 + 1);
        plVar32 = plVar32 + 2;
      } while (pppplVar40 != pppplVar28);
      pppplVar27 = local_478;
      lVar18 = FUN_140361f10(0);
      uVar25 = SUB84(pppplVar27,0);
      if (lVar18 != 0) {
        if (local_39f._1_1_ == '\x01') {
          local_290 = FUN_1403646e0();
        }
        else {
          uVar25 = 0xffffffff;
        }
        plVar10 = local_3c0;
        pplVar15 = local_3d0;
        if (local_3d0 != (longlong **)0x0) {
          LOCK();
          plVar32 = *local_3d0;
          *local_3d0 = (longlong *)((longlong)*local_3d0 + 1);
          UNLOCK();
          if (*local_3d0 == (longlong *)0x0 ||
              SCARRY8((longlong)plVar32,1) != (longlong)*local_3d0 < 0) goto LAB_1403b1d54;
          local_478 = local_3c8;
        }
        if (local_3c0 != (longlong *)0x0) {
          LOCK();
          lVar11 = *local_3c0;
          *local_3c0 = *local_3c0 + 1;
          UNLOCK();
          if (*local_3c0 == 0 || SCARRY8(lVar11,1) != *local_3c0 < 0) goto LAB_1403b1d54;
          local_288 = local_3b8;
        }
        local_258._0_8_ = local_410;
        local_258._8_8_ = pppplStack_408;
        local_258._16_8_ = local_400;
        if ((local_400 < local_410) &&
           (lVar11 = FUN_140001364(local_258,local_400,8,0x10), lVar11 != -1)) goto LAB_1403b1310;
        uVar31 = local_258._16_8_;
        uVar22 = local_258._8_8_;
        uVar37 = 0;
        if (pppplVar40 != (longlong ****)0x0) {
          uVar37 = (longlong)pppplVar40 - 1;
        }
        lVar11 = 0x3f;
        if (uVar37 != 0) {
          for (; uVar37 >> lVar11 == 0; lVar11 = lVar11 + -1) {
          }
        }
        pppplVar27 = (longlong ****)(4L << (-((byte)lVar11 ^ 0x3f) & 0x3f));
        if ((longlong ****)0xffff < pppplVar27) {
          pppplVar27 = (longlong ****)0x10000;
        }
        pppplVar28 = (longlong ****)FUN_140361f10(0,(ulonglong)(uint)((int)pppplVar27 * 8) * 3);
        if (pppplVar28 != (longlong ****)0x0) {
          local_258._0_8_ = pppplVar27;
          local_258._8_8_ = pppplVar28;
          local_258._16_8_ = (longlong ****)0x0;
          *(undefined2 *)pppplVar28 = 0;
          pppplVar28[1] = (longlong ***)0x0;
          pppplVar28[2] = (longlong ***)0x0;
          pppplStack_4a8 = (longlong ****)0x1;
          pppplVar13 = pppplVar28;
          do {
            *(undefined2 *)(pppplVar13 + 3) = 0;
            pppplVar13[4] = (longlong ***)0x0;
            pppplVar13[5] = (longlong ***)0x0;
            pppplStack_4a8 = (longlong ****)((longlong)pppplStack_4a8 + 1);
            pppplVar13 = pppplVar13 + 3;
          } while (pppplVar27 != pppplStack_4a8);
          local_450 = plVar10;
          pppplVar13 = pppplStack_4a8;
          pppplStack_4b0 = pppplVar28;
          if (pppplStack_4a8 < pppplVar27) {
            local_4b8 = pppplVar27;
            lVar11 = FUN_140001364(&local_4b8,pppplStack_4a8,8,0x18);
            if (lVar11 != -1) goto LAB_1403b1310;
            pppplVar13 = pppplStack_4a8;
          }
          local_468 = pppplStack_4b0;
          do {
            lVar3 = DAT_1405c9620;
            LOCK();
            lVar11 = DAT_1405c9620 + 1;
            UNLOCK();
            bVar41 = DAT_1405c9620 == 0;
            DAT_1405c9620 = lVar11;
          } while (bVar41);
          puVar12 = &local_3f8;
          puVar36 = (undefined8 *)local_258;
          for (lVar11 = 0xc; lVar11 != 0; lVar11 = lVar11 + -1) {
            *puVar36 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar36 = puVar36 + 1;
          }
          local_4b8 = local_440;
          pppplStack_4b0 = pppplStack_438;
          pppplStack_4a8 = local_430;
          local_460 = (longlong **)((longlong)pppplVar40 << 0x10);
          local_458 = (longlong)pppplVar27 + -1;
          if ((local_430 < local_440) &&
             (lVar11 = FUN_140001364(&local_4b8,local_430,0x80,0x80), lVar11 != -1))
          goto LAB_1403b1310;
          pppplVar28 = pppplStack_4a8;
          pppplVar27 = pppplStack_4b0;
          local_470 = pplVar15;
          uVar37 = FUN_140361f10(0,0x480);
          if (uVar37 == 0) {
            uVar22 = 0x80;
            uVar31 = 0x400;
LAB_1403b1d96:
            FUN_14046a644(uVar22,uVar31);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          uVar35 = uVar37 & 0xffffffffffffff80;
          *(ulonglong *)(uVar35 + 0x78) = uVar37;
          *(undefined8 *)(uVar35 + 0x80) = 1;
          *(undefined8 *)(uVar35 + 0x88) = 1;
          *(undefined2 *)(uVar35 + 0x100) = 0;
          *(undefined8 *)(uVar35 + 0x108) = 0;
          *(undefined8 *)(uVar35 + 0x110) = 0;
          *(undefined8 *)(uVar35 + 0x118) = 0;
          *(undefined8 *)(uVar35 + 0x120) = 0;
          *(longlong ***)(uVar35 + 0x180) = local_460;
          *(longlong *****)(uVar35 + 0x188) = local_498;
          *(undefined2 *)(uVar35 + 0x200) = 0;
          *(longlong *****)(uVar35 + 0x208) = local_498;
          *(longlong *)(uVar35 + 0x210) = lVar18;
          *(undefined8 *)(uVar35 + 0x218) = 0;
          *(undefined2 *)(uVar35 + 0x220) = 0;
          *(undefined8 *)(uVar35 + 0x228) = 0;
          *(undefined8 *)(uVar35 + 0x230) = 8;
          *(undefined8 *)(uVar35 + 0x238) = 0;
          *(undefined8 *)(uVar35 + 0x240) = uVar22;
          *(undefined8 *)(uVar35 + 0x248) = uVar31;
          *(longlong *****)(uVar35 + 0x250) = pppplVar27;
          *(longlong *****)(uVar35 + 600) = pppplVar28;
          *(undefined8 *)(uVar35 + 0x260) = local_290;
          *(undefined4 *)(uVar35 + 0x268) = uVar25;
          *(longlong *****)(uVar35 + 0x270) = local_468;
          *(longlong *****)(uVar35 + 0x278) = pppplVar13;
          *(undefined8 *)(uVar35 + 0x280) = 0;
          *(undefined8 *)(uVar35 + 0x288) = 0;
          *(longlong *)(uVar35 + 0x290) = local_458;
          *(longlong *)(uVar35 + 0x298) = lVar3;
          *(undefined1 *)(uVar35 + 0x2a0) = 0;
          puVar12 = (undefined8 *)local_258;
          puVar36 = (undefined8 *)(uVar35 + 0x2a8);
          for (lVar11 = 0xc; lVar11 != 0; lVar11 = lVar11 + -1) {
            *puVar36 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar36 = puVar36 + 1;
          }
          *(longlong ***)(uVar35 + 0x380) = local_470;
          *(longlong *****)(uVar35 + 0x388) = local_478;
          *(longlong **)(uVar35 + 0x390) = local_450;
          pplVar15 = (longlong **)(uVar35 + 0x80);
          *(undefined2 **)(uVar35 + 0x398) = local_288;
          FUN_140469a10(uVar35 + 0x3a0,local_f8,0xa0);
          local_258._24_8_ = local_480;
          pppplVar28 = local_488;
          *(longlong **)(uVar35 + 0x440) = local_428;
          *(undefined4 *)(uVar35 + 0x448) = (undefined4)local_270;
          *(undefined4 *)(uVar35 + 0x44c) = local_270._4_4_;
          *(undefined4 *)(uVar35 + 0x450) = uStack_268;
          *(undefined4 *)(uVar35 + 0x454) = uStack_264;
          *(undefined8 *)(uVar35 + 0x458) = local_260;
          *(undefined2 *)(uVar35 + 0x460) = 0;
          *(undefined4 *)(uVar35 + 0x464) = local_444;
          *(undefined4 *)(uVar35 + 0x468) = local_448;
          local_4b8 = (longlong ****)0x0;
          pppplStack_4b0 = (longlong ****)&DAT_00000008;
          pppplStack_4a8 = (longlong ****)0x0;
          local_480 = (longlong ****)0x0;
          pppplVar27 = local_488 + local_258._24_8_;
          local_258._16_8_ = &local_490;
          local_258._32_4_ = 0;
          local_258._36_4_ = 0;
          local_258._8_8_ = pppplVar27;
          if ((longlong ****)local_258._24_8_ == (longlong ****)0x0) {
            local_258._0_8_ = local_488;
          }
          else {
            lVar11 = local_258._24_8_ << 3;
            pppplVar40 = (longlong ****)&DAT_00000008;
            do {
              pppplVar13 = pppplStack_4a8;
              ppplVar17 = pppplVar28[(longlong)pppplStack_4a8];
              LOCK();
              plVar10 = *pplVar15;
              *pplVar15 = (longlong *)((longlong)*pplVar15 + 1);
              UNLOCK();
              if (*pplVar15 == (longlong *)0x0 ||
                  SCARRY8((longlong)plVar10,1) != (longlong)*pplVar15 < 0) goto LAB_1403b1d54;
              ppplVar19 = (longlong ***)FUN_140361f10(0,0x28);
              if (ppplVar19 == (longlong ***)0x0) goto LAB_1403b1d2d;
              *ppplVar19 = (longlong **)0x1;
              ppplVar19[1] = (longlong **)0x1;
              ppplVar19[2] = pplVar15;
              ppplVar19[3] = (longlong **)pppplVar13;
              ppplVar19[4] = (longlong **)ppplVar17;
              if (pppplVar13 == local_4b8) {
                FUN_1400554b2();
                pppplVar40 = pppplStack_4b0;
              }
              pppplVar40[(longlong)pppplVar13] = ppplVar19;
              pppplStack_4a8 = (longlong ****)((longlong)pppplVar13 + 1);
              lVar11 = lVar11 + -8;
            } while (lVar11 != 0);
            local_258._0_8_ = pppplVar27;
          }
          pppplVar13 = pppplStack_4a8;
          pppplVar40 = pppplStack_4b0;
          pppplVar28 = local_4b8;
          pppplStack_230 = pppplStack_4a8;
          FUN_1403f3314();
          FUN_1403f1c89(&local_490);
          LOCK();
          *local_418 = *local_418 + -1;
          UNLOCK();
          if (*local_418 == 0) {
            FUN_1403f2518();
          }
          pppplVar29 = (longlong ****)0x1;
          FUN_1403f1666(local_258,1,pplVar15);
          pppplVar27 = pppplVar40;
          if (pppplVar13 == (longlong ****)0x0) {
            if (pppplVar40 + (longlong)pppplVar13 != pppplVar40) {
              lVar11 = 0;
              do {
                ppplVar17 = pppplVar40[lVar11];
                LOCK();
                *ppplVar17 = (longlong **)((longlong)*ppplVar17 + -1);
                UNLOCK();
                if (*ppplVar17 == (longlong **)0x0) {
                  FUN_1403f2c60(pppplVar40[lVar11]);
                }
                lVar11 = lVar11 + 1;
              } while (lVar11 != 0);
            }
          }
          else {
            do {
              ppplVar17 = *pppplVar27;
              pppplVar20 = (longlong ****)
                           FUN_1403f7419(&PTR_s____cargo_registry_src_index_crat_140569d20);
              do {
                LOCK();
                lVar11 = DAT_1405c9628 + 1;
                UNLOCK();
                bVar41 = DAT_1405c9628 == 0;
                DAT_1405c9628 = lVar11;
              } while (bVar41);
              pppplVar34 = pppplVar29 + 0x78;
              if (((ulonglong)pppplVar20 & 1) == 0) {
                pppplVar34 = pppplVar29 + 0x59;
              }
              plVar10 = *(longlong **)
                         ((longlong)pppplVar29 + (ulonglong)(uint)((int)pppplVar20 << 8) + 0x210);
              local_4b8 = pppplVar20;
              pppplStack_4b0 = pppplVar29;
              if (plVar10 == (longlong *)0x0) {
                plVar10 = (longlong *)0x0;
              }
              else {
                LOCK();
                lVar11 = *plVar10;
                *plVar10 = *plVar10 + 1;
                UNLOCK();
                if (*plVar10 == 0 || SCARRY8(lVar11,1) != *plVar10 < 0) goto LAB_1403b1d54;
              }
              pppplVar21 = (longlong ****)FUN_1403f51c9(ppplVar17,plVar10);
              pppplVar30 = pppplVar21;
              bVar6 = FUN_1403f0365(pppplVar34,pppplVar21,&local_4b8);
              if ((pppplVar30 != (longlong ****)0x0 & bVar6) == 1) {
                puVar12 = &local_3f8;
                local_3f8 = (longlong ****)&local_440;
                uStack_3f0 = FUN_14001fa50;
                puVar23 = &DAT_14056852d;
                ppuVar39 = &PTR_s____cargo_registry_src_index_crat_140569d20;
                local_440 = pppplVar30;
                goto LAB_1403b1df0;
              }
              FUN_1403f1a29(pppplVar20);
              LOCK();
              ppplVar17 = *pppplVar21;
              if (ppplVar17 == (longlong ***)0xcc) {
                *pppplVar21 = (longlong ***)0x84;
              }
              UNLOCK();
              if (ppplVar17 != (longlong ***)0xcc) {
                (*(code *)pppplVar21[2][4])(pppplVar21);
              }
              pppplVar27 = pppplVar27 + 1;
            } while (pppplVar27 != pppplVar40 + (longlong)pppplVar13);
          }
          FUN_1400011d8(pppplVar28,pppplVar40,8,8);
          FUN_1400a7fce(local_258);
          plVar32 = local_428;
          pppplVar28 = local_280;
          param_1 = local_278;
          pppplVar40 = local_420;
          goto LAB_1403b0e3b;
        }
      }
    }
    else {
      pppplVar13 = (longlong ****)FUN_140361f10(0,uVar37);
      pppplVar40 = pppplVar27;
      if (pppplVar13 != (longlong ****)0x0) goto LAB_1403b12ca;
    }
    lVar11 = 8;
  }
  else {
LAB_1403b130b:
    lVar11 = 0;
  }
LAB_1403b1310:
  FUN_14046a627(lVar11);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
LAB_1403b1e30:
  cVar24 = '\x01';
  goto LAB_1403b1d1e;
}


