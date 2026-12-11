// FUN_1402c9dfe @ 1402c9dfe size=134

void FUN_1402c9dfe(longlong param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong local_30;
  ulonglong local_28;
  ulonglong *local_20;
  undefined1 *local_18;
  ulonglong *local_10;
  undefined1 *local_8;
  
  if (*(ulonglong *)(param_1 + 0x20) < param_2) {
    FUN_14046c120("assertion failed: cnt <= self.limit",0x23,
                  &PTR_s____cargo_registry_src_index_crat_14054c590);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_28 = *(ulonglong *)(param_1 + 0x10);
  if (local_28 < param_2) {
    local_10 = &local_28;
    local_20 = &local_30;
    local_18 = &LAB_1402c8dda;
    local_8 = &LAB_1402c8dda;
    local_30 = param_2;
    FUN_14046bfb0(&DAT_14054b998,&local_20,&PTR_s____cargo_registry_src_index_crat_14054bcf8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(ulonglong *)(param_1 + 0x10) = local_28 - param_2;
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + param_2;
  *(ulonglong *)(param_1 + 0x20) = *(ulonglong *)(param_1 + 0x20) - param_2;
  return;
}


