// FUN_14000786f @ 14000786f size=141

longlong FUN_14000786f(longlong *param_1,byte param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined **ppuVar4;
  ulonglong uVar5;
  
  uVar2 = (ulonglong)(byte)((param_2 >> 1) + 5);
  uVar3 = param_1[1];
  if (uVar2 < uVar3) {
    uVar3 = param_1[3];
    uVar2 = (ulonglong)(*(uint *)(*param_1 + uVar2 * 4) >> ((param_2 & 1) << 4) & 0xffff) +
            (ulonglong)*(uint *)(*param_1 + 0xc);
    if (uVar2 < uVar3) {
      uVar5 = uVar2 + *(byte *)(param_1[2] + uVar2) + 1;
      if (uVar3 < uVar5) {
        FUN_14046c060(uVar2 + 1,uVar5,uVar3,&PTR_s____cargo_registry_src_index_crat_1404affe8);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      return param_1[2] + uVar2 + 1;
    }
    ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404affd0;
  }
  else {
    ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404affb8;
  }
  FUN_14046c139(uVar2,uVar3,ppuVar4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


