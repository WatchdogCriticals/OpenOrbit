// FUN_1402c9c0e @ 1402c9c0e size=125

void FUN_1402c9c0e(longlong *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *param_1;
  if (lVar2 == param_1[1]) {
    uVar1 = 0;
  }
  else {
    lVar3 = ((ulonglong)(param_1[1] - lVar2) >> 4) * -0x3333333333333333;
    uVar1 = 0;
    do {
      uVar1 = FUN_1402ca01b(uVar1,lVar2);
      lVar2 = lVar2 + 0x50;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  lVar2 = param_1[2];
  if (lVar2 != param_1[3]) {
    lVar3 = ((ulonglong)(param_1[3] - lVar2) >> 4) * -0x3333333333333333;
    do {
      uVar1 = FUN_1402ca01b(uVar1,lVar2);
      lVar2 = lVar2 + 0x50;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}


