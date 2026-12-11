// FUN_1401f3560 @ 1401f3560 size=328

undefined8 FUN_1401f3560(ulonglong *param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar4 = *param_1;
  uVar7 = param_1[1];
  iVar8 = 1;
  uVar12 = 0;
  uVar10 = 0;
  do {
    uVar3 = 6;
    if (uVar10 < 6) {
      uVar3 = uVar10;
    }
    uVar11 = (uint)(uVar4 >> 1) & 0x1f;
    if ((ulonglong)uVar11 == 0x1f) {
      if (uVar10 < 7) {
        if (uVar10 != 0) {
          uVar3 = uVar12;
          do {
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
      else {
LAB_1401f362b:
        SwitchToThread();
      }
    }
    else {
      uVar9 = uVar4 + 2;
      if ((uVar4 & 1) == 0) {
        LOCK();
        UNLOCK();
        uVar1 = param_1[0x10];
        if (uVar4 >> 1 == uVar1 >> 1) {
          if ((uVar1 & 1) == 0) {
            return 0;
          }
          *(undefined8 *)(param_2 + 0x10) = 0;
          return 1;
        }
        uVar9 = uVar9 | 0x3f < (uVar1 ^ uVar4);
      }
      if (uVar7 == 0) {
        uVar3 = uVar12;
        uVar11 = uVar10;
        if (6 < uVar10) goto LAB_1401f362b;
        while (uVar11 != 0) {
          uVar3 = uVar3 - 1;
          uVar11 = uVar3;
        }
      }
      else {
        LOCK();
        uVar1 = *param_1;
        if (uVar4 == uVar1) {
          *param_1 = uVar9;
        }
        UNLOCK();
        if (uVar4 == uVar1) {
          if (uVar11 == 0x1e) {
            plVar5 = (longlong *)FUN_140247965(uVar7);
            lVar2 = *plVar5;
            param_1[1] = (ulonglong)plVar5;
            *param_1 = (uVar9 & 0xfffffffffffffffe) + (ulonglong)(lVar2 != 0) + 2;
          }
          *(ulonglong *)(param_2 + 0x10) = uVar7;
          *(ulonglong *)(param_2 + 0x18) = (ulonglong)uVar11;
          return 1;
        }
        if (uVar10 != 0) {
          iVar6 = uVar3 * uVar3;
          do {
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
    }
    uVar4 = *param_1;
    uVar7 = param_1[1];
    uVar10 = uVar10 + 1;
    uVar12 = uVar12 + iVar8;
    iVar8 = iVar8 + 2;
  } while( true );
}


