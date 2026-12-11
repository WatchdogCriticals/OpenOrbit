// FUN_14040bf50 @ 14040bf50 size=481

bool FUN_14040bf50(char *param_1,ulonglong param_2,byte param_3,char param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  bool bVar11;
  bool bVar12;
  
  if (param_2 < 0xfe) {
    bVar12 = param_3 < 2;
    if (param_2 == 0 && bVar12) {
      return true;
    }
    if ((param_4 == '\x01' && param_2 != 0) && (*param_1 == '*')) {
      if ((param_2 == 1) || (bVar12 = false, param_1[1] != '.')) goto LAB_14040bf65;
      iVar4 = 1;
      bVar2 = true;
      uVar6 = 2;
    }
    else {
      uVar6 = 0;
      bVar2 = false;
      iVar4 = 0;
    }
    bVar11 = false;
    bVar3 = false;
    lVar10 = 0;
    do {
      uVar9 = param_2;
      if (param_2 < uVar6) {
        uVar9 = uVar6;
      }
      iVar5 = iVar4;
      uVar8 = uVar6;
      while( true ) {
        uVar7 = uVar8 + 1;
        if (uVar7 - uVar9 == 1) goto LAB_14040bf65;
        bVar1 = param_1[uVar8];
        if (bVar1 != 0x2e) break;
        if ((bool)(~bVar12 & lVar10 == 0) || bVar11) goto LAB_14040bf65;
        iVar5 = iVar5 + 1;
        bVar12 = false;
        bVar11 = false;
        lVar10 = 0;
        uVar8 = uVar7;
        if (uVar7 == param_2) {
          iVar5 = (iVar4 + (int)param_2) - (int)uVar6;
          bVar11 = false;
          goto LAB_14040c0f3;
        }
      }
      if (bVar1 == 0x2d) {
        if (lVar10 == 0) {
          return false;
        }
        bVar11 = true;
LAB_14040c0bc:
        bVar3 = false;
        if (0x3f < lVar10 + 1U) {
          return false;
        }
      }
      else {
        if (bVar1 == 0x5f) {
          bVar3 = false;
        }
        else {
          if (9 < (byte)(bVar1 - 0x30)) {
            bVar11 = false;
            if ((byte)((bVar1 & 0xdf) + 0xa5) < 0xe6) {
              return false;
            }
            goto LAB_14040c0bc;
          }
          if (lVar10 == 0) {
            bVar3 = true;
          }
        }
        bVar11 = false;
        if (0x3f < lVar10 + 1U) goto LAB_14040bf65;
      }
      lVar10 = lVar10 + 1;
      bVar12 = false;
      uVar6 = uVar7;
      iVar4 = iVar5;
    } while (uVar7 != param_2);
    if (lVar10 == 0) {
LAB_14040c0f3:
      iVar4 = 0;
      if ((param_3 != 2) || (bVar11)) goto LAB_14040bf65;
    }
    else {
      if (bVar11) {
        return false;
      }
      iVar4 = 1;
    }
    bVar12 = false;
    if ((!bVar3) && (bVar12 = true, bVar2)) {
      bVar12 = 2 < iVar5 + iVar4;
    }
  }
  else {
LAB_14040bf65:
    bVar12 = false;
  }
  return bVar12;
}


