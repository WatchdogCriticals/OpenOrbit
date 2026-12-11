// FUN_14035f660 @ 14035f660 size=1054

void FUN_14035f660(undefined1 *param_1,byte *param_2,ulonglong param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  ulonglong uVar5;
  uint uVar6;
  byte bVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  byte *pbVar11;
  ulonglong uVar12;
  longlong lVar13;
  
  if (param_3 == 0) {
    uVar12 = 0;
    bVar4 = 0;
    uVar5 = 0;
    uVar9 = 0;
    uVar6 = 0;
    bVar7 = 0;
    uVar3 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)*param_2;
    if (*param_2 == 0x2f) {
      uVar2 = 0x5c;
    }
    if (param_3 == 1) {
      uVar12 = 0;
      bVar4 = 0;
      uVar5 = 0;
      uVar9 = 0;
      uVar6 = 0;
      bVar7 = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = 0x5c;
      if (param_2[1] != 0x2f) {
        uVar3 = (uint)param_2[1];
      }
      if (param_3 == 2) {
        uVar12 = 0;
        bVar4 = 0;
        uVar5 = 0;
        uVar9 = 0;
        uVar6 = 0;
        bVar7 = 0;
      }
      else {
        bVar7 = param_2[2];
        if (bVar7 == 0x2f) {
          bVar7 = 0x5c;
        }
        if (param_3 == 3) {
          uVar12 = 0;
          bVar4 = 0;
          uVar5 = 0;
          uVar9 = 0;
          uVar6 = 0;
        }
        else {
          uVar6 = 0x5c;
          if (param_2[3] != 0x2f) {
            uVar6 = (uint)param_2[3];
          }
          if (param_3 == 4) {
            uVar12 = 0;
            bVar4 = 0;
            uVar5 = 0;
            uVar9 = 0;
          }
          else {
            uVar9 = (uint)param_2[4];
            if (param_2[4] == 0x2f) {
              uVar9 = 0x5c;
            }
            if (param_3 == 5) {
              uVar12 = 0;
              bVar4 = 0;
              uVar5 = 0;
            }
            else {
              uVar5 = 0x5c;
              if (param_2[5] != 0x2f) {
                uVar5 = (ulonglong)param_2[5];
              }
              if (param_3 == 6) {
                uVar12 = 0;
                bVar4 = 0;
              }
              else {
                bVar4 = param_2[6];
                if (bVar4 == 0x2f) {
                  bVar4 = 0x5c;
                }
                if (param_3 == 7) {
                  uVar12 = 0;
                }
                else {
                  uVar12 = 0x5c;
                  if (param_2[7] != 0x2f) {
                    uVar12 = (ulonglong)param_2[7];
                  }
                  uVar12 = uVar12 << 0x38;
                }
              }
            }
          }
        }
      }
    }
  }
  if ((param_3 < 2) || ((uVar2 | uVar3 << 8) != 0x5c5c)) {
    if ((1 < param_3) &&
       ((param_2[1] == 0x3a && (bVar7 = *param_2, (byte)((bVar7 & 0xdf) + 0xbf) < 0x1a)))) {
      bVar4 = bVar7 ^ 0x20;
      if (bVar7 < 0x61) {
        bVar4 = bVar7;
      }
      *param_1 = 5;
      param_1[1] = bVar4;
      return;
    }
    goto LAB_14035f8e3;
  }
  if (param_3 < 4) {
    lVar13 = 1;
    if (param_3 == 2) goto LAB_14035f8e3;
  }
  else {
    uVar3 = (uint)bVar7 | uVar6 << 8;
    if (uVar3 == 0x5c2e) {
      lVar13 = 0;
      lVar10 = param_3 - 4;
      if (lVar10 != 0) {
        do {
          bVar7 = (param_2 + 4)[lVar13];
          if ((bVar7 == 0x2f) || (bVar7 == 0x5c)) goto LAB_14035f91c;
          lVar13 = lVar13 + 1;
        } while (lVar10 != lVar13);
        lVar13 = lVar10;
      }
LAB_14035f91c:
      *param_1 = 3;
      *(byte **)(param_1 + 8) = param_2 + 4;
      *(longlong *)(param_1 + 0x10) = lVar13;
      return;
    }
    if ((((uVar3 == 0x5c3f) && (*param_2 != 0x2f)) && (param_2[1] != 0x2f)) &&
       ((param_2[2] != 0x2f && (param_2[3] != 0x2f)))) {
      if ((7 < param_3) &&
         (((ulonglong)uVar9 << 0x20 | uVar5 << 0x28 | (ulonglong)bVar4 << 0x30 | uVar12) ==
          0x5c434e5500000000)) {
        pbVar11 = (byte *)0x1;
        lVar13 = param_3 - 8;
        if (lVar13 == 0) {
          lVar10 = 0;
LAB_14035fa63:
          lVar8 = 0;
        }
        else {
          lVar10 = 0;
          do {
            if (param_2[lVar10 + 8] == 0x5c) {
              pbVar11 = param_2 + 8 + lVar10 + 1;
              lVar13 = lVar13 - (lVar10 + 1);
              if (lVar13 == 0) goto LAB_14035fa63;
              lVar8 = 0;
              goto LAB_14035fa45;
            }
            lVar8 = lVar10 - param_3;
            lVar10 = lVar10 + 1;
          } while (lVar8 != -9);
          lVar10 = lVar13;
          lVar8 = 0;
        }
        goto LAB_14035fa66;
      }
      uVar12 = param_3 - 4;
      pbVar11 = param_2 + 4;
      if (uVar12 < 3) {
        if (uVar12 == 0) goto LAB_14035fa1c;
        if (uVar12 == 2) goto LAB_14035f9c7;
      }
      else if (param_2[6] == 0x5c) {
LAB_14035f9c7:
        if ((param_2[5] == 0x3a) && (bVar7 = *pbVar11, (byte)((bVar7 & 0xdf) + 0xbf) < 0x1a)) {
          bVar4 = bVar7 ^ 0x20;
          if (bVar7 < 0x61) {
            bVar4 = bVar7;
          }
          *param_1 = 2;
          param_1[1] = bVar4;
          return;
        }
      }
      uVar5 = 0;
      do {
        if (pbVar11[uVar5] == 0x5c) {
          uVar12 = uVar5;
          break;
        }
        uVar5 = uVar5 + 1;
      } while (param_3 - 4 != uVar5);
LAB_14035fa1c:
      *param_1 = 0;
      *(byte **)(param_1 + 8) = pbVar11;
      *(ulonglong *)(param_1 + 0x10) = uVar12;
      return;
    }
    lVar13 = param_3 - 2;
  }
  lVar10 = 0;
  do {
    if ((param_2[lVar10 + 2] == 0x2f) || (param_2[lVar10 + 2] == 0x5c)) {
      lVar13 = lVar13 - (lVar10 + 1);
      if (lVar13 != 0) {
        lVar8 = 0;
        goto LAB_14035f8a0;
      }
      break;
    }
    lVar8 = lVar10 - param_3;
    lVar10 = lVar10 + 1;
  } while (lVar8 != -3);
LAB_14035f8e3:
  *param_1 = 0xff;
  return;
  while (lVar1 = (lVar10 - param_3) + lVar8, lVar8 = lVar8 + 1, lVar1 != -4) {
LAB_14035f8a0:
    if ((param_2[lVar10 + 3 + lVar8] == 0x2f) || (param_2[lVar10 + 3 + lVar8] == 0x5c))
    goto LAB_14035f8c4;
  }
  lVar8 = lVar13;
LAB_14035f8c4:
  if ((lVar10 != 0) && (lVar8 != 0)) {
    *param_1 = 4;
    *(byte **)(param_1 + 8) = param_2 + 2;
    *(longlong *)(param_1 + 0x10) = lVar10;
    *(byte **)(param_1 + 0x18) = param_2 + 2 + lVar10 + 1;
    *(longlong *)(param_1 + 0x20) = lVar8;
    return;
  }
  goto LAB_14035f8e3;
  while (lVar1 = (lVar10 - param_3) + lVar8, lVar8 = lVar8 + 1, lVar1 != -10) {
LAB_14035fa45:
    if (param_2[lVar10 + 9 + lVar8] == 0x5c) goto LAB_14035fa66;
  }
  lVar8 = lVar13;
LAB_14035fa66:
  *param_1 = 1;
  *(byte **)(param_1 + 8) = param_2 + 8;
  *(longlong *)(param_1 + 0x10) = lVar10;
  *(byte **)(param_1 + 0x18) = pbVar11;
  *(longlong *)(param_1 + 0x20) = lVar8;
  return;
}


