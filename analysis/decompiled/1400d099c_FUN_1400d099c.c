// FUN_1400d099c @ 1400d099c size=97

void FUN_1400d099c(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = param_1[1];
  if (param_1[3] != lVar2) {
    uVar1 = (ulonglong)(param_1[3] - lVar2) / 0x30;
    do {
      FUN_1401e025d(lVar2);
      lVar2 = lVar2 + 0x30;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  FUN_1400011d8(param_1[2],*param_1,8,0x30);
  return;
}


