// FUN_1402c9f8e @ 1402c9f8e size=141

void FUN_1402c9f8e(longlong param_1,ulonglong param_2)

{
  code *pcVar1;
  byte bVar2;
  ulonglong local_30;
  ulonglong local_28;
  ulonglong *local_20;
  undefined1 *local_18;
  ulonglong *local_10;
  undefined1 *local_8;
  
  bVar2 = *(char *)(param_1 + 0x33) - *(char *)(param_1 + 0x32);
  if (bVar2 == 0) {
    local_30 = param_2;
  }
  else {
    local_30 = param_2 - bVar2;
    if (param_2 < bVar2 || local_30 == 0) {
      *(char *)(param_1 + 0x32) = *(char *)(param_1 + 0x32) + (char)param_2;
      return;
    }
    *(char *)(param_1 + 0x32) = *(char *)(param_1 + 0x33);
  }
  local_28 = *(ulonglong *)(param_1 + 0x10);
  if (local_28 < local_30) {
    local_10 = &local_28;
    local_20 = &local_30;
    local_18 = &LAB_1402c8dda;
    local_8 = &LAB_1402c8dda;
    FUN_14046bfb0(&DAT_14054b998,&local_20,&PTR_s____cargo_registry_src_index_crat_14054bcf8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(ulonglong *)(param_1 + 0x10) = local_28 - local_30;
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + local_30;
  return;
}


