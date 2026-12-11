// FUN_14032f4aa @ 14032f4aa size=94

longlong FUN_14032f4aa(longlong param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (*(longlong *)(param_1 + 0x28) == 0) {
    lVar3 = 0;
  }
  else {
    uVar4 = 0;
    if (*(ulonglong *)(param_1 + 0x10) <= *(ulonglong *)(param_1 + 0x20)) {
      uVar4 = *(ulonglong *)(param_1 + 0x10);
    }
    lVar3 = *(ulonglong *)(param_1 + 0x20) - uVar4;
    uVar4 = *(ulonglong *)(param_1 + 0x30);
    uVar1 = *(ulonglong *)(*(longlong *)(param_1 + 0x18) + 0x10 + lVar3 * 0x18);
    if (uVar1 < uVar4) {
      FUN_14046c060(uVar4,uVar1,uVar1,&PTR_s____cargo_registry_src_index_crat_140550698);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar3 = uVar4 + *(longlong *)(*(longlong *)(param_1 + 0x18) + lVar3 * 0x18 + 8);
  }
  return lVar3;
}


