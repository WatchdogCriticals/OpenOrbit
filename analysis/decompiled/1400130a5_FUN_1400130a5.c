// FUN_1400130a5 @ 1400130a5 size=142

longlong FUN_1400130a5(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  
  if (*param_1 == -2) {
    if (param_2 == 0) {
      FUN_14046c280("`Some` base string must exist when converting indexed str to str! (This is a module invariant.)"
                    ,0x5f,&PTR_s____cargo_registry_src_index_crat_1404b2fe8);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    lVar5 = *(longlong *)(param_2 + 8);
    uVar3 = *(ulonglong *)(param_2 + 0x10);
    if (((uVar2 < uVar1) || (uVar3 < uVar2)) ||
       ((uVar1 != uVar3 &&
        (((uVar1 != 0 && (*(char *)(lVar5 + uVar1) < -0x40)) ||
         ((uVar2 != uVar3 && (*(char *)(lVar5 + uVar2) < -0x40)))))))) {
      FUN_14046c1c0(lVar5,uVar3,uVar1,uVar2,&PTR_s____cargo_registry_src_index_crat_1404b3000);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    lVar5 = lVar5 + uVar1;
  }
  else {
    lVar5 = param_1[1];
  }
  return lVar5;
}


