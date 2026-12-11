// FUN_1400058b8 @ 1400058b8 size=95

undefined8 FUN_1400058b8(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  longlong lVar1;
  
  lVar1 = param_1[2];
  if ((ulonglong)(*param_1 - lVar1) < param_3) {
    FUN_140479af6(param_1,lVar1,param_3);
    lVar1 = param_1[2];
  }
  else if (param_3 == 0) goto LAB_1400058f0;
  FUN_140469a10(param_1[1] + lVar1,param_2,param_3);
LAB_1400058f0:
  param_1[2] = lVar1 + param_3;
  return 0;
}


