// FUN_14030c31f @ 14030c31f size=134

void FUN_14030c31f(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  uVar3 = lVar2 - lVar1;
  lVar4 = param_1[2];
  if ((ulonglong)(*param_1 - lVar4) < uVar3) {
    FUN_14046c962(param_1,lVar4,uVar3,1,1);
    lVar4 = param_1[2];
  }
  if (lVar2 != lVar1) {
    FUN_140469a10(param_1[1] + lVar4,(longlong)param_2 + lVar1 + 0x10,uVar3);
    lVar4 = (lVar4 - lVar1) + lVar2;
  }
  param_1[2] = lVar4;
  return;
}


