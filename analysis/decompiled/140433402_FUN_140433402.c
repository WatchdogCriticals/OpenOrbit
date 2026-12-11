// FUN_140433402 @ 140433402 size=173

void FUN_140433402(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  
  uVar6 = param_1[2];
  puVar8 = param_1 + 4;
  uVar7 = 2;
  uVar9 = uVar6;
  if (uVar6 < *param_1) {
    do {
      uVar1 = *puVar8;
      if (uVar9 <= uVar1) goto LAB_14043344e;
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 2;
      uVar9 = uVar1;
    } while (param_2 != uVar7);
  }
  else {
    do {
      uVar1 = *puVar8;
      if (uVar1 < uVar9) goto LAB_14043344e;
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 2;
      uVar9 = uVar1;
    } while (param_2 != uVar7);
  }
LAB_140433453:
  if (uVar6 < *param_1) {
    lVar5 = param_2 * 0x10;
    uVar6 = 0;
    do {
      lVar5 = lVar5 + -0x10;
      uVar2 = *(undefined8 *)((longlong)param_1 + uVar6);
      uVar3 = ((undefined8 *)((longlong)param_1 + uVar6))[1];
      uVar4 = ((undefined8 *)((longlong)param_1 + lVar5))[1];
      *(undefined8 *)((longlong)param_1 + uVar6) = *(undefined8 *)((longlong)param_1 + lVar5);
      ((undefined8 *)((longlong)param_1 + uVar6))[1] = uVar4;
      *(undefined8 *)((longlong)param_1 + lVar5) = uVar2;
      ((undefined8 *)((longlong)param_1 + lVar5))[1] = uVar3;
      uVar6 = uVar6 + 0x10;
    } while ((param_2 * 8 & 0xfffffffffffffff0) != uVar6);
  }
  return;
LAB_14043344e:
  if (uVar7 != param_2) {
    lVar5 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> lVar5 == 0; lVar5 = lVar5 + -1) {
      }
    }
    FUN_1404334af(param_1,param_2,0,((uint)lVar5 ^ 0x3f) * 2 ^ 0x7e);
    return;
  }
  goto LAB_140433453;
}


