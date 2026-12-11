// FUN_14030d01b @ 14030d01b size=256

void FUN_14030d01b(undefined8 *param_1,ulonglong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  bool bVar11;
  
  uVar4 = (param_2 >> 1) + param_2;
  do {
    uVar4 = uVar4 - 1;
    uVar7 = uVar4 - param_2;
    uVar6 = param_2;
    if (uVar4 < param_2) {
      uVar1 = *param_1;
      uVar2 = param_1[1];
      uVar3 = (param_1 + uVar4 * 2)[1];
      *param_1 = param_1[uVar4 * 2];
      param_1[1] = uVar3;
      param_1[uVar4 * 2] = uVar1;
      (param_1 + uVar4 * 2)[1] = uVar2;
      uVar7 = 0;
      uVar6 = uVar4;
    }
    uVar9 = uVar7 * 2 + 1;
    if (uVar9 < uVar6) {
      do {
        uVar5 = uVar7 * 2 + 2;
        uVar10 = uVar9;
        if (uVar5 < uVar6) {
          bVar11 = *(uint *)(param_1 + uVar9 * 2) < *(uint *)(param_1 + uVar5 * 2);
          if (*(uint *)(param_1 + uVar9 * 2) == *(uint *)(param_1 + uVar5 * 2)) {
            bVar11 = (ulonglong)param_1[uVar9 * 2 + 1] < (ulonglong)param_1[uVar5 * 2 + 1];
          }
          uVar10 = uVar9 + bVar11;
        }
        bVar11 = *(uint *)(param_1 + uVar7 * 2) < *(uint *)(param_1 + uVar10 * 2);
        if (*(uint *)(param_1 + uVar7 * 2) == *(uint *)(param_1 + uVar10 * 2)) {
          bVar11 = (ulonglong)param_1[uVar7 * 2 + 1] < (ulonglong)param_1[uVar10 * 2 + 1];
        }
        if (!bVar11) break;
        lVar8 = 0;
        do {
          uVar1 = param_1[uVar7 * 2 + lVar8];
          param_1[uVar7 * 2 + lVar8] = param_1[uVar10 * 2 + lVar8];
          param_1[uVar10 * 2 + lVar8] = uVar1;
          lVar8 = lVar8 + 1;
        } while (lVar8 != 2);
        uVar9 = uVar10 * 2 + 1;
        uVar7 = uVar10;
      } while (uVar9 < uVar6);
    }
    if (uVar4 == 0) {
      return;
    }
  } while( true );
}


