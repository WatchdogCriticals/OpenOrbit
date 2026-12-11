// FUN_1403f4e71 @ 1403f4e71 size=85

void FUN_1403f4e71(longlong param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong local_28;
  ulonglong *local_20;
  undefined1 *local_18;
  ulonglong *local_10;
  undefined1 *local_8;
  
  local_20 = (ulonglong *)(param_1 + 8);
  if (param_2 < *(ulonglong *)(param_1 + 8)) {
    local_18 = &LAB_14034d124;
    local_10 = &local_28;
    local_8 = &LAB_14034d124;
    local_28 = param_2;
    FUN_14046bfb0(&DAT_1405699b0,&local_20,&PTR_s____cargo_registry_src_index_crat_140569a28);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (*(ulonglong *)(param_1 + 8) < param_2) {
    *local_20 = param_2;
  }
  return;
}


