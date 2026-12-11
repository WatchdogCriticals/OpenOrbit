// FUN_14027dd5c @ 14027dd5c size=172

void FUN_14027dd5c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  longlong *plVar2;
  int local_58 [2];
  longlong local_50;
  undefined1 local_48;
  undefined1 local_40 [24];
  longlong local_28;
  undefined1 local_20;
  
  FUN_140004610(local_40);
  FUN_140193de0(local_58,param_1 + 0xa0);
  if (local_58[0] == 1) {
    local_28 = local_50;
    local_20 = local_48;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_28,&PTR_LAB_14053e948,
                  &PTR_s____cargo_registry_src_index_crat_1404e6a40);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  plVar2 = (longlong *)FUN_140097c4f(local_50 + 8,local_40,param_4);
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403b5b93(plVar2);
    }
  }
  FUN_1400246e3(local_50,CONCAT71((int7)((ulonglong)local_58 >> 8),local_48) & 0xffffffff);
  return;
}


