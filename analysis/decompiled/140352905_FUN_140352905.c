// FUN_140352905 @ 140352905 size=96

void FUN_140352905(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  
  uVar1 = param_3 - param_2;
  lVar2 = param_1[2];
  if ((ulonglong)(*param_1 - lVar2) < uVar1) {
    FUN_14047d18d(param_1,lVar2,uVar1);
    lVar2 = param_1[2];
  }
  else if (param_3 == param_2) goto LAB_140352940;
  FUN_140469a10(param_1[1] + lVar2,param_2,uVar1);
LAB_140352940:
  param_1[2] = lVar2 + uVar1;
  return;
}


