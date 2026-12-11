// FUN_14007e046 @ 14007e046 size=293

undefined8 FUN_14007e046(ulonglong *param_1,longlong *param_2)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  
  uVar4 = *param_1;
  iVar6 = 1;
  iVar10 = 0;
  uVar7 = 0;
  do {
    uVar5 = 6;
    if (uVar7 < 6) {
      uVar5 = uVar7;
    }
    uVar5 = uVar5 * uVar5;
    uVar9 = param_1[0x32] - 1 & uVar4;
    lVar8 = uVar9 * 0x10;
    uVar3 = *(ulonglong *)(param_1[0x33] + lVar8);
    if (uVar4 + 1 == uVar3) {
      if (param_1[0x30] <= uVar9 + 1) {
        uVar3 = (-param_1[0x31] & uVar4) + param_1[0x31];
      }
      LOCK();
      uVar9 = *param_1;
      if (uVar4 == uVar9) {
        *param_1 = uVar3;
        uVar3 = uVar4;
      }
      else {
        uVar3 = uVar9;
      }
      UNLOCK();
      uVar1 = uVar7;
      if (uVar4 == uVar9) {
        *param_2 = param_1[0x33] + lVar8;
        param_2[1] = uVar4 + param_1[0x31];
LAB_14007e156:
        return CONCAT71((int7)(uVar3 >> 8),1);
      }
      while (uVar1 != 0) {
        uVar5 = uVar5 - 1;
        uVar1 = uVar5;
      }
    }
    else if (uVar3 == uVar4) {
      LOCK();
      UNLOCK();
      uVar3 = param_1[0x10];
      uVar1 = uVar7;
      if ((~param_1[0x32] & uVar3) == uVar4) {
        if ((param_1[0x32] & uVar3) == 0) {
          return 0;
        }
        *param_2 = 0;
        param_2[1] = 0;
        goto LAB_14007e156;
      }
      while (uVar1 != 0) {
        uVar5 = uVar5 - 1;
        uVar1 = uVar5;
      }
    }
    else if (uVar7 < 7) {
      if (uVar7 != 0) {
        iVar2 = iVar10;
        do {
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    else {
      SwitchToThread();
    }
    uVar4 = *param_1;
    uVar7 = uVar7 + 1;
    iVar10 = iVar10 + iVar6;
    iVar6 = iVar6 + 2;
  } while( true );
}


