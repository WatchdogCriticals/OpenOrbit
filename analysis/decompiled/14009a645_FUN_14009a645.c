// FUN_14009a645 @ 14009a645 size=286

void FUN_14009a645(undefined8 *param_1,byte param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 **ppuVar3;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  char *local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined8 local_90;
  char *local_88;
  undefined8 local_80;
  char **local_78;
  undefined1 *local_70;
  char **local_68;
  undefined1 *local_60;
  
  local_68 = &local_88;
  local_88 = "tau";
  local_b0 = "http";
  if (param_2 != 0) {
    local_b0 = "http";
  }
  local_80 = 5;
  local_a8 = (ulonglong)param_2 | 4;
  local_78 = &local_b0;
  local_70 = &LAB_1402fc805;
  local_60 = &LAB_1402fc805;
  FUN_140004220(&local_c8,&DAT_14056196e);
  local_90 = 0;
  local_b0 = (char *)0x0;
  local_a0 = 0;
  FUN_14040337c(&local_78,&local_b0,local_c0,local_b8);
  if (local_78 == (char **)0xffffffffffffffff) {
    local_b0 = (char *)CONCAT71(local_b0._1_7_,local_70._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_b0,&DAT_14053ec08,
                  &PTR_s____cargo_registry_src_index_crat_14053f480);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  ppuVar3 = &local_78;
  for (lVar2 = 0xb; lVar2 != 0; lVar2 = lVar2 + -1) {
    *param_1 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    param_1 = param_1 + 1;
  }
  FUN_1400011d8(local_c8,local_c0,1,1);
  return;
}


