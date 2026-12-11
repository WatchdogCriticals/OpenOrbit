// FUN_1403ed7f2 @ 1403ed7f2 size=504

void FUN_1403ed7f2(undefined8 *param_1,ulonglong *param_2,ulonglong param_3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  
  uVar4 = param_2[7];
  if (uVar4 == 0) {
LAB_1403ed84a:
    uVar4 = *param_2;
    if (uVar4 != 2) {
      uVar10 = param_2[3];
      if (uVar10 == 0) {
LAB_1403ed89d:
        if ((int)uVar4 == 1) {
          uVar10 = param_2[1];
          uVar9 = param_2[2];
          do {
            if (uVar10 == 0) {
              param_2[1] = 0;
              goto LAB_1403ed908;
            }
            param_2[4] = uVar10 + uVar9 * 0x18;
            uVar8 = param_3;
            if (uVar9 < param_3) {
              uVar8 = uVar9;
            }
            puVar7 = (undefined8 *)(uVar10 + uVar8 * 0x18);
            param_2[3] = (ulonglong)puVar7;
            uVar10 = 0;
            bVar1 = uVar9 < param_3;
            param_3 = param_3 - uVar8;
          } while (bVar1);
          param_2[1] = 0;
          uVar4 = 1;
        }
        else {
LAB_1403ed908:
          param_2[3] = 0;
          uVar10 = param_2[5];
          if (uVar10 == 0) {
LAB_1403ed94a:
            param_2[5] = 0;
            if (param_3 != 0) goto LAB_1403ed853;
          }
          else {
            uVar8 = (param_2[6] - uVar10 >> 3) * -0x5555555555555555;
            uVar9 = uVar8;
            if (param_3 <= uVar8) {
              uVar9 = param_3;
            }
            param_2[5] = uVar10 + uVar9 * 0x18;
            if (param_3 > uVar8) {
              param_3 = param_3 - uVar9;
              goto LAB_1403ed94a;
            }
          }
          puVar7 = (undefined8 *)0x0;
        }
      }
      else {
        uVar8 = (param_2[4] - uVar10 >> 3) * -0x5555555555555555;
        uVar9 = uVar8;
        if (param_3 <= uVar8) {
          uVar9 = param_3;
        }
        puVar7 = (undefined8 *)(uVar10 + uVar9 * 0x18);
        param_2[3] = (ulonglong)puVar7;
        if (param_3 > uVar8) {
          param_3 = param_3 - uVar9;
          goto LAB_1403ed89d;
        }
      }
      puVar5 = (undefined8 *)param_2[4];
      puVar11 = (undefined8 *)param_2[1];
      while( true ) {
        puVar6 = puVar11;
        if (puVar7 != (undefined8 *)0x0) {
          puVar11 = (undefined8 *)0x0;
          if (puVar7 != puVar5) {
            puVar11 = puVar7 + 3;
          }
          param_2[3] = (ulonglong)puVar11;
          if (puVar7 != puVar5) goto LAB_1403ed9d7;
        }
        if (((uVar4 & 1) == 0) || (param_2[1] = 0, puVar6 == (undefined8 *)0x0)) break;
        puVar5 = puVar6 + param_2[2] * 3;
        param_2[3] = (ulonglong)puVar6;
        param_2[4] = (ulonglong)puVar5;
        puVar11 = (undefined8 *)0x0;
        puVar7 = puVar6;
      }
      puVar7 = (undefined8 *)param_2[5];
      if (puVar7 != (undefined8 *)0x0) {
        puVar5 = (undefined8 *)0x0;
        if (puVar7 != (undefined8 *)param_2[6]) {
          puVar5 = puVar7 + 3;
        }
        param_2[5] = (ulonglong)puVar5;
        if (puVar7 != (undefined8 *)param_2[6]) goto LAB_1403ed9d7;
      }
    }
LAB_1403ed853:
    *param_1 = 2;
  }
  else {
    uVar10 = ((longlong)param_2[8] - uVar4 >> 3) * -0x5555555555555555;
    if (param_3 <= uVar10) {
      uVar10 = param_3;
    }
    puVar7 = (undefined8 *)(uVar4 + uVar10 * 0x18);
    param_3 = param_3 - uVar10;
    if (puVar7 == (undefined8 *)param_2[8] || param_3 != 0) {
      param_2[7] = 0;
      goto LAB_1403ed84a;
    }
    param_2[7] = (ulonglong)(puVar7 + 3);
LAB_1403ed9d7:
    uVar2 = *puVar7;
    uVar3 = puVar7[1];
    param_1[2] = puVar7[2];
    *param_1 = uVar2;
    param_1[1] = uVar3;
  }
  return;
}


