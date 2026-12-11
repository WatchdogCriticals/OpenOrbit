// FUN_1402d19ad @ 1402d19ad size=92

void FUN_1402d19ad(ulonglong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  
  uVar2 = *param_1;
  uVar1 = param_1[3];
  if (uVar1 == uVar2) {
    FUN_1402d1a74(param_1);
    uVar2 = *param_1;
    uVar1 = param_1[3];
  }
  param_1[3] = uVar1 + 1;
  uVar4 = 0;
  if (uVar2 <= uVar1 + param_1[2]) {
    uVar4 = uVar2;
  }
  puVar5 = (undefined8 *)(((uVar1 + param_1[2]) - uVar4) * 0x50 + param_1[1]);
  for (lVar3 = 10; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar5 = *param_2;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  return;
}


