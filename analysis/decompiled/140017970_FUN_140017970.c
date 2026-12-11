// FUN_140017970 @ 140017970 size=252

ulonglong FUN_140017970(uint param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar3 = 0;
  lVar5 = 0x1e;
  if (param_1 < 0x1b2fc) {
    lVar5 = 0;
  }
  lVar2 = lVar5 + 0xf;
  if (param_1 < ((&DAT_1404b63bc)[lVar5] & 0x1fffff)) {
    lVar2 = lVar5;
  }
  lVar5 = lVar2 + 7;
  if (param_1 < ((&DAT_1404b639c)[lVar2] & 0x1fffff)) {
    lVar5 = lVar2;
  }
  lVar2 = lVar5 + 4;
  if (param_1 < ((&DAT_1404b6390)[lVar5] & 0x1fffff)) {
    lVar2 = lVar5;
  }
  lVar5 = lVar2 + 2;
  if (param_1 < ((&DAT_1404b6388)[lVar2] & 0x1fffff)) {
    lVar5 = lVar2;
  }
  lVar2 = lVar5 + 1;
  if (param_1 < ((&DAT_1404b6384)[lVar5] & 0x1fffff)) {
    lVar2 = lVar5;
  }
  uVar7 = (ulonglong)((&DAT_1404b6380)[lVar2] * 0x800 == param_1 * 0x800) + lVar2 +
          (ulonglong)((uint)((&DAT_1404b6380)[lVar2] * 0x800) < param_1 * 0x800);
  uVar1 = (ulonglong)((uint)(&DAT_1404b6380)[uVar7] >> 0x15);
  uVar6 = 0x5b5;
  if ((0x3a < uVar7) || (uVar6 = (ulonglong)((uint)(&DAT_1404b6384)[uVar7] >> 0x15), uVar7 != 0)) {
    uVar3 = *(uint *)(&DAT_1404b637c + uVar7 * 4) & 0x1fffff;
  }
  if (~uVar1 + uVar6 != 0) {
    uVar4 = 0;
    do {
      uVar4 = (byte)(&DAT_1404b3623)[uVar1] + uVar4;
      if (param_1 - uVar3 < uVar4) break;
      uVar1 = uVar1 + 1;
    } while (uVar6 - 1 != uVar1);
  }
  return uVar1 & 0xffffffffffffff01;
}


