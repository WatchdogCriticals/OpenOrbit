// FUN_140039413 @ 140039413 size=124

void FUN_140039413(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = *param_1;
  uVar2 = 2;
  if ((longlong)uVar1 < 0) {
    uVar2 = uVar1 ^ 0x8000000000000000;
  }
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x000140039452. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1[1] + 0x20))(param_1[4],param_1[2],param_1[3]);
    return;
  }
  FUN_1400011d8(uVar1,param_1[1],1,1);
  FUN_1400011d8(param_1[3],param_1[4],1,1);
  return;
}


