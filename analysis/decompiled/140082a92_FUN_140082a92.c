// FUN_140082a92 @ 140082a92 size=101

undefined8 FUN_140082a92(longlong param_1)

{
  code *pcVar1;
  int local_30 [2];
  undefined8 local_28;
  undefined1 local_20;
  undefined8 local_18;
  undefined1 local_10;
  
  FUN_140193de0(local_30,param_1 + 0x10);
  if (local_30[0] == 1) {
    local_18 = local_28;
    local_10 = local_20;
    FUN_14046c2c0("poisoned window manager",0x17,&local_18,&PTR_LAB_14053eb48,
                  &PTR_s____cargo_registry_src_index_crat_14053f450);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return local_28;
}


