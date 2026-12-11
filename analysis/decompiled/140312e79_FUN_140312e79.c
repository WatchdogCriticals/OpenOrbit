// FUN_140312e79 @ 140312e79 size=72

longlong FUN_140312e79(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  if (uVar1 - uVar2 < param_2) {
    lVar4 = 0;
  }
  else {
    uVar5 = uVar2 + param_2;
    param_1[2] = uVar5;
    if ((CARRY8(uVar2,param_2)) || (uVar1 < uVar5)) {
      FUN_14046c060(uVar2,uVar5,uVar1,&PTR_s____cargo_registry_src_index_crat_140550b38);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar4 = uVar2 + *param_1;
  }
  return lVar4;
}


