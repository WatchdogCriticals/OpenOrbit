// FUN_140249dd9 @ 140249dd9 size=100

void FUN_140249dd9(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = param_1[1];
  if (param_1[3] != lVar2) {
    uVar1 = (ulonglong)(param_1[3] - lVar2) / 0x130;
    do {
      FUN_140250089(lVar2);
      lVar2 = lVar2 + 0x130;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  FUN_1400011d8(param_1[2],*param_1,8,0x130);
  return;
}


