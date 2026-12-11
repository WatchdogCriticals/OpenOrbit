// FUN_1402f2f70 @ 1402f2f70 size=55

undefined8 FUN_1402f2f70(longlong *param_1,undefined1 param_2)

{
  longlong lVar1;
  
  lVar1 = param_1[2];
  if (lVar1 == *param_1) {
    FUN_14046a7b0(param_1);
  }
  *(undefined1 *)(param_1[1] + lVar1) = param_2;
  param_1[2] = lVar1 + 1;
  return 0;
}


