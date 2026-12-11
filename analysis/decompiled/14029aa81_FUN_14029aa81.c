// FUN_14029aa81 @ 14029aa81 size=60

void FUN_14029aa81(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_140351662(param_2);
  if (lVar1 == 0) {
    FUN_14029aabd(param_1,param_2);
    return;
  }
  param_1[1] = lVar1;
  *param_1 = 2;
  return;
}


