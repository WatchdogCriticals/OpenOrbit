// FUN_1402f3146 @ 1402f3146 size=57

longlong FUN_1402f3146(longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  
  uVar1 = param_1[2];
  uVar2 = param_1[3];
  if ((uVar2 < uVar1) || ((ulonglong)param_1[1] < uVar2)) {
    FUN_14046c060(uVar1,uVar2,param_1[1],&PTR_s____cargo_registry_src_index_crat_14054dad8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  return uVar1 + *param_1;
}


