// FUN_1402b1c63 @ 1402b1c63 size=133

void FUN_1402b1c63(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  FUN_1402b1a26(param_1 + 6);
  uVar1 = *param_1;
  uVar2 = 2;
  if ((longlong)uVar1 < 0) {
    uVar2 = uVar1 ^ 0x8000000000000000;
  }
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x0001402b1cab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1[1] + 0x20))(param_1[4],param_1[2],param_1[3]);
    return;
  }
  FUN_1400011d8(uVar1,param_1[1],1,1);
  FUN_1400011d8(param_1[3],param_1[4],1,1);
  return;
}


