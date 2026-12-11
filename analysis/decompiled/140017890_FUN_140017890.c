// FUN_140017890 @ 140017890 size=223

ulonglong FUN_140017890(uint param_1)

{
  ulonglong uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  uVar1 = (ulonglong)(0x110bc < param_1);
  lVar6 = uVar1 * 5 + 3;
  if (param_1 < (*(uint *)(&DAT_1404b6670 + uVar1 * 0x14) & 0x1fffff)) {
    lVar6 = uVar1 * 5;
  }
  lVar3 = lVar6 + 1;
  if (param_1 < (*(uint *)(&DAT_1404b6668 + lVar6 * 4) & 0x1fffff)) {
    lVar3 = lVar6;
  }
  lVar6 = lVar3 + 1;
  if (param_1 < (*(uint *)(&DAT_1404b6668 + lVar3 * 4) & 0x1fffff)) {
    lVar6 = lVar3;
  }
  uVar7 = (ulonglong)(*(int *)(&DAT_1404b6664 + lVar6 * 4) * 0x800 == param_1 * 0x800) + lVar6 +
          (ulonglong)((uint)(*(int *)(&DAT_1404b6664 + lVar6 * 4) * 0x800) < param_1 * 0x800);
  uVar1 = (ulonglong)(*(uint *)(&DAT_1404b6664 + uVar7 * 4) >> 0x15);
  uVar4 = 0x2b;
  if ((uVar7 < 10) &&
     (uVar4 = (ulonglong)(*(uint *)(&DAT_1404b6668 + uVar7 * 4) >> 0x15), uVar7 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(&DAT_1404b6660 + uVar7 * 4) & 0x1fffff;
  }
  if (~uVar1 + uVar4 != 0) {
    uVar5 = 0;
    do {
      uVar5 = (byte)(&DAT_1404b43cc)[uVar1] + uVar5;
      if (param_1 - uVar2 < uVar5) break;
      uVar1 = uVar1 + 1;
    } while (uVar4 - 1 != uVar1);
  }
  return uVar1 & 0xffffffffffffff01;
}


