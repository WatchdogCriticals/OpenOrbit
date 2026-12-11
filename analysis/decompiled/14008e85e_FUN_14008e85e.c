// FUN_14008e85e @ 14008e85e size=111

undefined4 FUN_14008e85e(longlong param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int local_30 [2];
  longlong local_28;
  undefined1 local_20;
  longlong local_18;
  undefined1 local_10;
  
  FUN_140193de0(local_30,param_1 + 0x10);
  if (local_30[0] == 1) {
    local_18 = local_28;
    local_10 = local_20;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_18,&PTR_LAB_14053eac8,
                  &PTR_s____cargo_registry_src_index_crat_1405404d8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar1 = *(undefined4 *)(local_28 + 4);
  FUN_1400246e3(local_28,local_20);
  return uVar1;
}


