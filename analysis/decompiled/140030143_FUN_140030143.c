// FUN_140030143 @ 140030143 size=61

longlong * FUN_140030143(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_14003a11a(param_2);
  if (*param_1 != 0) {
    FUN_14003010a(*param_1,param_1[1]);
  }
  *param_1 = lVar1;
  param_1[1] = (longlong)&PTR_LAB_1404c1d40;
  return param_1;
}


