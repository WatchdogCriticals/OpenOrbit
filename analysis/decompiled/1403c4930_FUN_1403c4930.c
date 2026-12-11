// FUN_1403c4930 @ 1403c4930 size=546

void FUN_1403c4930(longlong *param_1,byte *param_2,ulonglong param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulonglong uVar7;
  uint uVar8;
  
  uVar7 = param_1[2];
  bVar3 = 1;
  uVar8 = 0;
  if (2 < uVar7) {
    lVar4 = param_1[1];
    bVar2 = *(byte *)(lVar4 + -2 + uVar7);
    if (((bVar2 & 0xf0) == 0xa0) && (*(char *)(lVar4 + -3 + uVar7) == -0x13)) {
      uVar8 = (*(byte *)(lVar4 + -1 + uVar7) & 0x3f) << 10 | (bVar2 & 0xf) << 0x10;
      bVar3 = 0;
    }
  }
  if (((param_3 < 3) || (*param_2 != 0xed)) ||
     (bVar2 = param_2[1], (bool)(bVar3 | (bVar2 & 0xf0) != 0xb0))) {
    if ((char)param_1[3] != '\0') {
      if (param_3 == 0) goto LAB_1403c4a65;
      pbVar1 = param_2 + param_3;
      pbVar6 = param_2;
      do {
        pbVar5 = pbVar6 + 1;
        bVar3 = *pbVar6;
        if ((char)bVar3 < '\0') {
          if (bVar3 < 0xe0) {
            if (pbVar5 != pbVar1) {
              pbVar5 = pbVar6 + 2;
            }
          }
          else if (bVar3 == 0xed) {
            if ((pbVar5 == pbVar1) || (pbVar6 + 2 == pbVar1)) break;
            if (0x9f < pbVar6[1]) {
              *(undefined1 *)(param_1 + 3) = 0;
              break;
            }
            pbVar5 = pbVar6 + 3;
          }
          else {
            pbVar6 = pbVar6 + 2;
            if (pbVar5 == pbVar1) {
              pbVar6 = pbVar5;
            }
            pbVar5 = pbVar6 + (pbVar6 != pbVar1);
            if (0xef < bVar3) {
              pbVar5 = pbVar5 + (pbVar5 != pbVar1);
            }
          }
        }
        pbVar6 = pbVar5;
      } while (pbVar5 != pbVar1);
    }
    if (*param_1 - uVar7 < param_3) {
      FUN_14046c962(param_1,uVar7,param_3,1,1);
      uVar7 = param_1[2];
    }
    else if (param_3 == 0) goto LAB_1403c4a65;
  }
  else {
    bVar3 = param_2[2];
    if (2 < uVar7) {
      uVar7 = uVar7 - 3;
      param_1[2] = uVar7;
    }
    if (*param_1 - uVar7 < param_3 + 1) {
      FUN_14046c962(param_1,uVar7,param_3 + 1,1,1);
    }
    FUN_140001ab0(param_1,((bVar2 & 0xf) << 6 | bVar3 & 0x3f | uVar8) + 0x10000);
    param_3 = param_3 - 3;
    uVar7 = param_1[2];
    if (*param_1 - uVar7 < param_3) {
      FUN_14046c962(param_1,uVar7,param_3,1,1);
      uVar7 = param_1[2];
    }
    else if (param_3 == 0) goto LAB_1403c4a65;
    param_2 = param_2 + 3;
  }
  FUN_140469a10(param_1[1] + uVar7,param_2,param_3);
LAB_1403c4a65:
  param_1[2] = uVar7 + param_3;
  return;
}


