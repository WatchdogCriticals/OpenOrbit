// FUN_140422ba7 @ 140422ba7 size=211

longlong FUN_140422ba7(char *param_1,ulonglong param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char cVar5;
  longlong lVar6;
  
  if (param_2 == 0) {
    return 1;
  }
  if (param_2 == 1) {
    cVar5 = *param_1;
    if ((cVar5 == '+') || (cVar5 == '-')) {
      return 0x101;
    }
  }
  else {
    cVar5 = *param_1;
  }
  uVar3 = (ulonglong)(cVar5 == '+');
  if (param_2 - uVar3 < 9) {
    if (param_2 == uVar3) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      lVar6 = 0;
      do {
        if (9 < (byte)param_1[lVar6 + uVar3] - 0x30) {
          return 0x101;
        }
        uVar4 = (ulonglong)(((byte)param_1[lVar6 + uVar3] - 0x30) + (int)uVar4 * 10);
        lVar6 = lVar6 + 1;
      } while (lVar6 != param_2 + -uVar3);
    }
  }
  else {
    uVar4 = 0;
    lVar6 = 0;
    while (lVar6 != param_2 + -uVar3) {
      uVar1 = (uint)(uVar4 * 10);
      if ((int)(uVar4 * 10 >> 0x20) != 0) {
        return (ulonglong)((byte)(param_1[lVar6 + uVar3] - 0x30U) < 10) * 0x100 + 0x101;
      }
      uVar2 = (byte)param_1[lVar6 + uVar3] - 0x30;
      if (9 < uVar2) {
        return 0x101;
      }
      lVar6 = lVar6 + 1;
      uVar4 = (ulonglong)(uVar2 + uVar1);
      if (CARRY4(uVar2,uVar1)) {
        return 0x201;
      }
    }
  }
  return uVar4 << 0x20;
}


