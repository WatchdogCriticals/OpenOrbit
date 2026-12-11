// FUN_140017e90 @ 140017e90 size=252

ulonglong FUN_140017e90(uint param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar3 = 0;
  lVar5 = 0x1b;
  if (param_1 < 0x18cdb) {
    lVar5 = 0;
  }
  lVar2 = lVar5 + 0xd;
  if (param_1 < ((&DAT_1404b5570)[lVar5] & 0x1fffff)) {
    lVar2 = lVar5;
  }
  lVar5 = lVar2 + 7;
  if (param_1 < ((&DAT_1404b5558)[lVar2] & 0x1fffff)) {
    lVar5 = lVar2;
  }
  lVar2 = lVar5 + 3;
  if (param_1 < ((&DAT_1404b5548)[lVar5] & 0x1fffff)) {
    lVar2 = lVar5;
  }
  lVar5 = lVar2 + 2;
  if (param_1 < ((&DAT_1404b5544)[lVar2] & 0x1fffff)) {
    lVar5 = lVar2;
  }
  lVar2 = lVar5 + 1;
  if (param_1 < ((&DAT_1404b5540)[lVar5] & 0x1fffff)) {
    lVar2 = lVar5;
  }
  uVar7 = (ulonglong)((&DAT_1404b553c)[lVar2] * 0x800 == param_1 * 0x800) + lVar2 +
          (ulonglong)((uint)((&DAT_1404b553c)[lVar2] * 0x800) < param_1 * 0x800);
  uVar1 = (ulonglong)((uint)(&DAT_1404b553c)[uVar7] >> 0x15);
  uVar6 = 0x60b;
  if ((0x34 < uVar7) || (uVar6 = (ulonglong)((uint)(&DAT_1404b5540)[uVar7] >> 0x15), uVar7 != 0)) {
    uVar3 = *(uint *)(&DAT_1404b5538 + uVar7 * 4) & 0x1fffff;
  }
  if (~uVar1 + uVar6 != 0) {
    uVar4 = 0;
    do {
      uVar4 = (byte)(&DAT_1404b3018)[uVar1] + uVar4;
      if (param_1 - uVar3 < uVar4) break;
      uVar1 = uVar1 + 1;
    } while (uVar6 - 1 != uVar1);
  }
  return uVar1 & 0xffffffffffffff01;
}


