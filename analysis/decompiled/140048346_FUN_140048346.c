// FUN_140048346 @ 140048346 size=60

ulonglong FUN_140048346(longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong uVar4;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar4 = 0xffffffff;
  if (uVar2 != uVar1) {
    if (uVar1 <= uVar2) {
      FUN_14046c139(uVar2,uVar1,&PTR_s____cargo_registry_src_index_crat_1404df628);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar4 = (ulonglong)*(byte *)(*param_1 + uVar2);
    param_1[2] = uVar2 + 1;
  }
  return uVar4;
}


