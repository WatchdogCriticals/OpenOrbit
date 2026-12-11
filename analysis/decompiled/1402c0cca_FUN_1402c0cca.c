// FUN_1402c0cca @ 1402c0cca size=110

undefined8 FUN_1402c0cca(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  longlong lVar1;
  
  lVar1 = param_1[2];
  if ((ulonglong)(*param_1 - lVar1) < param_3) {
    FUN_14046c962(param_1,lVar1,param_3,1,1);
    lVar1 = param_1[2];
  }
  else if (param_3 == 0) goto LAB_1402c0d02;
  FUN_140469a10(param_1[1] + lVar1,param_2,param_3);
LAB_1402c0d02:
  param_1[2] = lVar1 + param_3;
  return 0;
}


