// FUN_14001d8a0 @ 14001d8a0 size=377

ulonglong FUN_14001d8a0(longlong param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulonglong uVar6;
  byte bVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  
  if ((-0x42 < param_1 && param_2 != 0) && (param_1 < 0x27)) {
    uVar8 = 0x3f;
    if (param_2 != 0) {
      for (; param_2 >> uVar8 == 0; uVar8 = uVar8 - 1) {
      }
    }
    param_2 = param_2 << ((byte)(uVar8 ^ 0x3f) & 0x3f);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulonglong *)(&DAT_1404b8830 + param_1 * 0x10);
    auVar1 = auVar1 * auVar3;
    if ((~auVar1._8_8_ & 0x3fffffffff) == 0) {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = param_2;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = *(ulonglong *)(&DAT_1404b8838 + param_1 * 0x10);
      auVar5._8_8_ = 0;
      auVar5._0_8_ = SUB168(auVar2 * auVar4,8);
      auVar1 = auVar1 + auVar5;
    }
    uVar9 = auVar1._8_8_;
    if ((param_1 < -0x1b) && (auVar1._0_8_ == 0xffffffffffffffff)) {
      return 0;
    }
    bVar7 = (char)-((longlong)uVar9 >> 0x3f) + 0x26;
    uVar6 = uVar9 >> (bVar7 & 0x3f);
    iVar10 = (((int)param_1 * 0x3526a >> 0x10) - (int)(uVar8 ^ 0x3f)) +
             (int)-((longlong)uVar9 >> 0x3f);
    uVar11 = iVar10 + 0x3f;
    if ((int)uVar11 < -0x7e) {
      if (0xffffff42 < uVar11) {
        return (uVar6 >> ((byte)(-uVar11 - 0x7e) & 0x3f)) +
               (ulonglong)((uVar6 >> ((ulonglong)(-uVar11 - 0x7e) & 0x3f) & 1) != 0) >> 1 &
               0x7fffffff;
      }
    }
    else {
      uVar8 = (ulonglong)((uint)uVar6 & 0x3fffffc);
      if (uVar6 << (bVar7 & 0x3f) != uVar9 || ((uint)uVar6 & 3) != 1) {
        uVar8 = uVar6;
      }
      if (1 < auVar1._0_8_) {
        uVar8 = uVar6;
      }
      if (0x1b < param_1 + 0x11U) {
        uVar8 = uVar6;
      }
      uVar8 = ((uint)uVar8 & 1) + uVar8;
      if ((iVar10 - (uint)(uVar8 < 0x2000000)) + 0xbf < 0xff) {
        if (uVar8 < 0x2000000) {
          return (ulonglong)((uint)(uVar8 >> 1) & 0x37fffff);
        }
        return 0;
      }
    }
  }
  return 0;
}


