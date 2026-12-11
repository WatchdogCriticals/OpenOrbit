// FUN_14032cbd6 @ 14032cbd6 size=88

void FUN_14032cbd6(ulonglong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  
  uVar1 = *param_1;
  uVar4 = param_1[3];
  if (uVar4 == uVar1) {
    FUN_14032cc2e(param_1);
    uVar1 = *param_1;
    uVar4 = param_1[3];
  }
  param_1[3] = uVar4 + 1;
  uVar2 = 0;
  if (uVar1 <= uVar4 + param_1[2]) {
    uVar2 = uVar1;
  }
  puVar5 = (undefined8 *)(((uVar4 + param_1[2]) - uVar2) * 0x80 + param_1[1]);
  for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar5 = *param_2;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  return;
}


