// FUN_14028759c @ 14028759c size=605

void FUN_14028759c(longlong param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined7 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined4 **ppuVar8;
  undefined1 *puVar9;
  undefined8 in_stack_fffffffffffffc98;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined1 local_351;
  undefined4 *local_350;
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  uint uStack_330;
  undefined4 uStack_32c;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined3 local_318;
  undefined4 uStack_315;
  uint uStack_311;
  undefined4 uStack_30d;
  int local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  uint local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined8 local_2d8;
  undefined4 *local_2d0;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  uint uStack_2b0;
  undefined4 uStack_2ac;
  int local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  uint local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 local_238;
  undefined8 local_1e0;
  undefined1 local_1c8 [360];
  undefined1 local_60 [24];
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffffc98 >> 0x20);
  FUN_140469a10(local_1c8,param_1 + 0x200,400);
  FUN_1400b2983(&local_268,param_1);
  if (local_268 == -1) {
    ppuVar8 = &local_2d0;
    local_2b8 = uStack_250;
    uStack_2b4 = uStack_24c;
    uStack_2b0 = local_248;
    uStack_2ac = uStack_244;
    local_2c8 = uStack_260;
    uStack_2c4 = uStack_25c;
    uStack_2c0 = local_258;
    uStack_2bc = uStack_254;
    puVar9 = local_60;
    local_2d0 = (undefined4 *)0x1;
    uVar10 = CONCAT44(uVar11,local_40);
    goto LAB_1402877a7;
  }
  FUN_1401823f7(&local_2d0,local_1e0);
  FUN_14007ea27(&local_268);
  uVar1 = *(undefined8 *)(param_1 + 0x380);
  if (local_2d0 == (undefined4 *)0xffffffffffffffff) {
    uStack_338 = local_2b8;
    uStack_334 = uStack_2b4;
    uStack_330 = uStack_2b0;
    uStack_32c = uStack_2ac;
    local_348 = local_2c8;
    uStack_344 = uStack_2c4;
    uStack_340 = uStack_2c0;
    uStack_33c = uStack_2bc;
LAB_140287753:
    local_350 = (undefined4 *)0x1;
  }
  else {
    FUN_1401804a2(&local_308,&local_2d0);
    if (CONCAT44(uStack_304,local_308) != -1) {
      local_238 = local_2d8;
      local_248 = local_2e8;
      uStack_244 = uStack_2e4;
      uStack_240 = uStack_2e0;
      uStack_23c = uStack_2dc;
      local_258 = local_2f8;
      uStack_254 = uStack_2f4;
      uStack_250 = uStack_2f0;
      uStack_24c = uStack_2ec;
      local_268 = local_308;
      uStack_264 = uStack_304;
      uStack_260 = uStack_300;
      uStack_25c = uStack_2fc;
      local_350 = &local_328;
      local_328 = 0;
      uStack_324 = 0;
      uStack_320 = 1;
      uStack_31c = 0;
      local_318 = 0;
      uStack_315 = 0;
      uStack_311 = uStack_311 & 0xffffff00;
      uStack_340 = 0x60000020;
      uStack_33c = 0;
      local_348 = 0x40542088;
      uStack_344 = 1;
      cVar7 = FUN_1403be485();
      uVar6 = uStack_31c;
      uVar5 = uStack_320;
      uVar4 = uStack_324;
      if (cVar7 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_351,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar3 = CONCAT43(uStack_315,local_318);
      uVar10 = CONCAT17((undefined1)uStack_311,uVar3);
      uStack_324._3_1_ = (undefined1)local_328;
      uStack_320._3_1_ = (undefined1)uVar4;
      uStack_320 = CONCAT13(uStack_320._3_1_,(int3)((uint)local_328 >> 8));
      uStack_31c._3_1_ = (undefined1)uVar5;
      uStack_31c = CONCAT13(uStack_31c._3_1_,(int3)((uint)uVar4 >> 8));
      local_318 = (undefined3)((uint)uVar5 >> 8);
      uStack_315 = uVar6;
      uStack_311 = (uint)uVar3;
      uStack_30d = (undefined4)((ulonglong)uVar10 >> 0x20);
      FUN_1400827b6(&local_308);
      uStack_338 = CONCAT31(local_318,uStack_31c._3_1_);
      local_348 = CONCAT31((int3)local_328,3);
      uStack_344._1_3_ = (undefined3)uStack_324;
      uStack_344 = CONCAT31(uStack_344._1_3_,(char)((uint)local_328 >> 0x18));
      uStack_340._1_3_ = (undefined3)uStack_320;
      uStack_340 = CONCAT31(uStack_340._1_3_,(char)((uint)uStack_324 >> 0x18));
      uStack_33c._1_3_ = (undefined3)uStack_31c;
      uStack_33c = CONCAT31(uStack_33c._1_3_,(char)((uint)uStack_320 >> 0x18));
      uStack_334 = uStack_315;
      uStack_330 = uStack_311;
      uStack_32c = uStack_30d;
      goto LAB_140287753;
    }
    uStack_338 = uStack_2f0;
    uStack_334 = uStack_2ec;
    uStack_330 = local_2e8;
    uStack_32c = uStack_2e4;
    local_348 = uStack_300;
    uStack_344 = uStack_2fc;
    uStack_340 = local_2f8;
    uStack_33c = uStack_2f4;
    local_350 = (undefined4 *)0x0;
  }
  puVar9 = (undefined1 *)(param_1 + 0x368);
  local_3c = *(undefined4 *)(param_1 + 0x38c);
  uVar10 = CONCAT44(uVar11,*(undefined4 *)(param_1 + 0x388));
  ppuVar8 = &local_350;
  local_48 = uVar1;
LAB_1402877a7:
  FUN_14009f6b9(param_1 + 0x200,local_48,ppuVar8,puVar9,uVar10,local_3c);
  FUN_1400855b0(param_1 + 0x390);
  FUN_140085521(param_1);
  return;
}


