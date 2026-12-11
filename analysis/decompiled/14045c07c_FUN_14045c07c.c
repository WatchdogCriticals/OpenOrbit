// FUN_14045c07c @ 14045c07c size=308

void FUN_14045c07c(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar1 = (param_1[2] >> 1 ^ param_1[3]) & 0x5555555555555555;
  uVar3 = (*param_1 >> 1 ^ param_1[1]) & 0x5555555555555555;
  uVar5 = (param_1[4] >> 1 ^ param_1[5]) & 0x5555555555555555;
  uVar2 = uVar1 ^ param_1[3];
  uVar4 = uVar3 ^ param_1[1];
  uVar9 = (param_1[6] >> 1 ^ param_1[7]) & 0x5555555555555555;
  uVar8 = uVar3 * 2 ^ *param_1;
  uVar6 = uVar5 ^ param_1[5];
  uVar7 = uVar5 * 2 ^ param_1[4];
  uVar5 = uVar1 * 2 ^ param_1[2];
  uVar3 = uVar9 * 2 ^ param_1[6];
  uVar9 = uVar9 ^ param_1[7];
  uVar1 = (uVar8 >> 2 ^ uVar5) & 0x3333333333333333;
  param_1[2] = uVar1 ^ uVar5;
  *param_1 = uVar1 * 4 ^ uVar8;
  uVar1 = (uVar4 >> 2 ^ uVar2) & 0x3333333333333333;
  param_1[3] = uVar2 ^ uVar1;
  uVar2 = (uVar7 >> 2 ^ uVar3) & 0x3333333333333333;
  param_1[1] = uVar1 * 4 ^ uVar4;
  param_1[6] = uVar2 ^ uVar3;
  param_1[4] = uVar2 * 4 ^ uVar7;
  uVar1 = (uVar6 >> 2 ^ uVar9) & 0x3333333333333333;
  param_1[5] = uVar1 * 4 ^ uVar6;
  param_1[7] = uVar9 ^ uVar1;
  return;
}


