// FUN_14046abc8 @ 14046abc8 size=169

undefined8 FUN_14046abc8(uint *param_1,ulonglong *param_2,uint *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar1 = (uint)param_2[1];
  if (uVar1 == 0) {
    uVar7 = *param_1;
    if ((uVar7 & 0xff0000) != 0) {
      return 0;
    }
  }
  else {
    uVar2 = *param_2;
    uVar7 = param_1[uVar2 & 0xff];
    bVar4 = (byte)(uVar7 >> 0x10);
    if (bVar4 < 9) {
      uVar5 = uVar7 >> 0x10 & 0xf;
      uVar3 = uVar5;
      if (uVar1 < uVar5) {
        return 0;
      }
    }
    else {
      if (uVar1 < 9) {
        return 0;
      }
      uVar6 = (uVar2 & 0xff) + (ulonglong)(uVar7 & 0xffff) +
              (ulonglong)((~(uint)(-1L << (bVar4 & 0x3f)) & (uint)uVar2) >> 8);
      if (0x276 < uVar6) {
        uVar6 = 0x277;
      }
      uVar7 = param_1[uVar6];
      uVar3 = uVar7 >> 0x10 & 0xff;
      if (uVar1 - 8 < uVar3) {
        return 0;
      }
      uVar3 = uVar3 + 8;
      uVar5 = uVar3 & 0x3f;
    }
    *param_2 = uVar2 >> (sbyte)uVar5;
    *(uint *)(param_2 + 1) = uVar1 - uVar3;
  }
  *param_3 = uVar7 & 0xffff;
  return CONCAT71((uint7)(uint3)((uVar7 & 0xffff) >> 8),1);
}


