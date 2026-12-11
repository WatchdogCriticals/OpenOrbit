// FUN_1402d3ee5 @ 1402d3ee5 size=87

longlong FUN_1402d3ee5(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  longlong lVar2;
  int local_28 [4];
  ulonglong local_18;
  
  FUN_1402d3f3c(local_28,param_1,param_2);
  if (local_28[0] == 1) {
    if (*(ulonglong *)(param_1 + 0x28) <= local_18) {
      FUN_14046c139(local_18,*(ulonglong *)(param_1 + 0x28),
                    &PTR_s____cargo_registry_src_index_crat_14056b1f8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar2 = *(longlong *)(param_1 + 0x20) + local_18 * 0x68 + 0x18;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


