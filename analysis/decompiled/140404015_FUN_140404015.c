// FUN_140404015 @ 140404015 size=163

bool FUN_140404015(byte *param_1,longlong param_2,undefined8 param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = param_1;
  do {
    pbVar4 = pbVar5;
    if (pbVar4 == param_1 + param_2) break;
    bVar1 = *pbVar4;
    uVar3 = (uint)bVar1;
    if ((char)bVar1 < '\0') {
      uVar2 = bVar1 & 0x1f;
      if (bVar1 < 0xe0) {
        pbVar5 = pbVar4 + 2;
        uVar3 = uVar2 << 6 | pbVar4[1] & 0x3f;
      }
      else {
        uVar3 = pbVar4[2] & 0x3f | (pbVar4[1] & 0x3f) << 6;
        if (bVar1 < 0xf0) {
          pbVar5 = pbVar4 + 3;
          uVar3 = uVar3 | uVar2 << 0xc;
        }
        else {
          pbVar5 = pbVar4 + 4;
          uVar3 = pbVar4[3] & 0x3f | uVar3 << 6 | (bVar1 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar5 = pbVar4 + 1;
    }
    uVar2 = FUN_1404003d9(param_3);
  } while (uVar3 == uVar2);
  return pbVar4 == param_1 + param_2;
}


