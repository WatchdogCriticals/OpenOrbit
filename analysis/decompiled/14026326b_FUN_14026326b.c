// FUN_14026326b @ 14026326b size=1052

void FUN_14026326b(char *param_1,undefined8 *param_2)

{
  undefined **ppuVar1;
  undefined1 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  char cVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined **ppuVar11;
  undefined **ppuVar12;
  undefined8 ****ppppuVar13;
  undefined1 local_399;
  undefined8 local_398;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined3 uStack_380;
  undefined4 uStack_37d;
  undefined8 ****local_378;
  undefined **local_370;
  undefined **local_368;
  undefined **local_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 **local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined **local_320;
  undefined **local_318;
  undefined1 *puStack_310;
  undefined8 local_308;
  undefined **local_300;
  undefined1 local_1c0 [384];
  
  ppuVar12 = (undefined **)*param_2;
  ppuVar1 = (undefined **)param_2[1];
  puVar2 = (undefined1 *)param_2[2];
  uVar10 = param_2[3];
  FUN_140084eba(local_1c0,param_2[4]);
  FUN_1400b66a9(&local_328,param_2);
  ppuVar11 = local_320;
  ppppuVar13 = local_328;
  if (local_328 == (undefined8 ****)0xffffffffffffffff) {
    local_328 = (undefined8 ****)0x8000000000000008;
    local_300 = local_320;
    local_398 = &local_340;
    local_340 = (undefined8 **)0x0;
    uStack_338 = 1;
    local_330 = 0;
    uStack_388 = 0x60000020;
    uStack_384 = 0;
    uStack_390 = 0x40542088;
    uStack_38c = 1;
    local_320 = ppuVar12;
    local_318 = ppuVar1;
    puStack_310 = puVar2;
    local_308 = uVar10;
    cVar5 = FUN_1403be485();
    if (cVar5 == '\0') {
      local_398._7_1_ = SUB81(local_340,0);
      uStack_390 = (undefined4)((ulonglong)local_340 >> 8);
      uStack_38c._0_3_ = (undefined3)((ulonglong)local_340 >> 0x28);
      uStack_38c._3_1_ = (undefined1)uStack_338;
      uStack_388._0_3_ = (undefined3)((ulonglong)uStack_338 >> 8);
      uStack_388._3_1_ = (undefined1)((ulonglong)uStack_338 >> 0x20);
      uStack_384._0_3_ = (undefined3)((ulonglong)uStack_338 >> 0x28);
      uStack_384._3_1_ = (undefined1)local_330;
      uStack_380 = (undefined3)((ulonglong)local_330 >> 8);
      uStack_37d = (undefined4)((ulonglong)local_330 >> 0x20);
      FUN_1400827b6(&local_328);
      *param_1 = '\x03';
      *(undefined4 *)(param_1 + 1) = (undefined4)local_398;
      *(undefined4 *)(param_1 + 5) = local_398._4_4_;
      *(undefined4 *)(param_1 + 9) = uStack_390;
      *(undefined4 *)(param_1 + 0xd) = uStack_38c;
      *(uint *)(param_1 + 0x10) = CONCAT31((undefined3)uStack_388,uStack_38c._3_1_);
      *(uint *)(param_1 + 0x14) = CONCAT31((undefined3)uStack_384,uStack_388._3_1_);
      *(uint *)(param_1 + 0x18) = CONCAT31(uStack_380,uStack_384._3_1_);
      *(undefined4 *)(param_1 + 0x1c) = uStack_37d;
      FUN_140084d02(local_1c0);
      return;
    }
LAB_14026363a:
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_399,
                  &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  local_378 = local_328;
  local_370 = local_320;
  local_368 = local_318;
  FUN_1403c0cea(&local_398,local_320);
  uVar4 = uStack_390;
  if (CONCAT44(local_398._4_4_,(undefined4)local_398) != 0) {
    FUN_140084d02(local_1c0);
    local_328 = &local_378;
    local_320 = (undefined **)&DAT_1400058a5;
    local_318 = &PTR_s___CHANNEL____1404f6c50;
    puStack_310 = &LAB_1402fc805;
    FUN_140004220(&local_340,&DAT_1404f6c60);
    FUN_14009f58d(&local_328,&local_340);
    if ((char)local_328 == -1) {
      local_360 = local_320;
      local_398._0_4_ = 0;
      local_398._4_4_ = 0;
      uStack_390 = 1;
      uStack_38c = 0;
      uStack_388 = 0;
      uStack_384 = 0;
      local_318 = (undefined **)0x60000020;
      local_320 = &PTR_DAT_140542088;
      local_328 = (undefined8 ****)&local_398;
      cVar5 = FUN_14034e2be();
      if (cVar5 != '\0') goto LAB_14026363a;
      ppuVar12 = (undefined **)CONCAT44(local_398._4_4_,(undefined4)local_398);
      local_358 = (undefined **)CONCAT44(uStack_38c,uStack_390);
      uStack_350 = (undefined1 *)CONCAT44(uStack_384,uStack_388);
      FUN_140068999(&local_360);
      cVar5 = '\x03';
    }
    else {
      local_398._4_3_ = (undefined3)((ulonglong)local_328 >> 0x28);
      local_398._0_4_ = local_328._1_4_;
      local_358 = local_318;
      uStack_350 = puStack_310;
      ppuVar12 = local_320;
      cVar5 = (char)local_328;
    }
    *param_1 = cVar5;
    *(undefined4 *)(param_1 + 1) = (undefined4)local_398;
    *(uint *)(param_1 + 4) = CONCAT31(local_398._4_3_,local_398._3_1_);
    *(undefined ***)(param_1 + 8) = ppuVar12;
    *(undefined4 *)(param_1 + 0x10) = (undefined4)local_358;
    *(undefined4 *)(param_1 + 0x14) = local_358._4_4_;
    *(undefined4 *)(param_1 + 0x18) = (undefined4)uStack_350;
    *(undefined4 *)(param_1 + 0x1c) = uStack_350._4_4_;
    ppuVar11 = local_370;
    ppppuVar13 = local_378;
LAB_140263602:
    FUN_1400011d8(ppppuVar13,ppuVar11,1,1);
    return;
  }
  plVar6 = (longlong *)FUN_140361f10(0,0x18);
  if (plVar6 == (longlong *)0x0) {
    FUN_14046a644(8,0x18);
LAB_140263674:
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *plVar6 = 1;
  plVar6[1] = 1;
  plVar6[2] = 0;
  LOCK();
  lVar7 = *plVar6;
  *plVar6 = *plVar6 + 1;
  UNLOCK();
  if (*plVar6 == 0 || SCARRY8(lVar7,1) != *plVar6 < 0) goto LAB_140263674;
  FUN_140084eba(&local_328,local_1c0);
  lVar7 = FUN_140361f10(0,0x178);
  if (lVar7 != 0) {
    FUN_140469a10(lVar7,local_1c0,0x168);
    *(longlong **)(lVar7 + 0x168) = plVar6;
    *(undefined4 *)(lVar7 + 0x170) = uVar4;
    *(undefined4 *)(lVar7 + 0x174) = uVar4;
    lVar8 = FUN_140361f10(0,0x178);
    if (lVar8 != 0) {
      FUN_140469a10(lVar8,&local_328,0x168);
      *(longlong **)(lVar8 + 0x168) = plVar6;
      *(undefined4 *)(lVar8 + 0x170) = uVar4;
      puVar9 = (undefined8 *)FUN_140361f10(0,0x38);
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 1;
        puVar9[1] = 1;
        puVar9[2] = lVar7;
        puVar9[3] = &PTR_FUN_1404e5900;
        puVar9[4] = lVar8;
        puVar9[5] = &PTR_FUN_1404e5930;
        *(undefined4 *)(puVar9 + 6) = uVar4;
        *(undefined8 **)(param_1 + 8) = puVar9;
        *param_1 = -1;
        goto LAB_140263602;
      }
      uVar10 = 0x38;
      goto LAB_140263680;
    }
  }
  uVar10 = 0x178;
LAB_140263680:
  FUN_14046a644(8,uVar10);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


