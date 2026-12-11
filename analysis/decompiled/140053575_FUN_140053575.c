// FUN_140053575 @ 140053575 size=129

void FUN_140053575(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 unaff_RBX;
  int local_40 [2];
  longlong local_38;
  undefined1 local_30;
  longlong local_28;
  undefined1 local_20;
  
  FUN_140193de0(local_40,param_1 + 0x30);
  if (local_40[0] == 1) {
    local_28 = local_38;
    local_20 = local_30;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_28,&PTR_LAB_1404e0d40,
                  &PTR_s____cargo_registry_src_index_crat_1404e1128);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_14005416e(local_38 + 8,param_2);
  FUN_1400246e3(local_38,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_30) & 0xffffffff);
  return;
}


