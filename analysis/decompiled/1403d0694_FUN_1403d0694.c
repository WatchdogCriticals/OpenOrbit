// FUN_1403d0694 @ 1403d0694 size=253

void FUN_1403d0694(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  
  uVar9 = param_1[2];
  uVar10 = param_1[3];
  bVar3 = uVar9 < *param_1;
  if (uVar9 == *param_1) {
    bVar3 = uVar10 < param_1[1];
  }
  puVar12 = param_1 + 5;
  uVar11 = 2;
  if (bVar3) {
    do {
      uVar1 = puVar12[-1];
      uVar2 = *puVar12;
      bVar4 = uVar1 < uVar9;
      if (uVar1 == uVar9) {
        bVar4 = uVar2 < uVar10;
      }
      if (!bVar4) goto LAB_1403d072d;
      uVar11 = uVar11 + 1;
      puVar12 = puVar12 + 2;
      uVar9 = uVar1;
      uVar10 = uVar2;
    } while (param_2 != uVar11);
  }
  else {
    do {
      uVar1 = puVar12[-1];
      uVar2 = *puVar12;
      bVar4 = uVar1 < uVar9;
      if (uVar1 == uVar9) {
        bVar4 = uVar2 < uVar10;
      }
      if (bVar4) goto LAB_1403d072d;
      uVar11 = uVar11 + 1;
      puVar12 = puVar12 + 2;
      uVar9 = uVar1;
      uVar10 = uVar2;
    } while (param_2 != uVar11);
  }
LAB_1403d0732:
  if (bVar3) {
    lVar8 = param_2 * 0x10;
    uVar9 = 0;
    do {
      lVar8 = lVar8 + -0x10;
      uVar5 = *(undefined8 *)((longlong)param_1 + uVar9);
      uVar6 = ((undefined8 *)((longlong)param_1 + uVar9))[1];
      uVar7 = ((undefined8 *)((longlong)param_1 + lVar8))[1];
      *(undefined8 *)((longlong)param_1 + uVar9) = *(undefined8 *)((longlong)param_1 + lVar8);
      ((undefined8 *)((longlong)param_1 + uVar9))[1] = uVar7;
      *(undefined8 *)((longlong)param_1 + lVar8) = uVar5;
      ((undefined8 *)((longlong)param_1 + lVar8))[1] = uVar6;
      uVar9 = uVar9 + 0x10;
    } while ((param_2 * 8 & 0xfffffffffffffff0) != uVar9);
  }
  return;
LAB_1403d072d:
  if (uVar11 != param_2) {
    lVar8 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> lVar8 == 0; lVar8 = lVar8 + -1) {
      }
    }
    FUN_1403d07f6(param_1,param_2,0,((uint)lVar8 ^ 0x3f) * 2 ^ 0x7e);
    return;
  }
  goto LAB_1403d0732;
}


