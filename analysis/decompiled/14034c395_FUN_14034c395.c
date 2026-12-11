// FUN_14034c395 @ 14034c395 size=162

void FUN_14034c395(longlong *param_1,byte *param_2,longlong param_3,byte param_4)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  
  if (param_3 == 0) {
    lVar4 = (ulonglong)param_4 * 0x100 + 1;
  }
  else {
    bVar1 = *param_2;
    uVar3 = (ulonglong)bVar1;
    uVar2 = (uint)bVar1;
    if (uVar2 == 0x2e) {
      *param_1 = (longlong)(param_2 + 1);
      param_1[1] = param_3 + -1;
      return;
    }
    if ((char)bVar1 < '\0') {
      uVar5 = param_2[1] & 0x3f;
      if (bVar1 < 0xe0) {
        uVar3 = (ulonglong)((uVar2 & 0x1f) << 6 | uVar5);
      }
      else {
        uVar5 = param_2[2] & 0x3f | uVar5 << 6;
        if (bVar1 < 0xf0) {
          uVar3 = (ulonglong)(uVar5 | (uVar2 & 0x1f) << 0xc);
        }
        else {
          uVar3 = (ulonglong)(param_2[3] & 0x3f | uVar5 << 6 | (uVar2 & 7) << 0x12);
        }
      }
    }
    lVar4 = (uVar3 << 0x20) + (ulonglong)param_4 * 0x100 + 3;
  }
  param_1[1] = lVar4;
  *param_1 = 0;
  return;
}


