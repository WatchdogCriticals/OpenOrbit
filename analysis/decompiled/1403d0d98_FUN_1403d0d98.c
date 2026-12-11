// FUN_1403d0d98 @ 1403d0d98 size=281

void FUN_1403d0d98(undefined8 *param_1,ulonglong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  bool bVar9;
  ulonglong uVar10;
  
  uVar4 = (param_2 >> 1) + param_2;
  do {
    uVar4 = uVar4 - 1;
    uVar7 = uVar4 - param_2;
    uVar8 = param_2;
    if (uVar4 < param_2) {
      uVar1 = *param_1;
      uVar2 = param_1[1];
      uVar3 = (param_1 + uVar4 * 2)[1];
      *param_1 = param_1[uVar4 * 2];
      param_1[1] = uVar3;
      param_1[uVar4 * 2] = uVar1;
      (param_1 + uVar4 * 2)[1] = uVar2;
      uVar7 = 0;
      uVar8 = uVar4;
    }
    uVar10 = uVar7 * 2 + 1;
    if (uVar10 < uVar8) {
      do {
        uVar5 = uVar7 * 2 + 2;
        if (uVar5 < uVar8) {
          bVar9 = (ulonglong)param_1[uVar10 * 2] < (ulonglong)param_1[uVar5 * 2];
          if (param_1[uVar10 * 2] == param_1[uVar5 * 2]) {
            bVar9 = (ulonglong)param_1[uVar10 * 2 + 1] < (ulonglong)param_1[uVar5 * 2 + 1];
          }
          uVar10 = bVar9 + uVar10;
        }
        bVar9 = (ulonglong)param_1[uVar7 * 2] < (ulonglong)param_1[uVar10 * 2];
        if (param_1[uVar7 * 2] == param_1[uVar10 * 2]) {
          bVar9 = (ulonglong)param_1[uVar7 * 2 + 1] < (ulonglong)param_1[uVar10 * 2 + 1];
        }
        if (!bVar9) break;
        lVar6 = 0;
        do {
          uVar1 = param_1[uVar7 * 2 + lVar6];
          param_1[uVar7 * 2 + lVar6] = param_1[uVar10 * 2 + lVar6];
          param_1[uVar10 * 2 + lVar6] = uVar1;
          lVar6 = lVar6 + 1;
        } while (lVar6 != 2);
        uVar5 = uVar10 * 2 + 1;
        uVar7 = uVar10;
        uVar10 = uVar5;
      } while (uVar5 < uVar8);
    }
    if (uVar4 == 0) {
      return;
    }
  } while( true );
}


