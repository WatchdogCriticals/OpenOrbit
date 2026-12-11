// FUN_1403216f9 @ 1403216f9 size=110

void FUN_1403216f9(longlong param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x20);
  lVar2 = param_2[2];
  if (lVar2 == *param_2) {
    FUN_14046a7b0(param_2);
  }
  *(char *)(param_2[1] + lVar2) = (char)uVar1;
  param_2[2] = lVar2 + 1;
  if (0x20 < uVar1) {
    FUN_14046c060(0,uVar1,0x20,&PTR_s____cargo_registry_src_index_crat_140554eb8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_140348900(param_2,param_1,uVar1 + param_1);
  return;
}


