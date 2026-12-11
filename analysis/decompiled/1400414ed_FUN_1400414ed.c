// FUN_1400414ed @ 1400414ed size=111

uint FUN_1400414ed(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  byte *pbVar3;
  longlong *plVar4;
  
  uVar1 = param_1[4];
  plVar4 = (longlong *)(uVar1 * 0x10 + param_1[2]);
  lVar2 = param_1[5];
  pbVar3 = (byte *)*param_1;
  do {
    if ((ulonglong)param_1[3] <= uVar1) {
      if (pbVar3 == (byte *)param_1[1]) {
        return 0xffffffff;
      }
      break;
    }
    if (*plVar4 == lVar2) {
      param_1[4] = uVar1 + 1;
      param_1[5] = lVar2 + 1;
      return *(uint *)(plVar4 + 1);
    }
  } while (pbVar3 == (byte *)param_1[1]);
  *param_1 = (longlong)(pbVar3 + 1);
  param_1[5] = lVar2 + 1;
  return (uint)(byte)(((byte)(*pbVar3 + 0xbf) < 0x1a) << 5 | *pbVar3);
}


