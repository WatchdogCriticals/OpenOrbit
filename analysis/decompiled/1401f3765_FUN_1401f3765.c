// FUN_1401f3765 @ 1401f3765 size=292

undefined8 FUN_1401f3765(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  
  uVar5 = *param_1;
  iVar7 = 1;
  iVar10 = 0;
  uVar8 = 0;
  do {
    uVar6 = 6;
    if (uVar8 < 6) {
      uVar6 = uVar8;
    }
    uVar6 = uVar6 * uVar6;
    uVar9 = param_1[0x32] - 1 & uVar5;
    uVar4 = *(ulonglong *)(param_1[0x33] + 0x10 + uVar9 * 0x18);
    if (uVar5 + 1 == uVar4) {
      if (param_1[0x30] <= uVar9 + 1) {
        uVar4 = (-param_1[0x31] & uVar5) + param_1[0x31];
      }
      LOCK();
      uVar1 = *param_1;
      if (uVar5 == uVar1) {
        *param_1 = uVar4;
      }
      UNLOCK();
      uVar2 = uVar8;
      if (uVar5 == uVar1) {
        uVar4 = param_1[0x33] + uVar9 * 0x18;
        *param_2 = uVar4;
        param_2[1] = uVar5 + param_1[0x31];
LAB_1401f3874:
        return CONCAT71((int7)(uVar4 >> 8),1);
      }
      while (uVar2 != 0) {
        uVar6 = uVar6 - 1;
        uVar2 = uVar6;
      }
    }
    else if (uVar4 == uVar5) {
      LOCK();
      UNLOCK();
      uVar4 = param_1[0x10];
      uVar2 = uVar8;
      if ((~param_1[0x32] & uVar4) == uVar5) {
        if ((param_1[0x32] & uVar4) == 0) {
          return 0;
        }
        *param_2 = 0;
        param_2[1] = 0;
        goto LAB_1401f3874;
      }
      while (uVar2 != 0) {
        uVar6 = uVar6 - 1;
        uVar2 = uVar6;
      }
    }
    else if (uVar8 < 7) {
      if (uVar8 != 0) {
        iVar3 = iVar10;
        do {
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    else {
      SwitchToThread();
    }
    uVar5 = *param_1;
    uVar8 = uVar8 + 1;
    iVar10 = iVar10 + iVar7;
    iVar7 = iVar7 + 2;
  } while( true );
}


