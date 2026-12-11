// FUN_1404358ca @ 1404358ca size=95

void FUN_1404358ca(ulonglong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar6 = *param_1;
  uVar8 = param_1[3];
  if (uVar8 == uVar6) {
    FUN_1400e0d5b(param_1);
    uVar6 = *param_1;
    uVar8 = param_1[3];
  }
  uVar2 = param_1[1];
  uVar9 = param_1[2] - 1;
  uVar7 = uVar6 + uVar9;
  if (!CARRY8(uVar6,uVar9)) {
    uVar7 = uVar9;
  }
  param_1[2] = uVar7;
  param_1[3] = uVar8 + 1;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  puVar1 = (undefined8 *)(uVar2 + uVar7 * 0x20);
  *puVar1 = *param_2;
  puVar1[1] = uVar3;
  puVar1 = (undefined8 *)(uVar2 + 0x10 + uVar7 * 0x20);
  *puVar1 = uVar4;
  puVar1[1] = uVar5;
  return;
}


