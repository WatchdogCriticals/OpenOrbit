// FUN_14007de53 @ 14007de53 size=332

undefined8 FUN_14007de53(ulonglong *param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar4 = *param_1;
  uVar6 = param_1[1];
  iVar7 = 1;
  uVar11 = 0;
  uVar9 = 0;
  do {
    uVar3 = 6;
    if (uVar9 < 6) {
      uVar3 = uVar9;
    }
    uVar10 = (uint)(uVar4 >> 1) & 0x1f;
    if ((ulonglong)uVar10 == 0x1f) {
      if (uVar9 < 7) {
        if (uVar9 != 0) {
          uVar3 = uVar11;
          do {
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
      else {
LAB_14007df1e:
        SwitchToThread();
      }
    }
    else {
      uVar8 = uVar4 + 2;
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
        uVar8 = uVar8 | 0x3f < (uVar1 ^ uVar4);
      }
      if (uVar6 == 0) {
        uVar3 = uVar11;
        uVar10 = uVar9;
        if (6 < uVar9) goto LAB_14007df1e;
        while (uVar10 != 0) {
          uVar3 = uVar3 - 1;
          uVar10 = uVar3;
        }
      }
      else {
        LOCK();
        uVar1 = *param_1;
        if (uVar4 == uVar1) {
          *param_1 = uVar8;
        }
        UNLOCK();
        if (uVar4 == uVar1) {
          if (uVar10 == 0x1e) {
            uVar4 = FUN_14010427e(uVar6);
            lVar2 = *(longlong *)(uVar4 + 0x1f0);
            param_1[1] = uVar4;
            *param_1 = (uVar8 & 0xfffffffffffffffe) + (ulonglong)(lVar2 != 0) + 2;
          }
          *(ulonglong *)(param_2 + 0x10) = uVar6;
          *(ulonglong *)(param_2 + 0x18) = (ulonglong)uVar10;
          return 1;
        }
        if (uVar9 != 0) {
          iVar5 = uVar3 * uVar3;
          do {
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
    }
    uVar4 = *param_1;
    uVar6 = param_1[1];
    uVar9 = uVar9 + 1;
    uVar11 = uVar11 + iVar7;
    iVar7 = iVar7 + 2;
  } while( true );
}


