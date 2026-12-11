// FUN_1403ef933 @ 1403ef933 size=559

void FUN_1403ef933(longlong *param_1,byte *param_2,ulonglong param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  bool bVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulonglong uVar8;
  uint uVar9;
  
  uVar8 = param_1[2];
  uVar9 = 0;
  bVar5 = false;
  if (2 < uVar8) {
    lVar4 = param_1[1];
    bVar2 = *(byte *)(lVar4 + -2 + uVar8);
    uVar9 = 0;
    if (((bVar2 & 0xf0) == 0xa0) && (uVar9 = 0, *(char *)(lVar4 + -3 + uVar8) == -0x13)) {
      uVar9 = (*(byte *)(lVar4 + -1 + uVar8) & 0x3f) << 10 | (bVar2 & 0xf) << 0x10;
      bVar5 = true;
    }
  }
  if ((((param_3 < 3) || (*param_2 != 0xed)) || (bVar2 = param_2[1], (bVar2 & 0xf0) != 0xb0)) ||
     (!bVar5)) {
    if ((char)param_1[3] != '\0') {
      if (param_3 == 0) goto LAB_1403efade;
      pbVar1 = param_2 + param_3;
      pbVar7 = param_2;
      do {
        pbVar6 = pbVar7 + 1;
        bVar2 = *pbVar7;
        if ((char)bVar2 < '\0') {
          if (bVar2 < 0xe0) {
            if (pbVar6 != pbVar1) {
              pbVar6 = pbVar7 + 2;
            }
          }
          else if (bVar2 == 0xed) {
            if ((pbVar6 == pbVar1) || (pbVar7 + 2 == pbVar1)) break;
            if (0x9f < pbVar7[1]) {
              *(undefined1 *)(param_1 + 3) = 0;
              break;
            }
            pbVar6 = pbVar7 + 3;
          }
          else {
            pbVar7 = pbVar7 + 2;
            if (pbVar6 == pbVar1) {
              pbVar7 = pbVar6;
            }
            pbVar6 = pbVar7 + (pbVar7 != pbVar1);
            if (0xef < bVar2) {
              pbVar6 = pbVar6 + (pbVar6 != pbVar1);
            }
          }
        }
        pbVar7 = pbVar6;
      } while (pbVar6 != pbVar1);
    }
    if (*param_1 - uVar8 < param_3) {
      FUN_14046c962(param_1,uVar8,param_3,1,1);
      uVar8 = param_1[2];
    }
    else if (param_3 == 0) goto LAB_1403efade;
  }
  else {
    bVar3 = param_2[2];
    if (2 < uVar8) {
      uVar8 = uVar8 - 3;
      param_1[2] = uVar8;
    }
    if (*param_1 - uVar8 < param_3 + 1) {
      FUN_14046c962(param_1,uVar8,param_3 + 1,1,1);
    }
    FUN_140001ab0(param_1,((bVar2 & 0xf) << 6 | bVar3 & 0x3f | uVar9) + 0x10000);
    param_3 = param_3 - 3;
    uVar8 = param_1[2];
    if (*param_1 - uVar8 < param_3) {
      FUN_14046c962(param_1,uVar8,param_3,1,1);
      uVar8 = param_1[2];
    }
    else if (param_3 == 0) goto LAB_1403efade;
    param_2 = param_2 + 3;
  }
  FUN_140469a10(param_1[1] + uVar8,param_2,param_3);
LAB_1403efade:
  param_1[2] = uVar8 + param_3;
  return;
}


