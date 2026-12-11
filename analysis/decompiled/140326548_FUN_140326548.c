// FUN_140326548 @ 140326548 size=1523

undefined1 *
FUN_140326548(undefined1 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 *puVar3;
  longlong *plVar4;
  undefined4 uVar5;
  char cVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined1 local_419;
  undefined4 local_418;
  undefined3 uStack_414;
  undefined1 *local_410;
  longlong *local_408;
  longlong local_400;
  ulonglong local_3f8;
  longlong local_3f0;
  longlong local_3e8;
  undefined8 *local_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined1 local_368;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2c8;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 *local_238;
  undefined8 *local_230;
  byte local_228;
  longlong local_220;
  undefined8 *local_218;
  undefined1 *local_210;
  undefined *local_208;
  undefined1 local_200 [48];
  int local_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 local_140 [9];
  undefined8 local_f8 [9];
  undefined8 local_b0 [14];
  
  lVar9 = *param_2;
  local_410 = param_1;
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  lVar1 = *(longlong *)(lVar9 + 0x58);
  FUN_1402f396c(local_f8,*(undefined8 *)(lVar1 + 0x18),param_3,param_4);
  local_220 = lVar9 + 0x10;
  local_218 = local_f8;
  local_210 = &local_419;
  local_208 = &DAT_140551aa8;
  puVar7 = local_f8;
  puVar12 = local_140;
  for (lVar8 = 9; lVar8 != 0; lVar8 = lVar8 + -1) {
    *puVar12 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar12 = puVar12 + 1;
  }
  local_3e0 = *(undefined8 **)(lVar1 + 8);
  lVar8 = *(longlong *)(lVar1 + 0x10);
  local_408 = (longlong *)*local_3e0;
  puVar7 = (undefined8 *)*local_408;
  local_238 = puVar7 + 2;
  local_228 = *(byte *)(puVar7 + 0x20);
  uVar10 = (ulonglong)local_228;
  local_3e8 = lVar9 + 0x60;
  iVar14 = 0;
  local_400 = lVar1;
  local_3f8 = uVar10;
  local_3f0 = lVar8;
  local_230 = puVar7;
  do {
    local_3b8._0_4_ = 0;
    local_3b8._4_4_ = 0;
    uStack_3b0._0_4_ = 0;
    uStack_3b0._4_4_ = 0;
    local_3c8._0_4_ = 0;
    local_3c8._4_4_ = 0;
    uStack_3c0._0_4_ = 0;
    uStack_3c0._4_4_ = 0;
    local_3d8._0_4_ = 0;
    local_3d8._4_4_ = 0;
    uStack_3d0._0_4_ = 0;
    uStack_3d0._4_4_ = 0;
    uVar11 = (ulonglong)*(byte *)(**(longlong **)(local_400 + 0x10) + 0x100) << 4 | 0x20;
    cVar6 = FUN_1402ef2d2(**(longlong **)(local_400 + 0x10),&local_220,FUN_1402f4e11,&local_3d8,
                          uVar11);
    if ((cVar6 != '\0') ||
       (FUN_1402edff0(&local_1d0,puVar7 + 0xe,uVar10 & 0xffffffff,&local_3d8,uVar11), local_1d0 == 1
       )) break;
    local_248 = local_1a8;
    uStack_244 = uStack_1a4;
    uStack_240 = uStack_1a0;
    uStack_23c = uStack_19c;
    local_258 = (undefined4)local_1b8;
    uStack_254 = local_1b8._4_4_;
    uStack_250 = (undefined4)uStack_1b0;
    uStack_24c = uStack_1b0._4_4_;
    local_268 = local_1c8;
    uStack_264 = uStack_1c4;
    uStack_260 = uStack_1c0;
    uStack_25c = uStack_1bc;
    FUN_1402efc3f(local_200,local_3e0,&local_268);
    (**(code **)(lVar8 + 0x10))(&local_1d0,&local_268);
    FUN_1402ee25a(&local_3d8,*(undefined8 *)(lVar8 + 8),&local_238,&local_1d0);
    if ((int)local_3d8 == 1) break;
    iVar14 = iVar14 + 1;
    puVar12 = &uStack_3d0;
    puVar13 = &local_328;
    for (lVar9 = 0xc; lVar9 != 0; lVar9 = lVar9 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    local_278 = (undefined4)local_308;
    uStack_274 = local_308._4_4_;
    uStack_270 = (undefined4)uStack_300;
    uStack_26c = uStack_300._4_4_;
    local_288 = (undefined4)local_318;
    uStack_284 = local_318._4_4_;
    uStack_280 = (undefined4)uStack_310;
    uStack_27c = uStack_310._4_4_;
    local_298 = (undefined4)local_328;
    uStack_294 = local_328._4_4_;
    uStack_290 = (undefined4)uStack_320;
    uStack_28c = uStack_320._4_4_;
    local_340 = 0;
    uStack_338 = 0;
    uStack_350 = 0;
    uStack_348 = 0;
    local_330 = 0;
    local_358 = 1;
    local_308 = 0;
    uStack_300 = 0;
    local_318 = 0;
    uStack_310 = 0;
    local_328 = 0;
    uStack_320 = 0;
    (*(code *)*puVar7)(&local_328,&local_298,&local_358);
    local_3b8._0_4_ = (undefined4)local_308;
    local_3b8._4_4_ = local_308._4_4_;
    uStack_3b0._0_4_ = (undefined4)uStack_300;
    uStack_3b0._4_4_ = uStack_300._4_4_;
    local_3c8._0_4_ = (undefined4)local_318;
    local_3c8._4_4_ = local_318._4_4_;
    uStack_3c0._0_4_ = (undefined4)uStack_310;
    uStack_3c0._4_4_ = uStack_310._4_4_;
    local_3d8._0_4_ = (int)local_328;
    local_3d8._4_4_ = local_328._4_4_;
    uStack_3d0._0_4_ = (undefined4)uStack_320;
    uStack_3d0._4_4_ = uStack_320._4_4_;
    FUN_140462b3c(&local_3d8,puVar7 + 0xe,uVar10 * 2 + 4);
    local_2a8 = (undefined4)local_3b8;
    uStack_2a4 = local_3b8._4_4_;
    uStack_2a0 = (undefined4)uStack_3b0;
    uStack_29c = uStack_3b0._4_4_;
    local_2b8 = (undefined4)local_3c8;
    uStack_2b4 = local_3c8._4_4_;
    uStack_2b0 = (undefined4)uStack_3c0;
    uStack_2ac = uStack_3c0._4_4_;
    local_2c8._0_4_ = (int)local_3d8;
    local_2c8._4_4_ = local_3d8._4_4_;
    uStack_2c0 = (undefined4)uStack_3d0;
    uStack_2bc = uStack_3d0._4_4_;
    lVar9 = 0;
    uVar11 = 0;
    do {
      uVar11 = uVar11 | (&local_2c8)[lVar9];
      lVar9 = lVar9 + 1;
    } while ((ulonglong)*(byte *)(puVar7 + 0x20) * 2 + 4 != lVar9);
    lVar9 = FUN_140462d78(uVar11);
    if (lVar9 == 0) {
      puVar12 = local_140;
      puVar13 = &local_3d8;
      for (lVar9 = 9; lVar9 != 0; lVar9 = lVar9 + -1) {
        *puVar13 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar13 = puVar13 + 1;
      }
      FUN_1402f4d5a(&local_298,puVar7 + 0xe,uVar10 & 0xffffffff,&local_3d8);
      plVar4 = local_408;
      local_3b8 = 0;
      uStack_3b0 = 0;
      local_3c8 = 0;
      uStack_3c0 = 0;
      local_3d8 = 0;
      uStack_3d0 = 0;
      (*(code *)local_408[1])(&local_3d8,local_3e8,&local_2c8);
      local_308 = local_3b8;
      uStack_300 = uStack_3b0;
      local_318 = local_3c8;
      uStack_310 = uStack_3c0;
      local_328 = local_3d8;
      uStack_320 = uStack_3d0;
      FUN_1404629a8(&local_328,&local_328,&local_298,puVar7 + 0xe,uVar10 * 2 + 4);
      local_3b8._0_4_ = 0;
      local_3b8._4_4_ = 0;
      uStack_3b0._0_4_ = 0;
      uStack_3b0._4_4_ = 0;
      local_3c8._0_4_ = 0;
      local_3c8._4_4_ = 0;
      uStack_3c0._0_4_ = 0;
      uStack_3c0._4_4_ = 0;
      local_3d8._0_4_ = 0;
      local_3d8._4_4_ = 0;
      uStack_3d0._0_4_ = 0;
      uStack_3d0._4_4_ = 0;
      (*(code *)plVar4[1])(&local_3d8,local_200,&local_328);
      uStack_338 = CONCAT44(local_3b8._4_4_,(undefined4)local_3b8);
      local_330 = CONCAT44(uStack_3b0._4_4_,(undefined4)uStack_3b0);
      uStack_348 = CONCAT44(local_3c8._4_4_,(undefined4)local_3c8);
      local_340 = CONCAT44(uStack_3c0._4_4_,(undefined4)uStack_3c0);
      local_358 = CONCAT44(local_3d8._4_4_,(int)local_3d8);
      uStack_350 = CONCAT44(uStack_3d0._4_4_,(undefined4)uStack_3d0);
      lVar9 = 0;
      uVar10 = 0;
      do {
        uVar10 = uVar10 | (&local_358)[lVar9];
        lVar9 = lVar9 + 1;
      } while ((ulonglong)*(byte *)(puVar7 + 0x20) * 2 + 4 != lVar9);
      lVar9 = FUN_140462d78(uVar10);
      if (lVar9 == 0) {
        local_378 = 0;
        uStack_370 = 0;
        local_388 = 0;
        uStack_380 = 0;
        local_398 = 0;
        uStack_390 = 0;
        local_3a8 = 0;
        uStack_3a0 = 0;
        local_3b8 = 0;
        uStack_3b0 = 0;
        local_3c8 = 0;
        uStack_3c0 = 0;
        local_3d8 = 0;
        uStack_3d0 = 0;
        local_368 = 0;
        uVar10 = (**(code **)(local_400 + 0x28))(local_408,&local_2c8,&local_358,&uStack_3d0,0x69);
        puVar3 = local_410;
        local_3d8._1_4_ = (undefined4)(uVar10 >> 8);
        uVar5 = local_3d8._1_4_;
        local_3d8._4_4_ = (undefined4)(uVar10 >> 0x20);
        local_418._0_3_ = (undefined3)(uVar10 >> 8);
        uStack_414 = (undefined3)(uVar10 >> 0x28);
        puVar7 = &local_3b8;
        puVar12 = local_b0;
        for (lVar9 = 0xb; lVar9 != 0; lVar9 = lVar9 + -1) {
          *puVar12 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar12 = puVar12 + 1;
        }
        local_1d0 = CONCAT31((undefined3)local_418,(undefined1)local_1d0);
        puVar7 = local_b0;
        puVar12 = &uStack_1b0;
        for (lVar9 = 0xb; lVar9 != 0; lVar9 = lVar9 + -1) {
          *puVar12 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar12 = puVar12 + 1;
        }
        local_1d0 = (int)uVar10;
        local_1c8 = (undefined4)uStack_3d0;
        uStack_1c4 = uStack_3d0._4_4_;
        uStack_1c0 = (undefined4)local_3c8;
        uStack_1bc = local_3c8._4_4_;
        local_1b8 = uStack_3c0;
        local_418 = uVar5;
        uStack_1cc = local_3d8._4_4_;
        local_3d8 = uVar10;
        if (0x69 < uVar10) {
          FUN_14046c060(0,uVar10,0x69,&DAT_14054f470);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        FUN_1402ae1b7(local_410 + 8,&local_1c8,uVar10);
        *puVar3 = 0xff;
        return puVar3;
      }
      lVar8 = local_3f0;
      uVar10 = local_3f8;
    }
  } while (iVar14 != 100);
  puVar7 = (undefined8 *)FUN_140361f10(0,0xe);
  if (puVar7 == (undefined8 *)0x0) {
    FUN_14046a627(1,0xe);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(undefined8 *)((longlong)puVar7 + 6) = 0x64656c6961662067;
  *puVar7 = 0x20676e696e676973;
  *local_410 = 0xd;
  *(undefined8 *)(local_410 + 8) = 0xe;
  *(undefined8 **)(local_410 + 0x10) = puVar7;
  *(undefined8 *)(local_410 + 0x18) = 0xe;
  return local_410;
}


