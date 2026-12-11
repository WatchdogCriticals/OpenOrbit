// FUN_140415bda @ 140415bda size=70

void FUN_140415bda(ulonglong param_1,longlong *param_2)

{
  ulonglong uVar1;
  
  if (param_1 != 0xffffffffffffffff) {
    uVar1 = 1;
    if ((longlong)param_1 < 0) {
      uVar1 = param_1 ^ 0x8000000000000000;
    }
    if (uVar1 == 1) {
      FUN_1400011d8(param_1,param_2,1,1);
      return;
    }
    if ((uVar1 == 0) && (param_2 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000140415c0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x10))(param_2);
      return;
    }
  }
  return;
}


