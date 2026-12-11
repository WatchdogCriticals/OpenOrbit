// FUN_140051cc2 @ 140051cc2 size=140

void FUN_140051cc2(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar3 = (*param_2 >> 0x33) + param_2[1];
  uVar1 = (uVar3 >> 0x33) + param_2[2];
  uVar4 = (uVar1 >> 0x33) + param_2[3];
  uVar5 = (uVar4 >> 0x33) + param_2[4];
  uVar2 = (uVar5 >> 0x33) * 0x13 + (*param_2 & 0x7ffffffffffff);
  uVar3 = (uVar3 & 0x7ffffffffffff) + (uVar2 >> 0x33);
  *param_1 = uVar2 & 0x7ffffffffffff;
  param_1[1] = uVar3 & 0x7ffffffffffff;
  param_1[2] = (uVar1 & 0x7ffffffffffff) + (uVar3 >> 0x33);
  param_1[3] = uVar4 & 0x7ffffffffffff;
  param_1[4] = uVar5 & 0x7ffffffffffff;
  return;
}


