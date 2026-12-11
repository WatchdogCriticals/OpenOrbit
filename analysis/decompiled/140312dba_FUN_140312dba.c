// FUN_140312dba @ 140312dba size=97

void FUN_140312dba(longlong param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_20 = *(ulonglong *)(param_1 + 0x18);
  lVar2 = local_20 - param_2;
  if (local_20 < param_2 || lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    if (*(ulonglong *)(param_1 + 0x10) < local_20) {
      local_28 = 0;
      local_18 = local_20;
      FUN_14046c180(&local_28,*(ulonglong *)(param_1 + 0x10),
                    &PTR_s____cargo_registry_src_index_crat_1405518c0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(*(longlong *)(param_1 + 8),param_2 + *(longlong *)(param_1 + 8),lVar2);
  }
  *(longlong *)(param_1 + 0x18) = lVar2;
  return;
}


