// FUN_140022e82 @ 140022e82 size=175

longlong FUN_140022e82(byte *param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  byte *pbVar4;
  uint uVar5;
  
  pbVar4 = param_1 + param_2;
  uVar5 = 0;
  lVar3 = 0;
  do {
    if ((short)uVar5 == 0) {
      if (param_1 == pbVar4) {
        return lVar3;
      }
      bVar2 = *param_1;
      if (-1 < (char)bVar2) {
        param_1 = param_1 + 1;
        goto LAB_140022f15;
      }
      if (bVar2 < 0xe0) {
        param_1 = param_1 + 2;
        goto LAB_140022f15;
      }
      uVar5 = param_1[2] & 0x3f | (param_1[1] & 0x3f) << 6;
      if (bVar2 < 0xf0) {
        param_1 = param_1 + 3;
        uVar5 = uVar5 | (bVar2 & 0x1f) << 0xc;
      }
      else {
        pbVar1 = param_1 + 3;
        param_1 = param_1 + 4;
        uVar5 = *pbVar1 & 0x3f | uVar5 << 6 | (bVar2 & 7) << 0x12;
      }
      if (uVar5 < 0x10000) goto LAB_140022f15;
      uVar5 = uVar5 & 0x3ff | 0xdc00;
    }
    else {
LAB_140022f15:
      uVar5 = 0;
    }
    lVar3 = lVar3 + 1;
  } while( true );
}


