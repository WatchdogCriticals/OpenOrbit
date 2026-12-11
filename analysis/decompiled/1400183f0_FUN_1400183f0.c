// FUN_1400183f0 @ 1400183f0 size=175

ulonglong FUN_1400183f0(uint param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar3 = (ulonglong)(0x1f87 < param_1);
  uVar1 = uVar3 + 1;
  if (param_1 < (*(uint *)(&DAT_1404b6694 + uVar3 * 4) & 0x1fffff)) {
    uVar1 = uVar3;
  }
  uVar5 = (*(int *)(&DAT_1404b6690 + uVar1 * 4) * 0x800 == param_1 * 0x800) + uVar1 +
          (ulonglong)((uint)(*(int *)(&DAT_1404b6690 + uVar1 * 4) * 0x800) < param_1 * 0x800);
  uVar1 = (ulonglong)(*(uint *)(&DAT_1404b6690 + uVar5 * 4) >> 0x15);
  uVar3 = 0x15;
  if ((uVar5 < 2) &&
     (uVar3 = (ulonglong)(*(uint *)(&DAT_1404b6694 + uVar5 * 4) >> 0x15), uVar5 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(&DAT_1404b668c + uVar5 * 4) & 0x1fffff;
  }
  if (~uVar1 + uVar3 != 0) {
    uVar4 = 0;
    do {
      uVar4 = (byte)(&DAT_1404b43f7)[uVar1] + uVar4;
      if (param_1 - uVar2 < uVar4) break;
      uVar1 = uVar1 + 1;
    } while (uVar3 - 1 != uVar1);
  }
  return uVar1 & 0xffffffffffffff01;
}


