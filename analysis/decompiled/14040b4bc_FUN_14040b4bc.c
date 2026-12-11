// FUN_14040b4bc @ 14040b4bc size=93

longlong FUN_14040b4bc(longlong param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  
  if (param_2 == 0) {
    param_1 = *(longlong *)(param_1 + 0x630);
  }
  else {
    if (6 < param_2) {
      FUN_14046c139(param_2 - 1,6,&PTR_s____cargo_registry_src_index_crat_140572a30);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar2 = (param_2 - 1) * 0x108;
    if (*(longlong *)(param_1 + lVar2) == -2) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140572a48);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    param_1 = param_1 + lVar2;
  }
  return param_1;
}


