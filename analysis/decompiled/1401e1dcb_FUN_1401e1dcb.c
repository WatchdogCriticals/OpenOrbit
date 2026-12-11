// FUN_1401e1dcb @ 1401e1dcb size=58

undefined8 FUN_1401e1dcb(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  
  lVar1 = param_4[2];
  if (lVar1 == *param_4) {
    FUN_1400b7e17(param_4);
  }
  *(undefined8 *)(param_4[1] + lVar1 * 8) = param_1;
  param_4[2] = lVar1 + 1;
  return 1;
}


