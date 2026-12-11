// FUN_140278dd6 @ 140278dd6 size=378

undefined8 FUN_140278dd6(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 unaff_RBX;
  ulonglong uVar5;
  int local_1a0 [2];
  longlong local_198;
  undefined1 local_190;
  longlong local_188;
  undefined1 local_180;
  undefined1 local_178 [152];
  longlong local_e0;
  undefined1 local_d8 [176];
  
  local_e0 = param_2;
  FUN_140469a10(local_d8,param_3,0xb0);
  FUN_140083ac5(local_178,param_2);
  FUN_140193de0(local_1a0,*(longlong *)(*(longlong *)(param_2 + 0x88) + 0x14b8) + 0x10);
  if (local_1a0[0] == 1) {
    local_188 = local_198;
    local_180 = local_190;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_188,&PTR_LAB_14053e8e8,
                  &PTR_s____cargo_registry_src_index_crat_1404e5b30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar5 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_190);
  cVar2 = FUN_140082af7(local_198 + 8,&DAT_1404e54d8);
  if (cVar2 == '\0') {
    lVar3 = FUN_140361f10(0,0x98);
    if (lVar3 == 0) {
      FUN_14046a644(8,0x98);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(lVar3,local_178,0x98);
    puVar4 = &DAT_1404e54d8;
    lVar3 = FUN_140082ba0(local_198 + 8,&DAT_1404e54d8,lVar3,&PTR_LAB_1404e5be8);
    if (lVar3 != 0) {
      if ((code *)*puVar4 != (code *)0x0) {
        (*(code *)*puVar4)(lVar3);
      }
      if (puVar4[1] != 0) {
        FUN_140006e1f(lVar3,puVar4[2]);
      }
    }
    FUN_1400246e3(local_198,uVar5 & 0xffffffff);
  }
  else {
    FUN_1400246e3(local_198,uVar5 & 0xffffffff);
    FUN_14007ea27(local_178);
  }
  FUN_14008415a(local_d8);
  return 0;
}


