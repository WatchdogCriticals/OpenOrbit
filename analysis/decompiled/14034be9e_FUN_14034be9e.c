// FUN_14034be9e @ 14034be9e size=173

longlong FUN_14034be9e(longlong param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  
  lVar2 = 0;
  do {
    lVar3 = lVar2;
    if (lVar3 == param_2) {
      lVar3 = param_2;
      break;
    }
    pbVar5 = (byte *)(lVar3 + param_1);
    bVar1 = *pbVar5;
    uVar7 = (uint)bVar1;
    if ((char)bVar1 < '\0') {
      uVar4 = bVar1 & 0x1f;
      if (bVar1 < 0xe0) {
        pbVar6 = pbVar5 + 2;
        uVar7 = uVar4 << 6 | pbVar5[1] & 0x3f;
      }
      else {
        uVar7 = pbVar5[2] & 0x3f | (pbVar5[1] & 0x3f) << 6;
        if (bVar1 < 0xf0) {
          pbVar6 = pbVar5 + 3;
          uVar7 = uVar7 | uVar4 << 0xc;
        }
        else {
          pbVar6 = pbVar5 + 4;
          uVar7 = pbVar5[3] & 0x3f | uVar7 << 6 | (bVar1 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar6 = pbVar5 + 1;
    }
    lVar2 = (longlong)pbVar6 - param_1;
  } while (uVar7 == param_3);
  return param_1 + lVar3;
}


