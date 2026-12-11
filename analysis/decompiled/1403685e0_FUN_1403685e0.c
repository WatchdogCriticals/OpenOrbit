// FUN_1403685e0 @ 1403685e0 size=723

void FUN_1403685e0(longlong *param_1,byte *param_2,ulonglong param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  byte *pbVar9;
  ulonglong uVar10;
  byte *pbVar11;
  uint uVar12;
  
  uVar10 = param_1[2];
  uVar12 = 0;
  bVar5 = false;
  if (2 < uVar10) {
    lVar8 = param_1[1];
    bVar3 = *(byte *)(lVar8 + -2 + uVar10);
    uVar12 = 0;
    if (((bVar3 & 0xf0) == 0xa0) && (uVar12 = 0, *(char *)(lVar8 + -3 + uVar10) == -0x13)) {
      uVar12 = (*(byte *)(lVar8 + -1 + uVar10) & 0x3f) << 10 | (bVar3 & 0xf) << 0x10;
      bVar5 = true;
    }
  }
  if ((((param_3 < 3) || (*param_2 != 0xed)) || (bVar3 = param_2[1], (bVar3 & 0xf0) != 0xb0)) ||
     (!bVar5)) {
    if ((char)param_1[3] != '\0') {
      if (param_3 == 0) goto LAB_1403687ed;
      pbVar2 = param_2 + param_3;
      pbVar11 = param_2;
      do {
        pbVar9 = pbVar11 + 1;
        bVar3 = *pbVar11;
        if ((char)bVar3 < '\0') {
          if (bVar3 < 0xe0) {
            if (pbVar9 != pbVar2) {
              pbVar9 = pbVar11 + 2;
            }
          }
          else if (bVar3 == 0xed) {
            if ((pbVar9 == pbVar2) || (pbVar11 + 2 == pbVar2)) break;
            if (0x9f < pbVar11[1]) {
              *(undefined1 *)(param_1 + 3) = 0;
              break;
            }
            pbVar9 = pbVar11 + 3;
          }
          else {
            pbVar11 = pbVar11 + 2;
            if (pbVar9 == pbVar2) {
              pbVar11 = pbVar9;
            }
            pbVar9 = pbVar11 + (pbVar11 != pbVar2);
            if (0xef < bVar3) {
              pbVar9 = pbVar9 + (pbVar9 != pbVar2);
            }
          }
        }
        pbVar11 = pbVar9;
      } while (pbVar9 != pbVar2);
    }
    if (*param_1 - uVar10 < param_3) {
      FUN_14047e490(param_1,uVar10,param_3,1,1);
      uVar10 = param_1[2];
    }
    else if (param_3 == 0) goto LAB_1403687ed;
    lVar8 = param_1[1];
  }
  else {
    bVar4 = param_2[2];
    if (2 < uVar10) {
      uVar10 = uVar10 - 3;
      param_1[2] = uVar10;
    }
    lVar6 = *param_1;
    uVar7 = lVar6 - uVar10;
    if (uVar7 < param_3 + 1) {
      FUN_14047e490(param_1,uVar10,param_3 + 1,1,1);
      lVar6 = *param_1;
      uVar10 = param_1[2];
      uVar7 = lVar6 - uVar10;
    }
    uVar12 = (bVar3 & 0xf) << 6 | bVar4 & 0x3f | uVar12;
    uVar1 = uVar12 + 0x10000;
    if (uVar7 < 4) {
      FUN_14046a690(param_1,uVar10,4);
      lVar6 = *param_1;
      uVar10 = param_1[2];
    }
    lVar8 = param_1[1];
    *(uint *)(lVar8 + uVar10) =
         (uVar1 >> 0x12) + (uVar1 >> 4 & 0x3f00 | (uVar12 & 0xfc0) << 10 | (bVar4 & 0x3f) << 0x18) +
         -0x7f7f7f10;
    uVar10 = uVar10 + 4;
    param_1[2] = uVar10;
    param_3 = param_3 - 3;
    if (lVar6 - uVar10 < param_3) {
      FUN_14047e490(param_1,uVar10,param_3,1,1);
      lVar8 = param_1[1];
      uVar10 = param_1[2];
    }
    else if (param_3 == 0) goto LAB_1403687ed;
    param_2 = param_2 + 3;
  }
  FUN_140469a10(lVar8 + uVar10,param_2,param_3);
LAB_1403687ed:
  param_1[2] = uVar10 + param_3;
  return;
}


