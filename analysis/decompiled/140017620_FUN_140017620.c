// FUN_140017620 @ 140017620 size=255

ulonglong FUN_140017620(uint param_1)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  lVar4 = (ulonglong)(0x10eaa < param_1) * 0x10;
  lVar6 = lVar4 + 8;
  if (param_1 < (*(uint *)(&DAT_1404b6520 + (ulonglong)(0x10eaa < param_1) * 0x40) & 0x1fffff)) {
    lVar6 = lVar4;
  }
  lVar4 = lVar6 + 4;
  if (param_1 < (*(uint *)(&DAT_1404b6510 + lVar6 * 4) & 0x1fffff)) {
    lVar4 = lVar6;
  }
  lVar6 = lVar4 + 2;
  if (param_1 < (*(uint *)(&DAT_1404b6508 + lVar4 * 4) & 0x1fffff)) {
    lVar6 = lVar4;
  }
  lVar4 = lVar6 + 1;
  if (param_1 < (*(uint *)(&DAT_1404b6504 + lVar6 * 4) & 0x1fffff)) {
    lVar4 = lVar6;
  }
  lVar6 = lVar4 + 1;
  if (param_1 < (*(uint *)(&DAT_1404b6504 + lVar4 * 4) & 0x1fffff)) {
    lVar6 = lVar4;
  }
  uVar7 = (ulonglong)(*(int *)(&DAT_1404b6500 + lVar6 * 4) * 0x800 == param_1 * 0x800) + lVar6 +
          (ulonglong)((uint)(*(int *)(&DAT_1404b6500 + lVar6 * 4) * 0x800) < param_1 * 0x800);
  uVar1 = (ulonglong)(*(uint *)(&DAT_1404b6500 + uVar7 * 4) >> 0x15);
  uVar5 = 0x30b;
  if ((uVar7 < 0x20) &&
     (uVar5 = (ulonglong)(*(uint *)(&DAT_1404b6504 + uVar7 * 4) >> 0x15), uVar7 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(&DAT_1404b64fc + uVar7 * 4) & 0x1fffff;
  }
  if (~uVar1 + uVar5 != 0) {
    uVar3 = 0;
    do {
      uVar3 = (byte)(&DAT_1404b3f77)[uVar1] + uVar3;
      if (param_1 - uVar2 < uVar3) break;
      uVar1 = uVar1 + 1;
    } while (uVar5 - 1 != uVar1);
  }
  return uVar1 & 0xffffffffffffff01;
}


