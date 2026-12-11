// FUN_14034e536 @ 14034e536 size=95

undefined8 FUN_14034e536(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  longlong lVar1;
  
  lVar1 = param_1[2];
  if ((ulonglong)(*param_1 - lVar1) < param_3) {
    FUN_14047d18d(param_1,lVar1,param_3);
    lVar1 = param_1[2];
  }
  else if (param_3 == 0) goto LAB_14034e56e;
  FUN_140469a10(param_1[1] + lVar1,param_2,param_3);
LAB_14034e56e:
  param_1[2] = lVar1 + param_3;
  return 0;
}


