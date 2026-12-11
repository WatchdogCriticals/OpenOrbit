// FUN_1400181f0 @ 1400181f0 size=252

ulonglong FUN_1400181f0(uint param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar3 = 0;
  lVar5 = 0x12;
  if (param_1 < 0x11ef3) {
    lVar5 = 0;
  }
  lVar2 = lVar5 + 9;
  if (param_1 < ((&DAT_1404b6494)[lVar5] & 0x1fffff)) {
    lVar2 = lVar5;
  }
  lVar5 = lVar2 + 4;
  if (param_1 < ((&DAT_1404b6480)[lVar2] & 0x1fffff)) {
    lVar5 = lVar2;
  }
  lVar2 = lVar5 + 2;
  if (param_1 < ((&DAT_1404b6478)[lVar5] & 0x1fffff)) {
    lVar2 = lVar5;
  }
  lVar5 = lVar2 + 1;
  if (param_1 < ((&DAT_1404b6474)[lVar2] & 0x1fffff)) {
    lVar5 = lVar2;
  }
  lVar2 = lVar5 + 1;
  if (param_1 < ((&DAT_1404b6474)[lVar5] & 0x1fffff)) {
    lVar2 = lVar5;
  }
  uVar7 = (ulonglong)((&DAT_1404b6470)[lVar2] * 0x800 == param_1 * 0x800) + lVar2 +
          (ulonglong)((uint)((&DAT_1404b6470)[lVar2] * 0x800) < param_1 * 0x800);
  uVar1 = (ulonglong)((uint)(&DAT_1404b6470)[uVar7] >> 0x15);
  uVar6 = 0x39f;
  if ((0x22 < uVar7) || (uVar6 = (ulonglong)((uint)(&DAT_1404b6474)[uVar7] >> 0x15), uVar7 != 0)) {
    uVar3 = *(uint *)(&DAT_1404b646c + uVar7 * 4) & 0x1fffff;
  }
  if (~uVar1 + uVar6 != 0) {
    uVar4 = 0;
    do {
      uVar4 = (byte)(&DAT_1404b3bd8)[uVar1] + uVar4;
      if (param_1 - uVar3 < uVar4) break;
      uVar1 = uVar1 + 1;
    } while (uVar6 - 1 != uVar1);
  }
  return uVar1 & 0xffffffffffffff01;
}


