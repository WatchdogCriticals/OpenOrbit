// FUN_1400f340e @ 1400f340e size=84

void FUN_1400f340e(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = param_1[1];
  if (param_1[3] - lVar2 != 0) {
    uVar1 = (ulonglong)(param_1[3] - lVar2) >> 6;
    do {
      FUN_1400b84af(lVar2);
      FUN_1400b84af(lVar2 + 0x20);
      lVar2 = lVar2 + 0x40;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  FUN_1400011d8(param_1[2],*param_1,8,0x40);
  return;
}


