// FUN_14007c161 @ 14007c161 size=97

void FUN_14007c161(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = param_1[1];
  if (param_1[3] != lVar2) {
    uVar1 = (ulonglong)(param_1[3] - lVar2) / 0x60;
    do {
      FUN_14007af86(lVar2);
      lVar2 = lVar2 + 0x60;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  FUN_1400011d8(param_1[2],*param_1,8,0x60);
  return;
}


