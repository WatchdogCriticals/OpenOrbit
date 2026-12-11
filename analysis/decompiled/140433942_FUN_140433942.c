// FUN_140433942 @ 140433942 size=211

void FUN_140433942(undefined8 *param_1,ulonglong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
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
    uVar9 = uVar7 * 2 + 1;
    if (uVar9 < uVar8) {
      do {
        uVar5 = uVar7 * 2 + 2;
        uVar10 = uVar9;
        if (uVar5 < uVar8) {
          uVar10 = uVar9 + ((ulonglong)param_1[uVar9 * 2] < (ulonglong)param_1[uVar5 * 2]);
        }
        if ((ulonglong)param_1[uVar10 * 2] <= (ulonglong)param_1[uVar7 * 2]) break;
        lVar6 = 0;
        do {
          uVar1 = param_1[uVar7 * 2 + lVar6];
          param_1[uVar7 * 2 + lVar6] = param_1[uVar10 * 2 + lVar6];
          param_1[uVar10 * 2 + lVar6] = uVar1;
          lVar6 = lVar6 + 1;
        } while (lVar6 != 2);
        uVar9 = uVar10 * 2 + 1;
        uVar7 = uVar10;
      } while (uVar9 < uVar8);
    }
    if (uVar4 == 0) {
      return;
    }
  } while( true );
}


