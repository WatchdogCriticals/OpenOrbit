// FUN_14045ccf4 @ 14045ccf4 size=440

void FUN_14045ccf4(ulonglong *param_1,uint7 *param_2)

{
  ulonglong uVar1;
  uint7 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar2 = *param_2;
  uVar4 = (ulonglong)*(uint6 *)((longlong)param_2 + 7) * 0x20 + (ulonglong)(uVar2 >> 0x33);
  uVar1 = (uVar4 >> 0x33) + (ulonglong)*(uint7 *)((longlong)param_2 + 0xd) * 4;
  uVar3 = (ulonglong)*(uint6 *)((longlong)param_2 + 0x14) * 0x80 + (uVar1 >> 0x33);
  param_1[4] = (ulonglong)*(uint6 *)((longlong)param_2 + 0x1a) * 0x10 + (uVar3 >> 0x33);
  *param_1 = (ulonglong)uVar2 & 0x7ffffffffffff;
  param_1[1] = uVar4 & 0x7ffffffffffff;
  param_1[2] = uVar1 & 0x7ffffffffffff;
  param_1[3] = uVar3 & 0x7ffffffffffff;
  return;
}


