// FUN_14001f6d0 @ 14001f6d0 size=402

ulonglong FUN_14001f6d0(longlong param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulonglong uVar6;
  ulonglong uVar7;
  byte bVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  
  if ((-0x157 < param_1 && param_2 != 0) && (param_1 < 0x135)) {
    uVar7 = 0x3f;
    if (param_2 != 0) {
      for (; param_2 >> uVar7 == 0; uVar7 = uVar7 - 1) {
      }
    }
    param_2 = param_2 << ((byte)(uVar7 ^ 0x3f) & 0x3f);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulonglong *)(&DAT_1404b8830 + param_1 * 0x10);
    auVar1 = auVar1 * auVar3;
    if ((~auVar1._8_4_ & 0x1ff) == 0) {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = param_2;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = *(ulonglong *)(&DAT_1404b8838 + param_1 * 0x10);
      auVar5._8_8_ = 0;
      auVar5._0_8_ = SUB168(auVar2 * auVar4,8);
      auVar1 = auVar1 + auVar5;
    }
    uVar9 = auVar1._8_8_;
    if ((0x52 < param_1 + 0x1bU) && (auVar1._0_8_ == 0xffffffffffffffff)) {
      return 0;
    }
    bVar8 = (char)-((longlong)uVar9 >> 0x3f) + 9;
    uVar6 = uVar9 >> (bVar8 & 0x3f);
    iVar10 = (((int)param_1 * 0x3526a >> 0x10) - (int)(uVar7 ^ 0x3f)) +
             (int)-((longlong)uVar9 >> 0x3f);
    uVar11 = iVar10 + 0x3f;
    if ((int)uVar11 < -0x3fe) {
      if (0xfffffbc2 < uVar11) {
        bVar8 = 2 - (char)uVar11;
        return (uVar6 >> (bVar8 & 0x3f)) +
               (ulonglong)((uVar6 >> ((ulonglong)bVar8 & 0x3f) & 1) != 0) >> 1;
      }
    }
    else {
      uVar7 = uVar6 & 0xfffffffffffffc;
      if (uVar6 << (bVar8 & 0x3f) != uVar9 || ((uint)uVar6 & 3) != 1) {
        uVar7 = uVar6;
      }
      if (1 < auVar1._0_8_) {
        uVar7 = uVar6;
      }
      if (0x1b < param_1 + 4U) {
        uVar7 = uVar6;
      }
      uVar7 = ((uint)uVar7 & 1) + uVar7;
      uVar9 = uVar7 >> 0x36;
      if ((iVar10 - (uint)(uVar9 == 0)) + 0x43f < 0x7ff) {
        if (uVar9 == 0) {
          return uVar7 >> 1 & 0x7fefffffffffffff;
        }
        return 0;
      }
    }
  }
  return 0;
}


