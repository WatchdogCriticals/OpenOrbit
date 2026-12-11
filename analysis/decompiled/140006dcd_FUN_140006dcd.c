// FUN_140006dcd @ 140006dcd size=82

longlong FUN_140006dcd(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (param_2 < 0x11) {
    lVar1 = FUN_140361f10(0,param_1);
    return lVar1;
  }
  lVar1 = 0;
  uVar2 = FUN_140361f10(0,param_1 + param_2);
  if (uVar2 != 0) {
    lVar3 = param_2 - (param_2 - 1 & uVar2);
    lVar1 = uVar2 + lVar3;
    *(ulonglong *)((uVar2 - 8) + lVar3) = uVar2;
  }
  return lVar1;
}


