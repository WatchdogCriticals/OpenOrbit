// FUN_14031a2b0 @ 14031a2b0 size=55

longlong FUN_14031a2b0(longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  if (uVar1 < uVar2) {
    FUN_14046c060(uVar2,uVar1,uVar1,&PTR_s____cargo_registry_src_index_crat_140550b20);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  param_1[2] = uVar1;
  return uVar2 + *param_1;
}


