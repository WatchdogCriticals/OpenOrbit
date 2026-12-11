// FUN_14008e10c @ 14008e10c size=995

void FUN_14008e10c(longlong *param_1,longlong param_2,undefined8 *param_3,undefined8 param_4)

{
  code *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong local_568;
  longlong *local_560;
  longlong local_558;
  longlong *local_550;
  undefined8 local_548;
  longlong local_540;
  undefined1 local_538;
  undefined8 local_530 [2];
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  longlong lStack_508;
  longlong *local_500;
  undefined8 uStack_4f8;
  undefined8 *local_4f0;
  undefined4 local_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined8 local_4d8;
  longlong lStack_4d0;
  longlong *local_4c8;
  undefined8 uStack_4c0;
  undefined8 *local_4b8;
  int local_4b0;
  undefined4 uStack_4ac;
  longlong local_4a8;
  undefined1 local_4a0;
  longlong *local_330;
  longlong *local_328;
  longlong local_320;
  longlong *local_318;
  longlong local_1b8;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  longlong local_1a0;
  longlong lStack_198;
  longlong local_190;
  longlong lStack_188;
  
  local_530[0] = 0;
  FUN_140193de0(&local_4b0,param_2 + 0x90);
  if (local_4b0 == 1) {
    local_1b8 = local_4a8;
    local_1b0 = CONCAT31(local_1b0._1_3_,local_4a0);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1b8,&PTR_LAB_14053e928,
                  &PTR_s____cargo_registry_src_index_crat_1404e5050);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_500 = &local_540;
  local_540 = local_4a8;
  local_538 = local_4a0;
  local_510 = *param_3;
  local_520 = param_3[1];
  lStack_508 = param_3[2] * 0x168 + local_520;
  local_4f0 = local_530;
  uStack_518 = local_520;
  uStack_4f8 = param_4;
  FUN_14008e8cd(&local_4b0,&local_520);
  lVar4 = CONCAT44(uStack_4ac,local_4b0);
  local_548 = param_4;
  if (lVar4 == -1) {
    FUN_14008ed44(&local_4b0);
    FUN_14008ed80(&local_520);
    local_330 = (longlong *)&DAT_00000008;
    lVar4 = 0;
    local_320 = 0;
  }
  else {
    local_550 = param_1;
    FUN_140469a10(&local_330,&local_4a8,0x178);
    plVar3 = (longlong *)FUN_140361f10(0,0x600);
    if (plVar3 == (longlong *)0x0) {
      FUN_14046a627(8,0x600);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *plVar3 = lVar4;
    FUN_140469a10(plVar3 + 1,&local_330,0x178);
    local_568 = 4;
    local_558 = 1;
    local_4b8 = local_4f0;
    local_4c8 = local_500;
    uStack_4c0 = uStack_4f8;
    local_4d8 = local_510;
    lStack_4d0 = lStack_508;
    local_4e8 = (undefined4)local_520;
    uStack_4e4 = local_520._4_4_;
    uStack_4e0 = (undefined4)uStack_518;
    uStack_4dc = uStack_518._4_4_;
    lVar5 = 0x188;
    local_560 = plVar3;
    while( true ) {
      lVar4 = local_558;
      FUN_14008e8cd(&local_4b0,&local_4e8,&local_4c8);
      lVar2 = CONCAT44(uStack_4ac,local_4b0);
      if (lVar2 == -1) break;
      FUN_140469a10(&local_1b8,&local_4a8,0x178);
      if (lVar4 == local_568) {
        FUN_14046c962(&local_568,lVar4,1,8,0x180);
        plVar3 = local_560;
      }
      *(longlong *)((longlong)plVar3 + lVar5 + -8) = lVar2;
      FUN_140469a10((undefined1 *)((longlong)plVar3 + lVar5),&local_1b8,0x178);
      local_558 = lVar4 + 1;
      lVar5 = lVar5 + 0x180;
    }
    FUN_14008ed44(&local_4b0);
    FUN_14008ed80(&local_4e8);
    param_1 = local_550;
    local_320 = local_568;
    local_330 = local_560;
  }
  FUN_1400246e3(local_540,local_538);
  plVar3 = local_330 + lVar4 * 0x30;
  lVar5 = -1;
  local_328 = local_330;
  local_318 = plVar3;
  if (lVar4 != 0) {
    plVar6 = local_330;
    local_328 = local_330;
    do {
      plVar7 = plVar6 + 0x30;
      FUN_140469a10(&local_4b0,plVar6,0x168);
      lVar4 = plVar6[0x2d];
      lVar5 = plVar6[0x2e];
      FUN_14008e572(&local_1b8,&local_4b0,local_548,lVar5,plVar6[0x2f]);
      FUN_1400011d8(lVar4,lVar5,4,4);
      FUN_140084d02(&local_4b0);
      if (local_1b8 != -1) {
        param_1[5] = local_190;
        param_1[6] = lStack_188;
        param_1[3] = local_1a0;
        param_1[4] = lStack_198;
        *(undefined4 *)(param_1 + 1) = local_1b0;
        *(undefined4 *)((longlong)param_1 + 0xc) = uStack_1ac;
        *(undefined4 *)(param_1 + 2) = uStack_1a8;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_1a4;
        lVar5 = local_1b8;
        local_328 = plVar7;
        goto LAB_14008e474;
      }
      plVar6 = plVar7;
    } while (plVar7 != plVar3);
    lVar5 = -1;
    local_328 = plVar7;
  }
LAB_14008e474:
  *param_1 = lVar5;
  FUN_14008e4ef(&local_330);
  return;
}


