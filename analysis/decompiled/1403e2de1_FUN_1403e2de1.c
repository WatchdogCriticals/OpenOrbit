// FUN_1403e2de1 @ 1403e2de1 size=75

void FUN_1403e2de1(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = param_1[1];
  if (param_1[3] - lVar2 != 0) {
    uVar1 = (ulonglong)(param_1[3] - lVar2) >> 5;
    do {
      FUN_1403e2cfe(lVar2);
      lVar2 = lVar2 + 0x20;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  FUN_1400011d8(param_1[2],*param_1,8,0x20);
  return;
}


