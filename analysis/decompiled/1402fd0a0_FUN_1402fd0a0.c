// FUN_1402fd0a0 @ 1402fd0a0 size=52

longlong FUN_1402fd0a0(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  uVar2 = *(ulonglong *)(param_1 + 0x18);
  if (uVar1 < uVar2) {
    FUN_14046c060(uVar2,uVar1,uVar1,&PTR_s____cargo_registry_src_index_crat_140552258);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  return uVar2 + *(longlong *)(param_1 + 8);
}


