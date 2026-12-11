// FUN_1400078fc @ 1400078fc size=103

undefined2 FUN_1400078fc(longlong *param_1,int param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined **ppuVar4;
  
  uVar3 = param_1[1];
  if (uVar3 < 3) {
    ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404aff70;
    uVar2 = 2;
  }
  else {
    uVar3 = param_1[3];
    uVar2 = (ulonglong)*(uint *)(*param_1 + 8) + (longlong)param_2 * 2;
    if (uVar2 < uVar3) {
      if (uVar2 + 1 < uVar3) {
        return *(undefined2 *)(param_1[2] + uVar2);
      }
      ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404affa0;
      uVar2 = uVar2 + 1;
    }
    else {
      ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404aff88;
    }
  }
  FUN_14046c139(uVar2,uVar3,ppuVar4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


