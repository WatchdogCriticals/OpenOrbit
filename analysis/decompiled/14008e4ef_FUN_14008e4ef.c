// FUN_14008e4ef @ 14008e4ef size=131

void FUN_14008e4ef(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = param_1[1];
  if (param_1[3] != lVar2) {
    uVar1 = (ulonglong)(param_1[3] - lVar2) / 0x180;
    do {
      FUN_140084d02(lVar2);
      FUN_1400011d8(*(undefined8 *)(lVar2 + 0x168),*(undefined8 *)(lVar2 + 0x170),4,4);
      lVar2 = lVar2 + 0x180;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  FUN_1400011d8(param_1[2],*param_1,8,0x180);
  return;
}


