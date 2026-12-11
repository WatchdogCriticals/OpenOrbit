// FUN_140347744 @ 140347744 size=2612

longlong *
FUN_140347744(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4,
             undefined8 param_5,char *param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9)

{
  ulonglong uVar1;
  undefined8 uVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined5 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  char cVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  char *pcVar17;
  longlong lVar18;
  longlong local_3b0;
  undefined8 local_3a0;
  longlong *plStack_398;
  longlong local_390;
  longlong local_388;
  undefined8 uStack_380;
  longlong local_378;
  longlong local_368;
  undefined8 uStack_360;
  longlong local_358;
  undefined1 local_350;
  undefined4 uStack_34f;
  undefined4 uStack_34b;
  undefined4 uStack_347;
  undefined4 uStack_343;
  char cStack_33f;
  undefined2 uStack_33e;
  undefined4 uStack_33c;
  longlong lStack_338;
  undefined4 local_330;
  undefined3 uStack_32c;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  char *local_2e8;
  ulonglong local_2e0;
  longlong local_2d8;
  longlong *plStack_2d0;
  longlong local_2c8;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  char cStack_2b8;
  undefined2 uStack_2b7;
  undefined1 uStack_2b5;
  undefined1 uStack_2b4;
  undefined2 uStack_2b3;
  uint uStack_2b1;
  undefined4 uStack_2ad;
  undefined1 uStack_2a9;
  undefined7 uStack_2a8;
  undefined1 uStack_2a1;
  longlong local_2a0;
  longlong *plStack_298;
  longlong local_290;
  longlong local_288;
  undefined8 uStack_280;
  longlong local_278;
  longlong local_268;
  longlong local_260;
  undefined2 local_258;
  undefined1 local_256;
  char local_250;
  undefined4 uStack_24f;
  undefined4 uStack_24b;
  undefined4 uStack_247;
  undefined4 uStack_243;
  undefined7 uStack_23f;
  undefined1 uStack_238;
  undefined7 uStack_237;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  undefined1 local_228;
  undefined7 uStack_227;
  undefined1 uStack_220;
  undefined7 uStack_21f;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 local_208 [192];
  longlong local_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 local_100 [144];
  longlong local_70;
  longlong *local_68;
  
  FUN_140329df2(&local_250,*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10));
  lVar5 = CONCAT35((undefined3)uStack_24b,CONCAT41(uStack_24f,local_250));
  local_328 = CONCAT35((undefined3)uStack_243,CONCAT41(uStack_247,uStack_24b._3_1_));
  uStack_320 = CONCAT71(uStack_23f,uStack_243._3_1_);
  local_318 = CONCAT71(uStack_237,uStack_238);
  uStack_310 = CONCAT71(uStack_22f,uStack_230);
  local_308 = CONCAT71(uStack_227,local_228);
  uStack_300 = (longlong *)CONCAT71(uStack_21f,uStack_220);
  local_2f8 = local_218;
  uStack_2f4 = uStack_214;
  uStack_2f0 = uStack_210;
  uStack_2ec = uStack_20c;
  if (lVar5 == -2) {
    param_1[6] = CONCAT44(uStack_214,local_218);
    param_1[7] = CONCAT44(uStack_20c,uStack_210);
    param_1[4] = local_308;
    param_1[5] = (longlong)uStack_300;
    param_1[2] = local_318;
    param_1[3] = uStack_310;
    *param_1 = local_328;
    param_1[1] = uStack_320;
    return param_1;
  }
  FUN_140469a10(local_100,local_208,0xc0);
  local_140 = (undefined4)local_328;
  uStack_13c = local_328._4_4_;
  uStack_138 = (uint)uStack_320;
  uStack_134 = uStack_320._4_4_;
  local_130 = (undefined4)local_318;
  uStack_12c = local_318._4_4_;
  uStack_128 = (undefined4)uStack_310;
  uStack_124 = uStack_310._4_4_;
  local_120 = (undefined4)local_308;
  uStack_11c = local_308._4_4_;
  uStack_118 = (undefined4)uStack_300;
  uStack_114 = uStack_300._4_4_;
  local_110 = local_2f8;
  uStack_10c = uStack_2f4;
  uStack_108 = uStack_2f0;
  uStack_104 = uStack_2ec;
  uVar1 = *(ulonglong *)(param_2 + 0x10);
  uVar15 = uVar1 * 8;
  local_148 = lVar5;
  if (0x7ffffffffffffff8 < uVar15 || uVar1 >> 0x3d != 0) {
    uVar12 = 0;
    goto LAB_140347867;
  }
  lVar18 = *(longlong *)(param_2 + 8);
  if (uVar15 == 0) {
    lVar8 = 8;
    uVar14 = 0;
  }
  else {
    lVar8 = FUN_140361f10(0,uVar15);
    uVar14 = uVar1;
    if (lVar8 == 0) {
      uVar12 = 8;
      goto LAB_140347867;
    }
  }
  if (uVar1 == 0) {
    local_256 = 2;
  }
  else {
    lVar16 = uVar1 * 0x98;
    local_260 = 0;
    do {
      *(longlong *)(lVar8 + local_260 * 8) = lVar18;
      lVar18 = lVar18 + 0x98;
      local_260 = local_260 + 1;
      lVar16 = lVar16 + -0x98;
    } while (lVar16 != 0);
    local_258 = *(undefined2 *)(param_2 + 0x40);
    local_256 = *(undefined1 *)(param_2 + 0x42);
    local_268 = lVar8;
  }
  local_2e0 = uVar14;
  FUN_140347546(&local_250,&local_148,*(undefined8 *)(*(longlong *)(param_2 + 0x18) + 0x18),
                *(undefined8 *)(*(longlong *)(param_2 + 0x18) + 0x20),param_4,param_5,&local_268,
                param_9,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x28));
  if (local_250 == -1) {
    if (*param_6 == '\x01') {
      lVar18 = 4;
      if (param_6[1] != '\0') {
        lVar18 = 0x10;
      }
      local_2c0 = (undefined4)local_70;
      uStack_2bc = (undefined4)((ulonglong)local_70 >> 0x20);
      cStack_2b8 = (char)local_68;
      uStack_2b7 = (undefined2)((ulonglong)local_68 >> 8);
      uStack_2b5 = (undefined1)((ulonglong)local_68 >> 0x18);
      uStack_2b4 = (undefined1)((ulonglong)local_68 >> 0x20);
      uStack_2b3 = (undefined2)((ulonglong)local_68 >> 0x28);
      uStack_2b1._0_1_ = (byte)((ulonglong)local_68 >> 0x38);
      uStack_2b1 = (uint)(byte)uStack_2b1;
      uStack_2ad = 0;
      uStack_2a9 = 0;
      while (FUN_14040b519(&local_328,&local_2c0), local_328 != -2) {
        if (local_328 != -1) {
          uStack_32c = (undefined3)((ulonglong)uStack_320 >> 0x28);
          local_330 = uStack_320._1_4_;
          local_288 = local_308;
          uStack_280 = uStack_300;
          local_278 = CONCAT44(uStack_2f4,local_2f8);
          local_368 = local_328;
LAB_140347fdc:
          uStack_360 = (longlong *)
                       CONCAT44(CONCAT31(uStack_32c,local_330._3_1_),
                                (int)CONCAT41(local_330,(char)uStack_320));
          local_358 = local_318;
          local_350 = (undefined1)uStack_310;
          uStack_34f = (undefined4)((ulonglong)uStack_310 >> 8);
          uStack_34b._0_3_ = (undefined3)((ulonglong)uStack_310 >> 0x28);
          uStack_34b._3_1_ = (undefined1)local_288;
          uStack_347 = (undefined4)((ulonglong)local_288 >> 8);
          uStack_343._0_3_ = (undefined3)((ulonglong)local_288 >> 0x28);
          uStack_343._3_1_ = SUB81(uStack_280,0);
          cStack_33f = (char)((ulonglong)uStack_280 >> 8);
          uStack_33e = (undefined2)((ulonglong)uStack_280 >> 0x10);
          uStack_33c = uStack_280._4_4_;
          lStack_338 = local_278;
          goto LAB_14034803a;
        }
        if (((char)uStack_320 == '\x02') && (uStack_310 == lVar18)) {
          lVar16 = 0;
          do {
            if (lVar18 == lVar16) {
              uStack_310 = lVar16;
              local_368 = -1;
              goto LAB_140347fdc;
            }
            pcVar17 = (char *)(local_318 + lVar16);
            lVar4 = lVar16 + 2;
            lVar16 = lVar16 + 1;
          } while (*pcVar17 == param_6[lVar4]);
        }
      }
      local_3a0 = local_70;
      plStack_398 = local_68;
      local_390 = 0;
      do {
        FUN_14040b519(&local_328,&local_3a0);
        if (local_328 == -2) {
          local_358 = 0;
          local_368 = 0;
          uStack_360 = (longlong *)&DAT_00000008;
          goto LAB_14034813a;
        }
        FUN_140410e7c(&local_2c0,&local_328);
        lVar18 = CONCAT44(uStack_2bc,local_2c0);
      } while (lVar18 == -1);
      lVar16 = CONCAT17((byte)uStack_2b1,
                        CONCAT25(uStack_2b3,
                                 CONCAT14(uStack_2b4,
                                          CONCAT13(uStack_2b5,CONCAT21(uStack_2b7,cStack_2b8)))));
      lVar4 = CONCAT17(uStack_2a9,CONCAT43(uStack_2ad,uStack_2b1._1_3_));
      plVar10 = (longlong *)FUN_140361f10(0,0x60);
      if (plVar10 == (longlong *)0x0) goto LAB_140348169;
      *plVar10 = lVar18;
      plVar10[1] = lVar16;
      plVar10[2] = lVar4;
      local_2d8 = 4;
      local_2c8 = 1;
      local_378 = local_390;
      local_388 = local_3a0;
      uStack_380 = plStack_398;
      local_3b0 = 1;
      plStack_2d0 = plVar10;
      while (FUN_14040b519(&local_328,&local_388), local_328 != -2) {
        FUN_140410e7c(&local_2c0,&local_328);
        lVar18 = CONCAT44(uStack_2bc,local_2c0);
        if (lVar18 != -1) {
          lVar16 = CONCAT17((byte)uStack_2b1,
                            CONCAT25(uStack_2b3,
                                     CONCAT14(uStack_2b4,
                                              CONCAT13(uStack_2b5,CONCAT21(uStack_2b7,cStack_2b8))))
                           );
          pcVar17 = (char *)CONCAT17(uStack_2a9,CONCAT43(uStack_2ad,uStack_2b1._1_3_));
          if (local_3b0 == local_2d8) {
            local_2e8 = pcVar17;
            FUN_14046c962(&local_2d8,local_3b0,1,8,0x18);
            pcVar17 = local_2e8;
            plVar10 = plStack_2d0;
          }
          plVar10[local_3b0 * 3] = lVar18;
          plVar10[local_3b0 * 3 + 1] = lVar16;
          plVar10[local_3b0 * 3 + 2] = (longlong)pcVar17;
          local_3b0 = local_3b0 + 1;
          local_2c8 = local_3b0;
        }
      }
      local_368 = local_2d8;
      uStack_360 = plStack_2d0;
      local_358 = local_2c8;
LAB_14034813a:
      local_350 = 1;
      uStack_34f = *(undefined4 *)(param_6 + 1);
      uStack_34b = *(undefined4 *)(param_6 + 5);
      uStack_347 = *(undefined4 *)(param_6 + 9);
      uStack_343 = *(undefined4 *)(param_6 + 0xd);
      cStack_33f = param_6[0x11];
    }
    else {
      local_2e8 = param_6 + 8;
      uVar12 = *(undefined8 *)(param_6 + 0x10);
      uVar2 = *(undefined8 *)(param_6 + 0x18);
      local_2d8 = local_70;
      plStack_2d0 = local_68;
      local_2c8 = 0;
LAB_140347ab1:
      do {
        do {
          FUN_14040b519(&local_2c0,&local_2d8);
          local_368 = CONCAT44(uStack_2bc,local_2c0);
          if (local_368 == -2) {
            FUN_140348b5c(&local_328,local_2e8);
            uStack_2a9 = (undefined1)local_318;
            uStack_2a8 = (undefined7)((ulonglong)local_318 >> 8);
            uStack_2bc._3_1_ = (undefined1)local_328;
            cStack_2b8 = (char)((ulonglong)local_328 >> 8);
            uStack_2b7 = (undefined2)((ulonglong)local_328 >> 0x10);
            uStack_2b5 = (undefined1)((ulonglong)local_328 >> 0x20);
            uStack_2b4 = (undefined1)((ulonglong)local_328 >> 0x28);
            uStack_2b3 = (undefined2)((ulonglong)local_328 >> 0x30);
            uStack_2b1 = (uint)uStack_320;
            uStack_2ad = uStack_320._4_4_;
            local_288 = local_70;
            uStack_280 = local_68;
            local_278 = 0;
            goto LAB_140347bb7;
          }
          lVar18 = CONCAT17(uStack_2a9,CONCAT43(uStack_2ad,uStack_2b1._1_3_));
          lVar16 = CONCAT17(uStack_2a1,uStack_2a8);
          if (local_368 != -1) {
            uVar6 = CONCAT14(local_3a0._7_1_,
                             CONCAT13((byte)uStack_2b1,CONCAT21(uStack_2b3,uStack_2b4)));
            local_3a0 = CONCAT44((int)((uint5)uVar6 >> 8),
                                 CONCAT13(uStack_2b4,CONCAT12(uStack_2b5,uStack_2b7)));
            local_388 = local_2a0;
            uStack_380 = plStack_298;
            cVar11 = cStack_2b8;
LAB_140347d4a:
            local_378 = local_290;
            goto LAB_140347d52;
          }
        } while (cStack_2b8 != '\0');
        puVar13 = &local_328;
        FUN_14040bd31(&local_328,lVar18,lVar16,2,uVar12,uVar2);
        cVar11 = (char)puVar13;
        if (local_328 != -1) {
          if (local_328 != -0x7fffffffffffffed) {
            local_3a0._0_7_ = (undefined7)((ulonglong)uStack_320 >> 8);
            local_388 = local_308;
            uStack_380 = uStack_300;
            local_290 = CONCAT44(uStack_2f4,local_2f8);
            local_368 = local_328;
            lVar18 = local_318;
            lVar16 = uStack_310;
            cVar11 = (char)uStack_320;
            goto LAB_140347d4a;
          }
          FUN_14040b347(&local_328);
          goto LAB_140347ab1;
        }
      } while ((char)uStack_320 == '\0');
      local_368 = -1;
LAB_140347d52:
      uVar7 = (undefined4)local_3a0;
      uStack_360._0_5_ = CONCAT41(uVar7,cVar11);
      uStack_360 = (longlong *)CONCAT44(local_3a0._3_4_,(undefined4)uStack_360);
      local_350 = (undefined1)lVar16;
      uStack_34f = (undefined4)((ulonglong)lVar16 >> 8);
      uStack_34b._0_3_ = (undefined3)((ulonglong)lVar16 >> 0x28);
      uStack_34b._3_1_ = (undefined1)local_388;
      uStack_347 = (undefined4)((ulonglong)local_388 >> 8);
      uStack_343._0_3_ = (undefined3)((ulonglong)local_388 >> 0x28);
      uStack_343._3_1_ = SUB81(uStack_380,0);
      cStack_33f = (char)((ulonglong)uStack_380 >> 8);
      uStack_33e = (undefined2)((ulonglong)uStack_380 >> 0x10);
      uStack_33c = uStack_380._4_4_;
      lStack_338 = local_378;
      local_358 = lVar18;
    }
    goto LAB_14034803a;
  }
  goto LAB_140347958;
  while( true ) {
    FUN_140410e7c(&local_388,&local_328);
    lVar16 = local_378;
    plVar10 = uStack_380;
    lVar18 = local_388;
    if (local_388 != -1) break;
LAB_140347bb7:
    FUN_14040b519(&local_328,&local_288);
    if (local_328 == -2) {
      local_358 = 0;
      local_368 = 0;
      uStack_360 = (longlong *)&DAT_00000008;
      goto LAB_140347dce;
    }
  }
  plVar9 = (longlong *)FUN_140361f10(0,0x60);
  if (plVar9 == (longlong *)0x0) {
LAB_140348169:
    uVar12 = 8;
    uVar15 = 0x60;
LAB_140347867:
    FUN_14046a627(uVar12,uVar15);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *plVar9 = lVar18;
  plVar9[1] = (longlong)plVar10;
  plVar9[2] = lVar16;
  local_3a0 = 4;
  local_390 = 1;
  local_2c8 = local_278;
  local_2d8 = local_288;
  plStack_2d0 = uStack_280;
  local_3b0 = 1;
  plStack_398 = plVar9;
  while (FUN_14040b519(&local_328,&local_2d8), local_328 != -2) {
    FUN_140410e7c(&local_388,&local_328);
    lVar16 = local_378;
    plVar10 = uStack_380;
    lVar18 = local_388;
    if (local_388 != -1) {
      if (local_3b0 == local_3a0) {
        FUN_14046c962(&local_3a0,local_3b0,1,8,0x18);
        plVar9 = plStack_398;
      }
      plVar9[local_3b0 * 3] = lVar18;
      plVar9[local_3b0 * 3 + 1] = (longlong)plVar10;
      plVar9[local_3b0 * 3 + 2] = lVar16;
      local_3b0 = local_3b0 + 1;
      local_390 = local_3b0;
    }
  }
  local_368 = local_3a0;
  uStack_360 = plStack_398;
  local_358 = local_390;
LAB_140347dce:
  local_350 = 0;
  uStack_347 = CONCAT13(uStack_2b5,CONCAT21(uStack_2b7,cStack_2b8));
  lStack_338 = CONCAT71(uStack_2a8,uStack_2a9);
  uStack_34f = local_2c0;
  uStack_34b = uStack_2bc;
  uStack_343._3_1_ = (undefined1)uStack_2b1;
  uStack_343 = CONCAT13(uStack_343._3_1_,CONCAT21(uStack_2b3,uStack_2b4));
  cStack_33f = (char)(uStack_2b1 >> 8);
  uStack_33e = (undefined2)(uStack_2b1 >> 0x10);
  uStack_33c = uStack_2ad;
LAB_14034803a:
  if ((local_368 == -1) || (FUN_140328ec6(&local_250,&local_368), local_250 == -1)) {
    *(undefined1 *)param_1 = 0xff;
    goto LAB_14034807f;
  }
LAB_140347958:
  param_1[6] = CONCAT71(uStack_21f,uStack_220);
  param_1[7] = CONCAT44(uStack_214,local_218);
  *(ulonglong *)((longlong)param_1 + 0x21) = CONCAT17(local_228,uStack_22f);
  *(ulonglong *)((longlong)param_1 + 0x29) = CONCAT17(uStack_220,uStack_227);
  *(ulonglong *)((longlong)param_1 + 0x11) = CONCAT17(uStack_238,uStack_23f);
  *(ulonglong *)((longlong)param_1 + 0x19) = CONCAT17(uStack_230,uStack_237);
  *(undefined4 *)((longlong)param_1 + 1) = uStack_24f;
  *(undefined4 *)((longlong)param_1 + 5) = uStack_24b;
  *(undefined4 *)((longlong)param_1 + 9) = uStack_247;
  *(undefined4 *)((longlong)param_1 + 0xd) = uStack_243;
  *(char *)param_1 = local_250;
LAB_14034807f:
  FUN_1400011d8(local_2e0,lVar8,8,8);
  if (lVar5 != -1) {
    FUN_1400011d8(lVar5,CONCAT44(uStack_13c,local_140),1,1);
  }
  return param_1;
}


