// FUN_14045cbfc @ 14045cbfc size=165

void FUN_14045cbfc(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar1 = *param_2;
  uVar4 = (uVar1 >> 0x33) + param_2[1];
  uVar5 = (uVar4 >> 0x33) + param_2[2];
  uVar3 = (uVar5 >> 0x33) + param_2[3];
  uVar2 = (uVar3 >> 0x33) + param_2[4];
  param_1[3] = uVar3 & 0x7ffffffffffff;
  param_1[4] = uVar2 & 0x7ffffffffffff;
  uVar2 = (uVar2 >> 0x33) * 0x13 + (uVar1 & 0x7ffffffffffff);
  uVar1 = (uVar2 >> 0x33) + (uVar4 & 0x7ffffffffffff);
  *param_1 = uVar2 & 0x7ffffffffffff;
  param_1[2] = (uVar1 >> 0x33) + (uVar5 & 0x7ffffffffffff);
  param_1[1] = uVar1 & 0x7ffffffffffff;
  return;
}


