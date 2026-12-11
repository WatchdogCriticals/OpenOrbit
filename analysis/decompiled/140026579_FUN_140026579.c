// FUN_140026579 @ 140026579 size=110

undefined8 FUN_140026579(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  longlong lVar1;
  
  lVar1 = param_1[2];
  if ((ulonglong)(*param_1 - lVar1) < param_3) {
    FUN_14047ca14(param_1,lVar1,param_3,1,1);
    lVar1 = param_1[2];
  }
  else if (param_3 == 0) goto LAB_1400265b1;
  FUN_140469a10(param_1[1] + lVar1,param_2,param_3);
LAB_1400265b1:
  param_1[2] = lVar1 + param_3;
  return 0;
}


