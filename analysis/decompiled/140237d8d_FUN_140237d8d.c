// FUN_140237d8d @ 140237d8d size=728

void FUN_140237d8d(char *param_1,undefined8 *param_2)

{
  undefined **ppuVar1;
  undefined1 *puVar2;
  code *pcVar3;
  char cVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined8 ***pppuVar8;
  undefined1 local_261;
  undefined8 local_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined3 uStack_248;
  undefined4 uStack_245;
  undefined8 ***local_240;
  undefined **local_238;
  undefined **local_230;
  undefined **local_228;
  undefined8 local_220;
  undefined **local_218;
  undefined **local_210;
  undefined1 *puStack_208;
  undefined8 local_200;
  undefined **local_1f8;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 *local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined1 local_1c0 [392];
  
  ppuVar7 = (undefined **)*param_2;
  ppuVar1 = (undefined **)param_2[1];
  puVar2 = (undefined1 *)param_2[2];
  uVar5 = param_2[3];
  FUN_140084eba(local_1c0,param_2[4]);
  FUN_1400b66a9(&local_220,param_2);
  ppuVar6 = local_218;
  pppuVar8 = local_220;
  if (local_220 == (undefined8 ***)0xffffffffffffffff) {
    local_220 = (undefined8 ***)0x8000000000000008;
    local_1f8 = local_218;
    local_260 = &local_1d8;
    local_1d8 = (undefined8 *)0x0;
    uStack_1d0 = 1;
    local_1c8 = 0;
    uStack_250 = 0x60000020;
    uStack_24c = 0;
    uStack_258 = 0x40542088;
    uStack_254 = 1;
    local_218 = ppuVar7;
    local_210 = ppuVar1;
    puStack_208 = puVar2;
    local_200 = uVar5;
    cVar4 = FUN_1403be485();
    if (cVar4 != '\0') {
LAB_14023803a:
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_261,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_260._7_1_ = SUB81(local_1d8,0);
    uStack_258 = (undefined4)((ulonglong)local_1d8 >> 8);
    uStack_254._0_3_ = (undefined3)((ulonglong)local_1d8 >> 0x28);
    uStack_254._3_1_ = (undefined1)uStack_1d0;
    uStack_250._0_3_ = (undefined3)((ulonglong)uStack_1d0 >> 8);
    uStack_250._3_1_ = (undefined1)((ulonglong)uStack_1d0 >> 0x20);
    uStack_24c._0_3_ = (undefined3)((ulonglong)uStack_1d0 >> 0x28);
    uStack_24c._3_1_ = (undefined1)local_1c8;
    uStack_248 = (undefined3)((ulonglong)local_1c8 >> 8);
    uStack_245 = (undefined4)((ulonglong)local_1c8 >> 0x20);
    FUN_1400827b6(&local_220);
    *param_1 = '\x03';
    *(undefined4 *)(param_1 + 1) = (undefined4)local_260;
    *(undefined4 *)(param_1 + 5) = local_260._4_4_;
    *(undefined4 *)(param_1 + 9) = uStack_258;
    *(undefined4 *)(param_1 + 0xd) = uStack_254;
    *(uint *)(param_1 + 0x10) = CONCAT31((undefined3)uStack_250,uStack_254._3_1_);
    *(uint *)(param_1 + 0x14) = CONCAT31((undefined3)uStack_24c,uStack_250._3_1_);
    *(uint *)(param_1 + 0x18) = CONCAT31(uStack_248,uStack_24c._3_1_);
    *(undefined4 *)(param_1 + 0x1c) = uStack_245;
    FUN_140084d02(local_1c0);
  }
  else {
    local_240 = local_220;
    local_238 = local_218;
    local_230 = local_210;
    FUN_1403c0cea(&local_220,local_218);
    if (local_220 == (undefined8 ***)0x0) {
      uVar5 = FUN_140229773((ulonglong)local_218 & 0xffffffff,local_1c0);
      *(undefined8 *)(param_1 + 8) = uVar5;
      *param_1 = -1;
    }
    else {
      FUN_140084d02(local_1c0);
      local_220 = &local_240;
      local_218 = (undefined **)&DAT_1400058a5;
      local_210 = &PTR_s___CHANNEL____1404f6c50;
      puStack_208 = &LAB_1402fc805;
      FUN_140004220(&local_1d8,&DAT_1404f6c60);
      FUN_14009f58d(&local_220,&local_1d8);
      if ((char)local_220 == -1) {
        local_228 = local_218;
        local_220 = (undefined8 ***)&local_260;
        local_260._0_4_ = 0;
        local_260._4_4_ = 0;
        uStack_258 = 1;
        uStack_254 = 0;
        uStack_250 = 0;
        uStack_24c = 0;
        local_210 = (undefined **)0x60000020;
        local_218 = &PTR_DAT_140542088;
        cVar4 = FUN_14034e2be();
        if (cVar4 != '\0') goto LAB_14023803a;
        ppuVar7 = (undefined **)CONCAT44(local_260._4_4_,(undefined4)local_260);
        local_1e8 = (undefined **)CONCAT44(uStack_254,uStack_258);
        uStack_1e0 = (undefined1 *)CONCAT44(uStack_24c,uStack_250);
        FUN_140068999(&local_228);
        cVar4 = '\x03';
      }
      else {
        local_260._4_3_ = (undefined3)((ulonglong)local_220 >> 0x28);
        local_260._0_4_ = local_220._1_4_;
        local_1e8 = local_210;
        uStack_1e0 = puStack_208;
        ppuVar7 = local_218;
        cVar4 = (char)local_220;
      }
      *param_1 = cVar4;
      *(undefined4 *)(param_1 + 1) = (undefined4)local_260;
      *(uint *)(param_1 + 4) = CONCAT31(local_260._4_3_,local_260._3_1_);
      *(undefined ***)(param_1 + 8) = ppuVar7;
      *(undefined4 *)(param_1 + 0x10) = (undefined4)local_1e8;
      *(undefined4 *)(param_1 + 0x14) = local_1e8._4_4_;
      *(undefined4 *)(param_1 + 0x18) = (undefined4)uStack_1e0;
      *(undefined4 *)(param_1 + 0x1c) = uStack_1e0._4_4_;
      ppuVar6 = local_238;
      pppuVar8 = local_240;
    }
    FUN_1400011d8(pppuVar8,ppuVar6,1,1);
  }
  return;
}


