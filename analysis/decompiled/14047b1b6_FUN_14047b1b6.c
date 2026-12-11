// FUN_14047b1b6 @ 14047b1b6 size=291

ulonglong FUN_14047b1b6(void)

{
  bool bVar1;
  bool bVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_28 = 0;
  uStack_20 = 0;
  FUN_14045b170(&local_28);
  uVar6 = local_28._4_4_ >> 0x10 & 8 | local_28._4_4_ >> 7 & 4;
  if ((local_28 & 0x1000000000000000) != 0) {
    uVar6 = (~uStack_20._4_4_ & 0x600) == 0 | uVar6 | 0x40;
  }
  if ((uStack_20 & 0x20) != 0) {
    uVar6 = uVar6 | 0x100;
    DAT_1405cbcd0 = 1;
  }
  bVar7 = (local_28 & 0x40000000) != 0;
  uVar5 = ((uint)uStack_20 & 0x80000) >> 9 | uVar6 |
          local_28._4_4_ >> 0x12 & 0x10 |
          ((uint)local_28 & 0x40000000) >> 0x12 | local_28._4_4_ & 2 | local_28._4_4_ >> 0x14 & 0x20
          | (uint)uStack_20 >> 0x12 & 0x800;
  bVar1 = (local_28 & 0x1000000000000000) == 0;
  bVar2 = (uStack_20 & 0x80000) == 0;
  uVar6 = uVar5 | 0x80;
  if ((bVar1 && bVar2) && bVar7) {
    uVar6 = uVar5;
  }
  if ((uStack_20 & 8) == 0) {
    uVar6 = uVar5;
  }
  if (((uint)uStack_20 >> 8 & 1) != 0) {
    uVar4 = uVar6 | 0x200;
    uVar6 = uVar5;
    if ((!bVar1 || !bVar2) || !bVar7) {
      uVar6 = uVar4;
    }
    if ((uStack_20 & 0x80000) != 0) {
      DAT_1405cbcd4 = 1;
    }
  }
  uVar3 = 0;
  LOCK();
  if (DAT_1405c99b8 == 0) {
    DAT_1405c99b8 = (ulonglong)(uVar6 | 0x2000);
  }
  else {
    uVar3 = DAT_1405c99b8;
  }
  UNLOCK();
  return uVar3;
}


