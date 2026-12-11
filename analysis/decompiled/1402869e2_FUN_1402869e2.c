// FUN_1402869e2 @ 1402869e2 size=671

void FUN_1402869e2(longlong param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined3 uVar7;
  char cVar8;
  longlong lVar9;
  undefined8 unaff_RBP;
  undefined1 *puVar10;
  undefined8 in_stack_fffffffffffffd18;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined1 local_2d1;
  longlong *local_2d0;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined1 local_2b8;
  undefined7 uStack_2b7;
  undefined8 uStack_2b0;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined3 local_298;
  undefined4 uStack_295;
  undefined1 uStack_291;
  undefined7 uStack_290;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 local_278;
  longlong local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  longlong local_1e8;
  undefined1 local_1d8 [360];
  undefined1 local_70 [24];
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffd18 >> 0x20);
  FUN_140469a10(local_1d8,param_1 + 0x200,400);
  local_278 = *(undefined8 *)(param_1 + 0x3a0);
  local_288 = *(undefined4 *)(param_1 + 0x390);
  uStack_284 = *(undefined4 *)(param_1 + 0x394);
  uStack_280 = *(undefined4 *)(param_1 + 0x398);
  uStack_27c = *(undefined4 *)(param_1 + 0x39c);
  FUN_1400b2983(&local_270,param_1);
  if ((int)local_270 == -1) {
    local_2b8 = (undefined1)local_258;
    uStack_2b7 = (undefined7)((ulonglong)local_258 >> 8);
    uStack_2b0 = uStack_250;
    uStack_2c8 = (undefined4)local_268;
    uStack_2c4 = local_268._4_4_;
    local_2c0 = (undefined4)uStack_260;
    uStack_2bc = uStack_260._4_4_;
    puVar10 = local_70;
    local_2d0 = (longlong *)0x1;
    uVar11 = CONCAT44(uVar12,local_50);
  }
  else {
    lVar9 = FUN_1400c4d56(*(undefined8 *)(local_1e8 + 0x14b8));
    FUN_140193de0(&local_2d0,lVar9 + 0x68);
    uVar1 = *(undefined1 *)(CONCAT44(uStack_2c4,uStack_2c8) + 2);
    FUN_1400246e3(CONCAT44(uStack_2c4,uStack_2c8),(undefined1)local_2c0);
    FUN_14007ea27(&local_270);
    uVar2 = *(undefined8 *)(param_1 + 0x380);
    local_268 = FUN_140361f10(0,0x80);
    if (local_268 == 0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_270 = 0x80;
    uStack_260 = 0;
    local_2d0 = &local_270;
    FUN_140193e35(CONCAT71((int7)((ulonglong)unaff_RBP >> 8),uVar1) & 0xffffffff);
    if (local_270 == -1) {
      local_270 = -0x7ffffffffffffffb;
      local_2d0 = (longlong *)&local_2a8;
      local_2a8 = 0;
      uStack_2a4 = 0;
      uStack_2a0 = 1;
      uStack_29c = 0;
      local_298 = 0;
      uStack_295 = 0;
      uStack_291 = 0;
      local_2c0 = 0x60000020;
      uStack_2bc = 0;
      uStack_2c8 = 0x40542088;
      uStack_2c4 = 1;
      cVar8 = FUN_1403be485();
      uVar7 = local_298;
      uVar6 = uStack_29c;
      uVar5 = uStack_2a0;
      uVar4 = uStack_2a4;
      if (cVar8 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_2d1,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar11 = CONCAT17(uStack_291,CONCAT43(uStack_295,local_298));
      uStack_2a4._3_1_ = (undefined1)local_2a8;
      uStack_2a0._3_1_ = (undefined1)uVar4;
      uStack_2a0 = CONCAT13(uStack_2a0._3_1_,(int3)((uint)local_2a8 >> 8));
      uStack_29c._3_1_ = (undefined1)uVar5;
      uStack_29c = CONCAT13(uStack_29c._3_1_,(int3)((uint)uVar4 >> 8));
      local_298 = (undefined3)((uint)uVar5 >> 8);
      uStack_295 = uVar6;
      uStack_291 = (undefined1)uVar7;
      uStack_290 = (undefined7)((ulonglong)uVar11 >> 8);
      FUN_1400827b6(&local_270);
      uStack_2b0 = CONCAT71(uStack_290,uStack_291);
      uStack_2c8 = CONCAT31((int3)local_2a8,3);
      uStack_2c4._1_3_ = (undefined3)uStack_2a4;
      uStack_2c4 = CONCAT31(uStack_2c4._1_3_,(char)((uint)local_2a8 >> 0x18));
      local_2c0._1_3_ = (undefined3)uStack_2a0;
      local_2c0 = CONCAT31(local_2c0._1_3_,(char)((uint)uStack_2a4 >> 0x18));
      uStack_2bc._1_3_ = (undefined3)uStack_29c;
      uStack_2bc = CONCAT31(uStack_2bc._1_3_,(char)((uint)uStack_2a0 >> 0x18));
      local_2b8 = uStack_29c._3_1_;
      uStack_2b7 = (undefined7)(CONCAT44(uStack_295,CONCAT31(local_298,uStack_29c._3_1_)) >> 8);
      local_2d0 = (longlong *)0x1;
    }
    else {
      local_2c0 = (undefined4)local_270;
      uStack_2bc = (undefined4)((ulonglong)local_270 >> 0x20);
      local_2b8 = (undefined1)local_268;
      uStack_2b7 = (undefined7)((ulonglong)local_268 >> 8);
      uStack_2b0 = uStack_260;
      local_2d0 = (longlong *)0x0;
      uStack_2c8 = 0;
      uStack_2c4 = 0;
    }
    puVar10 = (undefined1 *)(param_1 + 0x368);
    local_4c = *(undefined4 *)(param_1 + 0x38c);
    uVar11 = CONCAT44(uVar12,*(undefined4 *)(param_1 + 0x388));
    local_58 = uVar2;
  }
  FUN_14009f6b9(param_1 + 0x200,local_58,&local_2d0,puVar10,uVar11,local_4c);
  FUN_1400855b0(&local_288);
  FUN_140085521(param_1);
  return;
}


