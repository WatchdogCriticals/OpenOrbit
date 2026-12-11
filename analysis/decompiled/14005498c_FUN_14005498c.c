// FUN_14005498c @ 14005498c size=121

void FUN_14005498c(longlong param_1)

{
  code *pcVar1;
  undefined8 unaff_RBX;
  int local_38 [2];
  longlong local_30;
  undefined1 local_28;
  longlong local_20;
  undefined1 local_18;
  
  FUN_140193de0(local_38,param_1 + 0x10);
  if (local_38[0] == 1) {
    local_20 = local_30;
    local_18 = local_28;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_20,&PTR_LAB_1404e0d80,
                  &PTR_s____cargo_registry_src_index_crat_1404e1238);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140053dd8(local_30 + 8);
  FUN_1400246e3(local_30,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_28) & 0xffffffff);
  return;
}


