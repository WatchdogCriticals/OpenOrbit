// FUN_1402c9efe @ 1402c9efe size=144

void FUN_1402c9efe(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong local_30;
  ulonglong local_28;
  ulonglong *local_20;
  undefined1 *local_18;
  ulonglong *local_10;
  undefined1 *local_8;
  
  uVar1 = param_1[1];
  if (uVar1 != 0) {
    if (param_2 <= uVar1) {
      *param_1 = *param_1 + param_2;
      param_1[1] = uVar1 - param_2;
      return;
    }
    *param_1 = *param_1 + uVar1;
    param_1[1] = 0;
    param_2 = param_2 - uVar1;
  }
  local_28 = param_1[4];
  if (local_28 < param_2) {
    local_10 = &local_28;
    local_20 = &local_30;
    local_18 = &LAB_1402c8dda;
    local_8 = &LAB_1402c8dda;
    local_30 = param_2;
    FUN_14046bfb0(&DAT_14054b998,&local_20,&PTR_s____cargo_registry_src_index_crat_14054bcf8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  param_1[4] = local_28 - param_2;
  param_1[3] = param_1[3] + param_2;
  return;
}


