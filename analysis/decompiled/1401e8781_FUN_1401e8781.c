// FUN_1401e8781 @ 1401e8781 size=103

void FUN_1401e8781(undefined8 *param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (param_1[3] != 0) {
    uVar1 = *param_1;
    FUN_1403e55c2(uVar1);
    uVar2 = param_1[1];
    if (uVar2 == 0) {
      uVar3 = 0;
    }
    else {
      FUN_14046a0b0(uVar1,0xff,uVar2 + 0x11);
      uVar3 = (uVar2 + 1 & 0xfffffffffffffff8) - (uVar2 + 1 >> 3);
      if (uVar2 < 8) {
        uVar3 = uVar2;
      }
    }
    param_1[3] = 0;
    param_1[2] = uVar3;
  }
  return;
}


