// FUN_14034e699 @ 14034e699 size=110

longlong FUN_14034e699(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (param_2 < param_3) {
    FUN_14046c060(0,param_3,param_2,&PTR_s____cargo_registry_src_index_crat_140557f90);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  lVar3 = param_1;
  uVar2 = (*(code *)PTR_FUN_1405c91b8)(10,param_1,param_1 + param_3);
  if ((uVar2 & 1) == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = (lVar3 - param_1) + 1;
  }
  lVar3 = (*(code *)PTR_FUN_1405c91c0)(10,param_1,param_1 + lVar3);
  return lVar3 + 1;
}


