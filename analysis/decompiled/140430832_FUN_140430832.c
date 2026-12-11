// FUN_140430832 @ 140430832 size=195

undefined8 FUN_140430832(longlong param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  int local_30 [2];
  longlong local_28;
  
  local_30[0] = 0x2e;
  local_30[1] = 0x20;
  local_28 = param_1;
  bVar1 = *(byte *)(param_1 + param_2 + -1);
  if ((char)bVar1 < '\0') {
    param_1 = param_1 + param_2;
    bVar2 = *(byte *)(param_1 + -2);
    if ((char)bVar2 < -0x40) {
      bVar3 = *(byte *)(param_1 + -3);
      if ((char)bVar3 < -0x40) {
        uVar7 = bVar3 & 0x3f | (*(byte *)(param_1 + -4) & 7) << 6;
      }
      else {
        uVar7 = bVar3 & 0xf;
      }
      uVar7 = bVar2 & 0x3f | uVar7 << 6;
    }
    else {
      uVar7 = bVar2 & 0x1f;
    }
    uVar5 = (ulonglong)((uint)(bVar1 & 0x3f) | uVar7 << 6);
  }
  else {
    uVar5 = (ulonglong)bVar1;
  }
  lVar4 = 0;
  do {
    lVar6 = lVar4;
    if (lVar6 == 8) break;
    lVar4 = lVar6 + 4;
  } while (*(int *)((longlong)local_30 + lVar6) != (int)uVar5);
  return CONCAT71((int7)(uVar5 >> 8),lVar6 != 8);
}


