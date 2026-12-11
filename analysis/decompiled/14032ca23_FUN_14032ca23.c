// FUN_14032ca23 @ 14032ca23 size=94

void FUN_14032ca23(ulonglong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar7 = *param_1;
  uVar5 = param_1[3];
  if (uVar5 == uVar7) {
    FUN_1400e0d5b(param_1);
    uVar7 = *param_1;
    uVar5 = param_1[3];
  }
  param_1[3] = uVar5 + 1;
  uVar8 = 0;
  if (uVar7 <= uVar5 + param_1[2]) {
    uVar8 = uVar7;
  }
  uVar7 = param_1[1];
  lVar6 = ((uVar5 + param_1[2]) - uVar8) * 0x20;
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[3];
  puVar1 = (undefined8 *)(uVar7 + 0x10 + lVar6);
  *puVar1 = param_2[2];
  puVar1[1] = uVar4;
  puVar1 = (undefined8 *)(uVar7 + lVar6);
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  return;
}


