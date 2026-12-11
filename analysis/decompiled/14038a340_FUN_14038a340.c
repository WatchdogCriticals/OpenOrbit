// FUN_14038a340 @ 14038a340 size=173

ulonglong FUN_14038a340(ushort param_1,HKL param_2)

{
  UINT UVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  UVar1 = MapVirtualKeyExW((uint)param_1,3,param_2);
  uVar2 = (UVar1 & 0xffff) - 0x5b;
  uVar3 = (ulonglong)uVar2;
  if (uVar2 < 0x15) {
    if ((0x1dffe0U >> (uVar2 & 0x1f) & 1) != 0) goto LAB_14038a394;
    if (uVar2 == 0) goto LAB_14038a3e1;
    if (uVar2 == 1) {
      return 2;
    }
  }
  uVar2 = UVar1 & 0xffff;
  if (uVar2 < 0x2f) {
    if ((0x61fe00001000U >> ((ulonglong)uVar2 & 0x3f) & 1) != 0) {
      bVar5 = param_1 < 0xe000;
LAB_14038a385:
      return (ulonglong)((uint)bVar5 * 3);
    }
    if ((ulonglong)uVar2 == 0xd) {
      bVar5 = 0xdfff < param_1;
      goto LAB_14038a385;
    }
  }
  uVar3 = 0;
  uVar4 = (ulonglong)(uVar2 - 0xa0);
  if (0x22 < uVar2 - 0xa0) {
    return 0;
  }
  if ((0x15UL >> (uVar4 & 0x3f) & 1) != 0) {
LAB_14038a3e1:
    return CONCAT71((int7)(uVar3 >> 8),1);
  }
  if ((0x2aUL >> (uVar4 & 0x3f) & 1) != 0) {
    return 2;
  }
  if (uVar4 != 0x22) {
    return 0;
  }
LAB_14038a394:
  return CONCAT71((int7)(uVar3 >> 8),3);
}


