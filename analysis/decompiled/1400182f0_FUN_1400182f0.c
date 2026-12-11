// FUN_1400182f0 @ 1400182f0 size=252

ulonglong FUN_1400182f0(uint param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar3 = 0;
  lVar5 = 0x16;
  if (param_1 < 0x11650) {
    lVar5 = 0;
  }
  lVar2 = lVar5 + 0xb;
  if (param_1 < ((&DAT_1404b65b0)[lVar5] & 0x1fffff)) {
    lVar2 = lVar5;
  }
  lVar5 = lVar2 + 5;
  if (param_1 < ((&DAT_1404b6598)[lVar2] & 0x1fffff)) {
    lVar5 = lVar2;
  }
  lVar2 = lVar5 + 3;
  if (param_1 < ((&DAT_1404b6590)[lVar5] & 0x1fffff)) {
    lVar2 = lVar5;
  }
  lVar5 = lVar2 + 1;
  if (param_1 < ((&DAT_1404b6588)[lVar2] & 0x1fffff)) {
    lVar5 = lVar2;
  }
  lVar2 = lVar5 + 1;
  if (param_1 < ((&DAT_1404b6588)[lVar5] & 0x1fffff)) {
    lVar2 = lVar5;
  }
  uVar7 = (ulonglong)((&DAT_1404b6584)[lVar2] * 0x800 == param_1 * 0x800) + lVar2 +
          (ulonglong)((uint)((&DAT_1404b6584)[lVar2] * 0x800) < param_1 * 0x800);
  uVar1 = (ulonglong)((uint)(&DAT_1404b6584)[uVar7] >> 0x15);
  uVar6 = 0x127;
  if ((0x2a < uVar7) || (uVar6 = (ulonglong)((uint)(&DAT_1404b6588)[uVar7] >> 0x15), uVar7 != 0)) {
    uVar3 = *(uint *)(&DAT_1404b6580 + uVar7 * 4) & 0x1fffff;
  }
  if (~uVar1 + uVar6 != 0) {
    uVar4 = 0;
    do {
      uVar4 = (byte)(&DAT_1404b4282)[uVar1] + uVar4;
      if (param_1 - uVar3 < uVar4) break;
      uVar1 = uVar1 + 1;
    } while (uVar6 - 1 != uVar1);
  }
  return uVar1 & 0xffffffffffffff01;
}


