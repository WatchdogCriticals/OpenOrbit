// FUN_1402865c9 @ 1402865c9 size=786

void FUN_1402865c9(longlong param_1)

{
  code *pcVar1;
  undefined5 uVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined8 in_stack_fffffffffffffca8;
  undefined4 uVar5;
  undefined1 local_339;
  undefined8 local_338;
  undefined **ppuStack_330;
  undefined8 local_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 local_308;
  undefined **local_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2d8;
  undefined **ppuStack_2d0;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined8 local_2a8;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 local_288;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined **local_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined **local_240;
  undefined8 uStack_238;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  longlong local_1c0;
  undefined1 local_1b0 [360];
  undefined1 local_48 [24];
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffca8 >> 0x20);
  FUN_140469a10(local_1b0,param_1 + 0x200,400);
  local_288 = *(undefined8 *)(param_1 + 0x3a0);
  local_298 = *(undefined4 *)(param_1 + 0x390);
  uStack_294 = *(undefined4 *)(param_1 + 0x394);
  uStack_290 = *(undefined4 *)(param_1 + 0x398);
  uStack_28c = *(undefined4 *)(param_1 + 0x39c);
  FUN_1400b2983(&local_248,param_1);
  if ((int)local_248 == -1) {
    uStack_2c0 = uStack_230;
    uStack_2bc = uStack_22c;
    local_2b8 = uStack_228;
    uStack_2b4 = uStack_224;
    ppuStack_2d0 = local_240;
    local_2c8 = (undefined4)uStack_238;
    uStack_2c4 = uStack_238._4_4_;
    local_2d8 = (undefined **)0x1;
    FUN_14009f6b9(param_1 + 0x200,local_30,&local_2d8,local_48,CONCAT44(uVar5,local_28),local_24);
    goto LAB_14028688d;
  }
  FUN_1400b449a(*(undefined8 *)(local_1c0 + 0x14b8));
  FUN_1400bee14(&local_338,"ms-settings:privacy-notifications",0x21);
  if (local_338 == (undefined **)0xffffffffffffffff) {
    FUN_14007ea27(&local_248);
LAB_1402867d4:
    local_2d8 = (undefined **)CONCAT71(local_2d8._1_7_,0xff);
  }
  else {
    local_2a8 = local_308;
    local_2b8 = local_318;
    uStack_2b4 = uStack_314;
    uStack_2b0 = uStack_310;
    uStack_2ac = uStack_30c;
    local_2c8 = (undefined4)local_328;
    uStack_2c4 = local_328._4_4_;
    uStack_2c0 = uStack_320;
    uStack_2bc = uStack_31c;
    local_2d8 = local_338;
    ppuStack_2d0 = ppuStack_330;
    local_260 = (undefined **)&local_2f8;
    local_2f8 = (undefined **)0x0;
    uStack_2f0 = 1;
    uStack_2e8 = 0;
    uStack_250 = 0x60000020;
    local_258 = &PTR_DAT_140542088;
    cVar3 = FUN_1403c450c();
    ppuVar4 = local_2f8;
    if (cVar3 != '\0') {
LAB_1402868b0:
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_339,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_278 = (undefined4)uStack_2f0;
    uStack_274 = uStack_2f0._4_4_;
    uStack_270 = (undefined4)uStack_2e8;
    uStack_26c = uStack_2e8._4_4_;
    FUN_1400b049c(&local_338);
    FUN_14007ea27(&local_248);
    if (ppuVar4 == (undefined **)0xffffffffffffffff) goto LAB_1402867d4;
    local_260 = ppuVar4;
    local_258 = (undefined **)CONCAT44(uStack_274,local_278);
    uStack_250 = CONCAT44(uStack_26c,uStack_270);
    FUN_14009f58d(&local_248);
    if ((char)local_248 == -1) {
      local_300 = local_240;
      local_338 = (undefined **)0x0;
      ppuStack_330 = (undefined **)0x1;
      local_328 = 0;
      uStack_238 = (undefined **)0x60000020;
      local_240 = &PTR_DAT_140542088;
      local_248 = &local_338;
      cVar3 = FUN_14034e2be();
      ppuVar4 = local_338;
      if (cVar3 != '\0') goto LAB_1402868b0;
      local_2f8 = ppuStack_330;
      uStack_2f0 = local_328;
      FUN_140068999(&local_300);
      cVar3 = '\x03';
    }
    else {
      uVar5 = local_248._1_4_;
      uVar2 = CONCAT14(local_338._7_1_,local_248._4_4_);
      local_338 = (undefined **)CONCAT44((int)((uint5)uVar2 >> 8),uVar5);
      uStack_2f0 = CONCAT44(uStack_22c,uStack_230);
      local_2f8 = uStack_238;
      ppuVar4 = local_240;
      cVar3 = (char)local_248;
    }
    uVar5 = (undefined4)local_338;
    local_2d8._0_5_ = CONCAT41(uVar5,cVar3);
    local_2d8 = (undefined **)CONCAT44(local_338._3_4_,(undefined4)local_2d8);
    local_2c8 = (undefined4)local_2f8;
    uStack_2c4 = local_2f8._4_4_;
    uStack_2c0 = (undefined4)uStack_2f0;
    uStack_2bc = uStack_2f0._4_4_;
    ppuStack_2d0 = ppuVar4;
  }
  FUN_14022f3fe(local_1b0,&local_2d8);
LAB_14028688d:
  FUN_1400855b0(&local_298);
  FUN_140085521(param_1);
  return;
}


