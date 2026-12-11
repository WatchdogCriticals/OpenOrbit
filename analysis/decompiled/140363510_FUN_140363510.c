// FUN_140363510 @ 140363510 size=117

undefined8 FUN_140363510(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  longlong lVar1;
  
  lVar1 = param_1[2];
  if ((ulonglong)(*param_1 - lVar1) < param_3) {
    FUN_14047e490(param_1,lVar1,param_3,1,1);
    lVar1 = param_1[2];
  }
  else if (param_3 == 0) goto LAB_140363548;
  FUN_140469a10(param_1[1] + lVar1,param_2,param_3);
LAB_140363548:
  param_1[2] = lVar1 + param_3;
  return 0;
}


