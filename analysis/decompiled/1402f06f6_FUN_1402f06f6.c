// FUN_1402f06f6 @ 1402f06f6 size=582

undefined8 * FUN_1402f06f6(undefined8 *param_1,undefined4 *param_2)

{
  byte bVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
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
  undefined1 local_288 [48];
  undefined1 local_258 [48];
  undefined1 local_228 [48];
  undefined1 local_1f8 [48];
  undefined8 local_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198 [72];
  undefined1 local_78 [72];
  
  lVar3 = 0;
  do {
    *(undefined8 *)((longlong)local_198 + lVar3 + -0x10) = 0;
    *(undefined8 *)((longlong)local_198 + lVar3 + -8) = 0;
    *(undefined8 *)((longlong)local_198 + lVar3 + -0x20) = 0;
    *(undefined8 *)((longlong)local_198 + lVar3 + -0x18) = 0;
    *(undefined8 *)(local_1f8 + lVar3 + 0x30) = 0;
    *(undefined8 *)((longlong)local_198 + lVar3 + -0x28) = 0;
    lVar3 = lVar3 + 0x30;
  } while (lVar3 != 0x180);
  local_1c8._0_4_ = *param_2;
  local_1c8._4_4_ = param_2[1];
  uStack_1c0 = param_2[2];
  uStack_1bc = param_2[3];
  local_1b8 = param_2[4];
  uStack_1b4 = param_2[5];
  uStack_1b0 = param_2[6];
  uStack_1ac = param_2[7];
  local_1a8 = param_2[8];
  uStack_1a4 = param_2[9];
  uStack_1a0 = param_2[10];
  uStack_19c = param_2[0xb];
  local_2f8 = 0;
  uStack_2f0 = 0;
  local_308 = 0;
  uStack_300 = 0;
  local_318 = 0;
  uStack_310 = 0;
  FUN_14045b144(&local_318,&local_1c8,&local_1c8);
  local_298 = (undefined4)local_2f8;
  uStack_294 = local_2f8._4_4_;
  uStack_290 = (undefined4)uStack_2f0;
  uStack_28c = uStack_2f0._4_4_;
  local_2a8 = (undefined4)local_308;
  uStack_2a4 = local_308._4_4_;
  uStack_2a0 = (undefined4)uStack_300;
  uStack_29c = uStack_300._4_4_;
  local_2b8 = (undefined4)local_318;
  uStack_2b4 = local_318._4_4_;
  uStack_2b0 = (undefined4)uStack_310;
  uStack_2ac = uStack_310._4_4_;
  lVar3 = 0;
  do {
    local_2f8 = 0;
    uStack_2f0 = 0;
    local_308 = 0;
    uStack_300 = 0;
    local_318 = 0;
    uStack_310 = 0;
    FUN_14045b144(&local_318,local_1f8 + lVar3 + 0x30,&local_2b8);
    local_2e8 = (undefined4)local_318;
    uStack_2e4 = local_318._4_4_;
    uStack_2e0 = (undefined4)uStack_310;
    uStack_2dc = uStack_310._4_4_;
    *(undefined4 *)((longlong)local_198 + lVar3) = (undefined4)local_318;
    *(undefined4 *)((longlong)local_198 + lVar3 + 4) = local_318._4_4_;
    *(undefined4 *)((longlong)local_198 + lVar3 + 8) = (undefined4)uStack_310;
    *(undefined4 *)((longlong)local_198 + lVar3 + 0xc) = uStack_310._4_4_;
    *(undefined4 *)((longlong)local_198 + lVar3 + 0x10) = (undefined4)local_308;
    *(undefined4 *)((longlong)local_198 + lVar3 + 0x14) = local_308._4_4_;
    *(undefined4 *)((longlong)local_198 + lVar3 + 0x18) = (undefined4)uStack_300;
    *(undefined4 *)((longlong)local_198 + lVar3 + 0x1c) = uStack_300._4_4_;
    *(undefined4 *)((longlong)local_198 + lVar3 + 0x20) = (undefined4)local_2f8;
    *(undefined4 *)((longlong)local_198 + lVar3 + 0x24) = local_2f8._4_4_;
    *(undefined4 *)((longlong)local_198 + lVar3 + 0x28) = (undefined4)uStack_2f0;
    *(undefined4 *)((longlong)local_198 + lVar3 + 0x2c) = uStack_2f0._4_4_;
    lVar3 = lVar3 + 0x30;
  } while (lVar3 != 0x150);
  FUN_1402f093c(local_288,local_78,4,local_78);
  FUN_1402f093c(local_258,local_288,8,local_288);
  FUN_1402f093c(local_228,local_258,0x10,local_258);
  FUN_1402f093c(local_1f8,local_228,0x20,local_228);
  FUN_1402f093c(&local_2e8,local_1f8,0x20,local_228);
  FUN_1402f093c(&local_318,&local_2e8,0x60,&local_2e8);
  lVar3 = 0;
  do {
    bVar1 = (&DAT_14054f019)[lVar3];
    if (7 < bVar1) {
      FUN_14046c139(bVar1,8,&PTR_s____cargo_registry_src_index_crat_14054ee18);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    for (uVar4 = (ulonglong)(byte)(&DAT_14054f018)[lVar3]; uVar4 != 0; uVar4 = uVar4 - 1) {
      FUN_14045b144(&local_318,&local_318,&local_318);
    }
    lVar3 = lVar3 + 2;
    FUN_14045b144(&local_318,&local_318,local_1f8 + (ulonglong)((uint)bVar1 * 0x30) + 0x30);
  } while (lVar3 != 0x4e);
  param_1[4] = local_2f8;
  param_1[5] = uStack_2f0;
  param_1[2] = local_308;
  param_1[3] = uStack_300;
  *param_1 = local_318;
  param_1[1] = uStack_310;
  return param_1;
}


